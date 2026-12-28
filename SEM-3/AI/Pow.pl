start:-
write("This program will calculate power"),nl,
write("Enter number:"),
read(X),
write("Enter power:"),
read(Y),
pow(X,Y,R),
write("Calculating..."),nl,nl,
write("Power of "),
write(X),
write(" raise to power "),
write(Y),
write(" is: "),
write(R).

pow(_,0,1).

pow(N,M,R):-
M>0,
M1 is M-1,
pow(N,M1,R1),
R is R1*N.