male(rahul).
male(varun).
male(rajiv).
male(sanjay).
male(firoz).
male(jawahar).
male(motilal).

female(priyanka).
female(sonia).
female(menaka).
female(indira).
female(kamala).
female(swaruprani).

parent(rajiv,rahul).
parent(rajiv,priyanka).
parent(sanjay,varun).
parent(firoz,rajiv).
parent(firoz,sanjay).
parent(jawahar,indira).
parent(motilal,jawahar).
parent(sonia,rahul).
parent(sonia,priyanka).
parent(indira,rajiv).
parent(indira,sanjay).
parent(menaka,varun).
parent(kamala,indira).
parent(swaruprani,jawahar).

father(X,Y):-male(X),parent(X,Y).
mother(X,Y):-female(X),parent(X,Y).

grandfather(X,Y):-male(X),parent(X,Z),parent(Z,Y).
grandmother(X,Y):-female(X),parent(X,Z),parent(Z,Y).

brother(X,Y):-male(X),parent(P,X),parent(P,Y),X\=Y.
sister(X,Y):-female(X),parent(P,X),parent(P,Y),X\=Y.

paternal_grandfather(X,Y):-father(F,Y),father(X,F).
paternal_grandmother(X,Y):-father(F,Y),mother(X,F).
maternal_grandfather(X,Y):-mother(M,Y),father(X,M).
maternal_grandmother(X,Y):-mother(M,Y),mother(X,M).