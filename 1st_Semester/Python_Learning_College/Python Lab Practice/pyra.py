r=500
for i in range(1, r+1):
    for sp in range(r-i, 0, -1):
        print(" ", end="")
    for j in range(1, i+1):
        print("* ", end="")
    print()