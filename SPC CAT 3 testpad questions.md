&#x20;

|/**/ ques 1--> YEARS TO REACH POPULATION<br />**#include <stdio.h><br />int main(){<br />    int p,r,t,i,j,k,yr=0;<br />    printf("Enter p r t : ");<br />    scanf("%d %d %d",\&p,\&r,\&t);<br />    while(p<t){<br />        p=p+(p\*r/100);<br />        yr++;<br />    }<br />    printf("%d %d",yr,p);<br />     return 0;<br />}|
|-|



&#x20;

|**// QUES 2 --> BOUNCING BALL DISTANCE<br />** #include <stdio.h><br />int main(){<br />    int p,r,t,i,j,k,h,sum=0,count=0;<br />    scanf("%d",\&h);<br />    int h1=h;<br />    while(h>1){<br />        h=h/2;<br />        count++;<br />        sum=sum+h;<br />    }<br />    printf("%d %d",count,h1+2\*sum);<br />    return 0;<br />}|
|-|





|**// QUES-3 LEAP YEARS IN RANGE --><br />**#include <stdio.h><br />int main() {<br />    int i,n,m,j,k;<br />    printf("Enter n m : ");<br />    scanf("%d %d",\&n,\&m);<br />    int count =0;<br /><br />    while(m>=n){<br />        if(n%400==0 \|\| n%4==0 \&\& n%100!=0){<br />            count++;<br />        }<br />        n++;<br />    }<br />    printf("Years : %d",count);<br />    return 0;<br />}|
|-|



||
|-|



|**// QUES-5 BUTTERFLY PATTERN WITHOUT TRAILING SPACE<br />**#include <stdio.h><br />int main() {<br />    int i,n,m,j,k;<br />    printf("Enter n : ");<br />    scanf("%d",\&n);<br />    <br />    // for upper half<br />    for(i=1; i<=n; i++){<br />        for(j=1; j<=i; j++){<br />            printf("\*");<br />        }<br />        for(k=1; k<=2\*(n-i); k++){<br />            printf(" ");<br />        }<br />        for(j=1; j<=i; j++){<br />            printf("\*");<br />        }<br />        printf("\\n");<br />    }<br /><br />    <br /> // For lower half<br />    for(i=n; i>=0; i--){<br />        for(j=1; j<=i; j++){<br />            printf("\*");<br />        }<br />        for(k=1; k<=2\*(n-i); k++){<br />            printf(" ");<br />        }<br />        for(j=1; j<=i; j++){<br />            printf("\*");<br />        }<br />        printf("\\n");<br />    }<br />    <br />    return 0;<br />}|
|-|



|**// QUES-6 STEPS TO REDUCE A NUMBER TO ZERO <br />**#include <stdio.h><br />int main() {<br />    int i,n,m,j,k,a,coe=0,cod=0,count=0;<br />    printf("Enter n : ");<br />    scanf("%d",\&n);<br />    while(n>0){<br />        if(n%2==0){<br />            n=n/2;<br />            coe++;<br />        }<br />        else{<br />            n=n-1;<br />            cod++;<br />        }<br />        count++;<br />    }<br />    printf("%d %d %d",count,coe,cod);<br /><br />    return 0;<br />}|
|-|



||
|-|



|**// QUES-8-> MODULAR POWER BY REPEATED MULTIPLICATION<br />**#include <stdio.h><br />#include <math.h><br />int main() {<br />    int i,n,m,j,k,a,b,e,arr\[40],pow=1;<br />    printf("Enter b e m : ");<br />    scanf("%d %d %d",\&b,\&e,\&m);<br />    for(i=1; i<=e; i++){<br />        pow=pow\*b;<br />    }<br />    int c=pow%m;<br />    printf("%d",c);<br />     <br />    return 0;<br />}<br />|
|-|



|**// QUES-9-> DIGIT PARITY COUNTER<br />**#include <stdio.h><br />#include <math.h><br />int main() {<br />    int i,n,m,j,count=0,coe=0,cod=0;<br />    printf("Enter n : ");<br />    scanf("%d",\&n);<br />    do{<br />           count++;<br />        if(n%2==0) coe++;<br />        else cod++;<br />         n=n/10;<br />    }<br />    while(n>0);<br />    printf("Count : %d \| Even : %d \| Odd : %d",count,coe,cod);<br />    <br />    return 0;<br />}<br />|
|-|



|**// Ques-> 10 SHUTTLE RUNS<br />**#include <stdio.h><br />int main() {<br />    int i,j,k,n,m,c,count=1;<br />    printf("Enter n c : ");<br />    scanf("%d %d",\&n,\&c);<br /><br />    while(n>c){<br />        n=n-c;<br />        count++;<br />    }<br />printf("Count : %d \| No. Left : %d",count,n);<br />    <br />    return 0;<br />}|
|-|



|**//QUES-> 11 SUM AND PRODUCT PAIR<br />**#include <stdio.h><br />int main() {<br />    int i,j,k,n,m,s,p,x,y;<br />    printf("Enter s p : ");<br />    scanf("%d %d",\&s,\&p);<br />    for(i=1; i<s; i++){<br />        int a = s-i;<br />        int b=a\*i;<br />        if(b==p){<br />            printf("%d %d ",a,i);<br />            break;<br />        }<br />    }<br />    return 0;<br />}|
|-|





|**// QUES-12 KNOCKOUT TOURNMENT<br />**#include <stdio.h><br />int main() {<br />    int i,j,k,n,m,s,p,x,y,a,b=0,nor=0,nom;<br />    printf("Enter number of teams : ");<br />    scanf("%d",\&n);<br />     while(n>1){<br />         a=n/2;<br />         b+=a;<br />         n=n-a;<br />        <br />         nor++;<br />     }<br />      printf("%d %d",nor,b);<br />    return 0;<br />}<br />|
|-|



||
|-|



||
|-|



||
|-|



||
|-|



||
|-|



