n = int(input("Enter: "))
rev=0
while(n!=0):
    rem = n%10
    n//=10
    rev=rev*10+rem
print(rev)

n1 = int(input("Enter: "))
f = 1
for i in range(1, n1+1):
    f*=i
print(f)