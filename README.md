# myownsqlite

A SQLite-like database engine built from scratch in C. Work in progress.

## What's been built so far

- **Page layer** — fixed-size 4KB pages with dirty tracking
- **Pager** — manages up to 100 pages in memory, lazy-loads from disk, flushes dirty pages back to file
- **Row** — basic row struct (id + value) with serialization/deserialization to raw bytes
- **Makefile** — build system set up with gcc

## What's missing / coming next

- B-tree implementation (file exists, not yet started)
- SQL parser
- Query engine
- Table management

## Build

```sh
make
./test_file
```
