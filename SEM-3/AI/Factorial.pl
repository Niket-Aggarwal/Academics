fact(0,1).

fact(N,R):-
N>0,
N1 is N-1,
fact(N1,R1),
R is R1*N.

start:-
write("This program will calculate factorial"),nl,
write("Enter number:"),
read(X),
fact(X,R),
write("Calculating..."),nl,nl,
write("Factorial of "),
write(X),
write(" is: "),
write(R).

