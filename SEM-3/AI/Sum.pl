sum(X,Y,Z):-Z is X+Y.

start:-
write("This program will add two number"),nl,nl,
write("Enter first number:"),
read(X),
write("Enter second number:"),
read(Y),
sum(X,Y,Z),nl,
write("Adding both numbers..."),nl,
write("Sum of "),
write(X),
write(" and "),
write(Y),
write(" is: "),
write(Z),nl.