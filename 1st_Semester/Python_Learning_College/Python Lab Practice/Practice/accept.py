def sumD(n):
    sum=0
    while(n!=0):
        rem = n%10
        sum=sum+rem
        n//=10
    return sum
a = int(input("Enter n: "))
sod = sumD(a)
while(sod>10):
    sod = sumD(sod)
print(sod)