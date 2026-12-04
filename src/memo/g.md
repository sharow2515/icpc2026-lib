// myhash: 98b1b7
```
g() {
    g++ -std=gnu++20 -g -Wall -Wextra \
        -fsanitize=address,undefined \
        -fno-sanitize-recover=all "$@"
}
```