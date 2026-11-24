n = int(input("Enter range: "))
term = 2
sumT=0
sum=0
for i in range(1, n+1):
    sum = sum*10+term
    sumT+=sum
    print(sum)
print(sumT)