delete(1,[H|T],T):-!.
delete(P,[H|T],[H|R]):-
P1 is P-1,
delete(P1,T,R).

start:-
write("This program will delete at any position"),nl,nl,
write("Enter List:"),
read(L),
write("Enter Postion:"),
read(P),
delete(P,L,R),
write("deleting..."),nl,nl,
write("Final List:"),
write(R).