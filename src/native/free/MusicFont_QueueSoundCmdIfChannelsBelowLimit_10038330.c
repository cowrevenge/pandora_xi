/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038330 */
#define XI_TYPED
#include "MusicFont_QueueSoundCmdIfChannelsBelowLimit_10038330.h"
#include "Acter_IsEvent_10087060.h"

/* not converted yet: se_sep_check_magic */
#ifdef XI_JUDGE32
#include "se_sep_check_magic_10246050.h"
#ifdef XI_STACK
#define se_sep_check_magic(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(se_sep_check_magic)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define se_sep_check_magic(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(se_sep_check_magic)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t se_sep_check_magic(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define se_sep_check_magic(sp, ...) (se_sep_check_magic)(__VA_ARGS__)
#endif
/* not converted yet: LobbyThread_QueryChannels */
#ifdef XI_JUDGE32
#include "LobbyThread_QueryChannels_10246180.h"
#define LobbyThread_QueryChannels(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(LobbyThread_QueryChannels)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t LobbyThread_QueryChannels(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t MusicFont_QueueSoundCmdIfChannelsBelowLimit(struct o_100382c0_0 *arg1, float *arg2, uintptr_t arg3, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t9;
    if (g_1046393c == 0)
    {
        eax = (uintptr_t)g_1046393c;
        edx = in_edx;
        goto L_100383cd;
    }
    eax = (uintptr_t)g_1046393c;
    if (((int32_t)arg3) >= 0)
    {
        if (((int32_t)arg3) <= 127)
        {
            esi = arg3;
        }
        else
        {
            esi = 0x7fu;
        }
    }
    else
    {
        esi = 0u;
    }
    *out_edx = in_edx;
    t1 = g_10456a94;
    t2 = ((XI_AT(-12) Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = t1;
        if (g_10463924.f_0_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_10463924.f_0_1;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_10463924.f_0_1;
            edi = 0x14u;
        }
    }
    *out_ecx = (uintptr_t)g_1046393c;
    *out_edx = edx;
    t4 = (uintptr_t)g_1046393c;
    t5 = ((uint32_t)LobbyThread_QueryChannels(5u, 0xffffffffu, 0xffffffffu, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((int32_t)t5) >= ((int32_t)edi))
    {
        eax = t5;
        edx = t7;
        goto L_100383cd;
    }
    ecx = t6;
    edx = t7;
    if (arg1->a_0[0].f_8 == 0x8bfu)
    {
        eax = arg1->a_0[0].f_8;
        goto L_1003839c;
    }
    eax = arg1->a_0[0].f_8;
    if (eax != 0x80fu)
    {
        goto L_100383ac;
    }
L_1003839c:;
    if (g_104638f4 != 0u)
    {
        goto L_100383c8;
    }
    g_104638f4 = (uint8_t)1u;
L_100383ac:;
    *out_edx = (uint32_t)edx;
    d8 = (double)(*arg2);
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    t11 = se_sep_check_magic(-24, (uintptr_t)g_1046393c, (uintptr_t)arg1, t9, esi, 0u, eax, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_100383c8:;
    *out_edx = (uint32_t)edx;
    return 0u;
L_100383cd:;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}

#undef se_sep_check_magic
#undef LobbyThread_QueryChannels
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MusicFont_QueueSoundCmdIfChannelsBelowLimit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) MusicFont_QueueSoundCmdIfChannelsBelowLimit((struct o_100382c0_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
