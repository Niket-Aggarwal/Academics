memb(X,[H|_]):-X=H,!.
memb(X,[H|T]):-H\=X,memb(X,T).

start:-
write("This program will check that the number is in list"),nl,
write("Enter number:"),
read(X),
write("Enter List:"),
read([Y|Z]),
write("Checking..."),nl,nl,
memb(X,[Y|Z]).