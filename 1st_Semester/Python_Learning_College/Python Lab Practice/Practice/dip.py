new = int(input("Enter price: "))
n = new
y = int(input("Enter Years: "))
for i in range(1, y+1):
    dip = (n*(0.15))
    n-=dip
    print(f"After {i} Years Value is {n: .3f}")
print(f"New Vehicle's Price: {new}\nAfter {y} Years Value is {n: .3f}")