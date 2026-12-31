/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100372a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_SetBaseVolume_100372a0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmMusicServer_SetBaseVolume(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t eax;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    XI_GLOBAL(uint32_t, 0x103517f4u) = (uint32_t)(arg1);
;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) != 0u)
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            esi = (XI_GLOBAL(uint32_t, 0x1046393cu));
            *out_edx = in_edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103517f8u)) * (double)arg_0x4) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
            xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x8u;
            (SqsMusicVolumeTranslate(0xffffffffu, t2, 0u, 0u, 0u, esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        }
    }
    return;
}
