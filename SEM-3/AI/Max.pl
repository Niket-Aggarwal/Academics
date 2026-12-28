max(X,Y,Z):- X>Y -> Z is X ; Z is Y.

start:-
write("This program will add two number"),nl,
write("Enter first number:"),
read(X),
write("Enter second number:"),
read(Y),
max(X,Y,Z),
write("Checking greater one..."),nl,nl,
write(Z),
write(" is greater").