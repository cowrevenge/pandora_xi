/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100378b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_PlayNow_100378b0.h"
#include "SqsMusicPlay_100382a0.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmMusicServer_PlayNow(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d14;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x10463948u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10463948u) = (uint32_t)(0u);
        ecx = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x10463944u)) == arg1)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10463944u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10463944u));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t3 = (SqsMusicVolumeFadeOut(0xffffffffu, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t4 = (*out_ecx);
            t5 = (*out_edx);
            eax = t3;
            ecx = t4;
            edx = t5;
        }
    }
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103517f8u)) * (double)(XI_GLOBAL(float, 0x103517f4u)));
    XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(arg1);
    *out_ecx = ecx;
    *out_edx = edx;
    d7 = xi_fr(pnx_fcw, d6 * (double)(XI_GLOBAL(float, 0x1032a34cu)));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = SqsMusicPlay(arg1, t8, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        edi = (XI_GLOBAL(uint32_t, 0x1046393cu));
        *out_edx = edx;
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103517f8u)) * (double)(XI_GLOBAL(float, 0x103517f4u))) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
        xi_fpush(pnx_st, pnx_top, d14);
        t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t16 = (*out_edx);
        { pnx_callee_eax = (*out_eax); (SqsMusicVolumeTranslate(0xffffffffu, t15, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(arg1);
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
    return;
}
