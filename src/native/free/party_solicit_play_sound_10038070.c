/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_solicit_play_sound_10038070.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t party_solicit_play_sound(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d5;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152))) + (0));
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
                t2 = SqsSePlay(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x3du, ecx, 0u, 0u, 0u, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
                t3 = (*out_ecx);
                t4 = (*out_edx);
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
                            d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10351700u)) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
                            xi_fpush(pnx_st, pnx_top, d5);
                            pnx_esp = pnx_sp0_src - 0x4u;
                            t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t7 = (*out_edx);
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x40u));
                            t8 = SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, esi), t6, t6, 0x40u, (uint32_t *)(uintptr_t)(out_edx));
                            eax = t8;
                        }
                    }
                }
            }
        }
    }
    return (uint32_t)(eax);
}
