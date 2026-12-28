genfibo(1,0).
genfibo(2,1).

genfibo(N,R):-
N>0,
N1 is N-1,
N2 is N-2,
genfibo(N1,R1),
genfibo(N2,R2),
R is R1+R2.

start:-
write("This program will find fibonacci series at a position"),nl,
write("Enter position:"),
read(X),
genfibo(X,R),
write("Calculating..."),nl,nl,
write("Finonacci at "),
write(X),
write(" is: "),
write(R).
