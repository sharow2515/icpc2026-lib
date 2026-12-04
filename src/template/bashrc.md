// myhash: ec9fbe
```
g() {
    g++ -std=gnu++20 -g -Wall -Wextra \
        -fsanitize=address,undefined \
        -fno-sanitize-recover=all "$@"
}

t() {
    for f in *.in; do
        b=${f%.in}
        ./a.out < "$f" > out || { echo "$b:RE"; continue; }
        cmp -s out "$b.ans" && echo "$b:AC" || echo "$b:WA"
    done
}
```
