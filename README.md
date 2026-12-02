# QuickFIX (hanlonlab fork)

Fork of [QuickFIX](https://github.com/quickfix/quickfix) used by [SHIFT](https://github.com/hanlonlab/shift-main). It supports servers that need more than 150 concurrent client connections, ARM-based servers, and a custom `FIX50SP2` specification (`spec/FIX50SP2.xml`) that adds the messages SHIFT uses.

## Dependencies (Ubuntu 22.04 / 24.04)

    sudo apt install build-essential cmake libssl-dev

Additional packages:

| Needed for | Packages |
| --- | --- |
| Autotools build | `autoconf automake libtool` |
| `make check` and `spec/generate.sh` | `ruby xsltproc` |
| PostgreSQL support (`-DHAVE_POSTGRESQL=ON`, experimental) | `libpq-dev` |

## Building with CMake

    mkdir build && cd build
    cmake -DCMAKE_BUILD_TYPE=Release -DHAVE_SSL=ON -DCMAKE_INSTALL_PREFIX=/usr/local ..
    make -j$(nproc)
    sudo make install

Options: `HAVE_SSL`, `HAVE_MYSQL`, `HAVE_POSTGRESQL`, `HAVE_ODBC`, `HAVE_PYTHON`, `HAVE_PYTHON3`, `QUICKFIX_SHARED_LIBS` (default `ON`), `QUICKFIX_EXAMPLES` (default `ON`) and `QUICKFIX_TESTS` (default `ON`).

On Windows, run the same `cmake` command with a Visual Studio generator and `-DOPENSSL_ROOT_DIR=<path to openssl>`.

## Building with Autotools

    ./bootstrap
    ./configure --with-openssl
    make -j$(nproc)
    make check
    sudo make install

`./configure --help` lists all options (`--with-python3`, `--with-ruby`, `--with-mysql`, `--with-postgresql`, `--prefix`). `README.AIX` and `README.SunOS` cover those platforms and `README.SSL` covers SSL. Full documentation: `doc/html/building.html`.

## Regenerating the FIX sources

The headers in `src/C++`, `src/python` and `src/ruby` are generated from `spec/*.xml` and committed. After editing a spec, regenerate them and commit the result:

    cd spec && ./generate.sh

or, from a CMake build directory:

    cmake --build . --target generate

This needs `ruby` and `xsltproc`. Messages missing from the spec have no header, so tests and applications can only use the messages the spec defines.

## Continuous integration

The workflows in `.github/workflows` are paused and run only when started manually from the Actions tab (`workflow_dispatch`). To re-enable them, add `push` and `pull_request` back to each `on:` section.
