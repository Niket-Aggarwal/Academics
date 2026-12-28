insert(I,1,L,[I|L]):-!.
insert(I,P,[H|T],[H|R]):-
P1 is P-1,
insert(I,P1,T,R).

start:-
write("This program will insert at any position"),nl,nl,
write("Enter List:"),
read([H|T]),
write("Enter Element:"),
read(I),
write("Enter Postion:"),
read(P),
insert(I,P,[H|T],R),
write("Inserting..."),nl,nl,
write("Final List:"),
write(R).