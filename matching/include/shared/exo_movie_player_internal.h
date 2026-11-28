// exo_movie_player_internal.h -- CExoMoviePlayerInternal, the Bink playback
// thread behind CExoMoviePlayer (exomovieplayerinternal.o, 0x00404BB0-0x00405E50)
//
// One declaration for every unit (CODE_RULES.md, R1). Layout from the
// accesses in d/movie_player.cpp; names from the Mac debug map where it has
// them (CancelMovie, IsMoviePlaying, PlayMoviesAsync's const parameters).
// The including unit declares CExoArrayList.
#ifndef SHARED_EXO_MOVIE_PLAYER_INTERNAL_H
#define SHARED_EXO_MOVIE_PLAYER_INTERNAL_H

#include "shared/exo_string.h"
#include "shared/exo_critical_section.h"

struct BINK;
struct BINKBUFFER;
struct MOVIE_RECT;
class CSWGuiFadePanel;

class CExoMoviePlayerInternal {
public:
    CExoMoviePlayerInternal();                                  // 0x00405D70
    ~CExoMoviePlayerInternal();                                 // 0x00405A50

    void CloseMovie();                                          // 0x00404BB0
    void SetMode(int n);                                        // 0x00404C20
    void CancelMovie(int nSkip, int bForce);                    // 0x00404C40
    int PlayLoop(int n);                                        // 0x00404C80
    int IsMoviePlaying();                                       // 0x00404DD0
    void StopMovie();                                           // 0x00404DE0
    void ShowFadePanel();                                       // 0x00404E00
    void HideFadePanel();                                       // 0x00404F00
    void CheckWindowPos(MOVIE_RECT* pRect);                     // 0x00404F40
    void UpdateWindowPos(MOVIE_RECT* pRect);                    // 0x00404F80
    int GetNumberOfMoviesToPlay();                              // 0x00405040
    void Resume();                                              // 0x00405050
    int OpenMovie(const CExoString& sMovie);                    // 0x004053E0
    static unsigned long __stdcall ThreadProc(void* pParam);    // 0x00405B30
    void PlayMoviesAsync(const CExoArrayList<CExoString>& lstMovies, int nFlags,
                         const CExoArrayList<int>* pSkippable); // 0x00405E50

    int m_bQuit;                    // 0x00
    void* m_hEvent;                 // 0x04
    CExoArrayList<CExoString> m_lstMovies;  // 0x08
    int m_bAbort;                   // 0x14
    int m_n18;                      // 0x18
    int m_bDirty;                   // 0x1c
    int m_n20;                      // 0x20
    int m_bClosing;                 // 0x24
    CExoString m_sMovie;            // 0x28
    int m_nState;                   // 0x30
    int m_n34;                      // 0x34
    void* m_hThread;                // 0x38
    unsigned long m_nThreadId;      // 0x3c
    CExoCriticalSection m_csFade;   // 0x40
    CSWGuiFadePanel* m_pFadePanel;  // 0x44
    BINK* m_hBink;                  // 0x48
    BINKBUFFER* m_hBinkBuffer;      // 0x4c
    void* m_hWnd;                   // 0x50
    char pad_0x54[0x0c];
    int m_n60;                      // 0x60
    int m_n64;                      // 0x64
    CExoString m_sMovieFile;        // 0x68
    int m_n70;                      // 0x70
    char pad_0x74[0x10];
    int m_nOffsetX;                 // 0x84
    int m_nOffsetY;                 // 0x88
    int m_n8c;                      // 0x8c
    CExoArrayList<int> m_lstSkippable;      // 0x90
    void* m_p9c;                    // 0x9c
};

#endif
