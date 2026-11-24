n = int(input("Enter days: "))
y = n
m = 0
d=0
if (y>=365):
    m = y%365
    y = y//365
    d = m%30
    m = m//30
elif (y<365 and y>=30):
    d = y%30
    m = y//30
if (n>=365): 
    print(f"{n} days = {y} years {m} months {d} days.")
elif (n<365 and n>=30):
    print(f"{n} days = {m} months {d} days.")
else:
    print(f"{n} days")