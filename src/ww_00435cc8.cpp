// OPEN: not yet the target's code. DISTANCE order=69 size=3 slots=10 regs_local=32 regs_eval=7 bytes=178
// 0x00435cc8 OPEN flags=-3 size=193
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
char fn_00435cc8(char *param_1, char *param_2, unsigned int param_3, int param_4, short param_5, int param_6, char param_7)
{
    int v2;
    short v3;
    int uVar3;
    char v0;
    char cVar2;

    for (; (short)param_4 != 0; param_4--) {
        for (uVar3 = param_3 >> 2; (char)uVar3 != 0; param_2 += 4, uVar3--) {
            if ((v0 = *param_2) != param_7) {
                goto LAB_00435d2a;
            }
            if ((cVar2 = *(1 + param_2)) != param_7) {
                goto LAB_00435d34;
            }
LAB_00435d09:
            if (param_7 != (cVar2 = param_2[2])) {
                goto LAB_00435d3f;
            }
            while (cVar2 = param_2[3], cVar2 != param_7) {
                while (1) {
                    param_1[3] = cVar2;
                    param_2 += 4;
                    param_1 = param_1 + 4;
                    if ((uVar3 -= 1) == 0) {
                        goto LAB_00435d5c;
                    }
                    if ((cVar2 = *param_2) != param_7) {
LAB_00435d2a:
                        *param_1 = cVar2;
                        if ((cVar2 = param_2[1]) == param_7) {
                            goto LAB_00435d09;
                        }
                    } else if (param_2[1] == param_7) {
                        goto LAB_00435d09;
                    }
LAB_00435d34:
                    param_1[1] = cVar2;
                    if ((cVar2 = param_2[2]) == param_7) {
                        break;
                    }
LAB_00435d3f:
                    param_1[2] = cVar2;
                    if (param_7 == (cVar2 = param_2[3])) {
                        goto LAB_00435d17;
                    }
                }
            }
LAB_00435d17:
            param_1 += 4;
        }
LAB_00435d5c:
        if ((param_3 & 3) == 0) {
            goto L1;
        }
        v2 = (3 & (char)(v3 = param_3)) + 1;
        while (param_1 = param_1, v2 = v2 - 1, 0 != 0) {
            cVar2 = *param_2;
            param_2++;
            param_1++;
            if (cVar2 == param_7) {
                goto L;
            }
            *param_1 = 0;
L:
            ;
        }
L1:
        ;
    }
}
