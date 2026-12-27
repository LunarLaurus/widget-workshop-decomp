// 0x00422a81 MATCH flags=-3 -r- -O1 -Ov size=689
// Draws a part of a run-length coded picture. Each row starts with a word: the top four bits say what it is, the rest is
// a count. guess: every name.
template <class T> inline const T& min(const T& a, const T& b) { return a < b ? a : b; }

void fn_00422a81(unsigned char* data, short skipRows, short rows, short skipCols, short cols, unsigned char* to,
                 long rowBytes)
{
    short row;
    short lastRow = skipRows + rows;
    short right = skipCols + cols;
    row = 0;
    while (row < skipRows)
    {
        unsigned short word = *data++ << 8;
        word |= *data++;
        unsigned short count = word & 0x0fff;
        switch (word & 0xf000)
        {
        case 0xf000:
            data += count - 2;
            row++;
            break;
        case 0xe000:
            row += count;
            break;
        case 0xd000:
        default:
            return;
        }
    }
    to += (row - skipRows) * rowBytes;
    while (row < lastRow)
    {
        unsigned short word = *data++ << 8;
        word |= *data++;
        unsigned short count = word & 0x0fff;
        unsigned char code;
        short length;
        switch (word & 0xf000)
        {
        case 0xf000:
        {
            unsigned char* nextTo = to + rowBytes;
            unsigned char* nextData = data + count - 2;
            unsigned short x = 0;
            while (x < right)
            {
                code = *data;
                data++;
                length = (code & 0x3f) + 1;
                code &= 0xc0;
                short from = min((short)(x + length), skipCols);
                short end = min((short)(x + length), right);
                switch (code)
                {
                case 0x00:
                    if (x < from)
                    {
                        data += from - x;
                        x = from;
                    }
                    while (x < end)
                    {
                        *to++ = *data++;
                        x++;
                    }
                    break;
                case 0x40:
                    if (x < from)
                        x = from;
                    while (x < end)
                    {
                        to++;
                        x++;
                    }
                    break;
                case 0x80:
                {
                    if (x < from)
                        x = from;
                    unsigned char value = *data++;
                    while (x < end)
                    {
                        *to++ = value;
                        x++;
                    }
                    break;
                }
                case 0xc0:
                    x = right;
                    data--;
                    break;
                }
            }
            to = nextTo;
            data = nextData;
            row++;
            break;
        }
        case 0xe000:
            to += count * rowBytes;
            row += count;
            break;
        case 0xd000:
        default:
            return;
        }
    }
}
