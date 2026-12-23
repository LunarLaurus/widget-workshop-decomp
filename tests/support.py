"""What several tool tests share: the repository root, a way to run a tool and a way to load one as a module."""
import importlib.util
import pathlib
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent


def run(*args):
    """Run a script with this Python in isolated mode; return its exit code and its stdout and stderr together."""
    p = subprocess.run([sys.executable, "-I", *map(str, args)], capture_output=True, text=True)
    return p.returncode, p.stdout + p.stderr


def load_tool(name):
    """Import tools/<name>.py as a module."""
    spec = importlib.util.spec_from_file_location(f"{name}_tool", ROOT / "tools" / f"{name}.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module
