/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_solicit_play_sound_10038070.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "free_ftol_10311c6c_10311c6c.h"

void party_solicit_play_sound(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int32_t)arg1 >= 8)
    {
        eax = arg1;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x1032a8e4u + arg1 * 4u)) == 0u)
        {
            eax = arg1;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x1032a8e4u + arg1 * 4u));
            if (xi_ld32(XI_PTR(unsigned char *, 0x104627a8u + arg1 * 4u)) != 0u)
            {
                edx = in_edx;
            }
            else
            {
                xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3du));
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152))) + (0));
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
                t2 = SqsSePlay(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0x3du, ecx, edx, &pnx_callee_edx);
                t3 = in_ecx;
                t4 = machine_edx;
                xi_st32(XI_PTR(unsigned char *, 0x104627a8u + arg1 * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
                ecx = t3;
                edx = t4;
            }
            if (xi_ld32(XI_PTR(unsigned char *, 0x104627a8u + arg1 * 4u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x104627a8u + arg1 * 4u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x104627a8u + arg1 * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    if (eax != 0u)
                    {
                        esi = eax;
                        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                        {
                            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            *out_edx = edx;
                            d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10351700u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
                            xi_fpush(pnx_st, pnx_top, d5);
                            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                            t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                            t7 = machine_edx;
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x40u));
                            t8 = (SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, esi), 0x40u, t6, 0x40u, &pnx_callee_edx), 0u);
                            eax = t8;
                        }
                    }
                }
            }
        }
    }
    return;
}
