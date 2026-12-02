t = int(input())
for _ in range(t):
    n = int(input())
    s = input()
    l, r = 0, n - 1
    while l < n and s[l] == '0': l += 1
    while r >= 0 and s[r] == '1': r -= 1
    if r < l:
        print("Bob")
        continue
    ans = "Bob"
    i = l
    while i <= r:
        j = i + 1
        while j < r + 1 and s[j] == s[i]: j += 1
        if (j - i) & 1:
            ans = "Alice"
            break
        i = j
    print(ans)
