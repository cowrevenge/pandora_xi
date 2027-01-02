/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038070 */
#define XI_TYPED
#include "party_solicit_play_sound_10038070.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t party_solicit_play_sound(uintptr_t arg1, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(void ***)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    void **arg_at_4;
    arg_at_4 = (void **)arg1;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void ***t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_4.f_0 = in_esi;
    if (((int32_t)arg1) >= 8)
    {
        eax = arg1;
    }
    else
    {
        if (g_1032a8e4[(int32_t)((uint32_t)arg1)] == 0u)
        {
            eax = arg1;
        }
        else
        {
            ecx = g_1032a8e4[(int32_t)((uint32_t)arg1)];
            if (g_104627a8[(int32_t)((uint32_t)arg1)] != 0)
            {
                edx = in_edx;
            }
            else
            {
                l_8.f_0 = ecx;
                l_c.f_0 = 0x3du;
                l_10.f_0 = (uintptr_t)(&arg_at_4);
                t1 = *((struct o_100108b0_v467 *)g_1047d128)->f_40008;
                *out_edx = in_edx;
                t2 = ((void ***)(XI_AT(-20) SqsSePlay((void *)t1, (struct x_XiDateTime *)(&arg_at_4), 0x3du, ecx, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                g_104627a8[(int32_t)((uint32_t)arg1)] = (uintptr_t)(*t2);
                ecx = t3;
                edx = t4;
            }
            if (g_104627a8[(int32_t)((uint32_t)arg1)] == 0)
            {
                eax = g_104627a8[(int32_t)((uint32_t)arg1)];
            }
            else
            {
                eax = g_104627a8[(int32_t)((uint32_t)arg1)];
                if ((*((void **)eax)) != 0)
                {
                    if (eax != 0)
                    {
                        esi = eax;
                        if ((*((void **)esi)) != 0)
                        {
                            esi = (uintptr_t)(*((void **)esi));
                            *out_edx = edx;
                            d5 = xi_fr(pnx_fcw, ((double)g_10351700) * ((double)g_1032a34c));
                            xi_fpush(pnx_st, pnx_top, d5);
                            t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                            t7 = (uint32_t)(*out_edx);
                            l_8.f_0 = t6;
                            l_c.f_0 = 0x40u;
                            t8 = (XI_AT(-16) SoundVolume_SetVolumeScalar(((void *)esi), t6, 0x40u, out_edx));
                            eax = t8;
                        }
                    }
                }
            }
        }
    }
    return eax;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_solicit_play_sound(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) party_solicit_play_sound((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
