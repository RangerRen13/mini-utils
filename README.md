# mini-utils

The poor man's coreutils.
A miniature recreation of the GNU Coreutils.

## Compile and Use

To use the `mini-utils` (why?) first clone the repository:

HTTPS: `git clone https://RangerRen13/mini-utils`

SSH: `git clone git@github.com:RangerRen13/mini-utils`

Then compile the project using `make all`.

> [!NOTE]
> `make` defaults to `make all` but changes to the `Makefile` might affect it.
> It is recommended to use `make all` when compiling **all** binaries.

To compile **only** a specific program:

```
make <program-name>
```

Where `<program-name>` is the name of the program.
