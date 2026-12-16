/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100372a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_SetBaseVolume_100372a0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmMusicServer_SetBaseVolume(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    XI_GLOBAL(uint32_t, 0x103517f4u) = (uint32_t)(arg1);
;
    if ((XI_GLOBAL(uint32_t, 0x104638f5u)) != 0u)
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104638f5u));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            esi = (XI_GLOBAL(uint32_t, 0x1046393cu));
            *out_edx = in_edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103517f8u)) * (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
            xi_fpush(pnx_st, pnx_top, d1);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t3 = machine_edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            (SqsMusicVolumeTranslate(0xffffffffu, t2, 0u, eax, 0u, 0u, 0u, 0u, esi), 0u);
        }
    }
    return;
}
