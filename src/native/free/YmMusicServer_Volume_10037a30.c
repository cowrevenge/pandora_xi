/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_Volume_10037a30.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YmMusicServer_Volume(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_esi = 0u;
    double d1;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            esi = (XI_GLOBAL(uint32_t, 0x1046393cu));
            *out_edx = in_edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(float, 0x103517f8u))) * (double)(XI_GLOBAL(float, 0x103517f4u)));
            xi_fpush(pnx_st, pnx_top, d1);
            t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
            reg_eax = eax;
            { pnx_callee_eax = reg_eax; t4 = (SqsMusicVolumeTranslate(0xffffffffu, eax, arg2, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            eax = t4;
        }
    }
    reg_esi = in_esi;
    return eax;
}
