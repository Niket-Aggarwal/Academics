len([],0).
len([_|T],L):-
len(T,L1),
L is L1+1.

evenlen(L):-
len(L,R),
M is R mod 2,
M=0.

oddlen(L):-
len(L,R),
M is R mod 2,
M=1.

start:-
write("This program will calculate the length of lsit..."),nl,nl,
write('Enter a list: '),
read(L),
write("Calculating"),nl,nl,
evenlen(L)->write('The list has EVEN length');write('The list has ODD length').