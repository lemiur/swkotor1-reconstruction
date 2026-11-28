// Worker O matching headers: CExoMoviePlayer, the pimpl front end over
// CExoMoviePlayerInternal (bucket d, 0x00404BB0-0x00405E50).
#ifndef O_EXO_MOVIE_PLAYER_H
#define O_EXO_MOVIE_PLAYER_H

class CExoString;

template <class T>
class CExoArrayList {
public:
    T* element;
    int num;
    int array_size;
};

#include "shared/exo_movie_player_internal.h"

#include "shared/exo_movie_player.h"

#endif
