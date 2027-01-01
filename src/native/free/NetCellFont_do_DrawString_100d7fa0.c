/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_DrawString_100d7fa0.h"
#include "Font_DrawString_10038720.h"

uint32_t NetCellFont_do_DrawString(uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((XI_GLOBAL(uint32_t, 0x1048b6b4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
        goto L_100d7fac;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
    return eax & 0xffffff00u;
L_100d7fac: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x12ccu)) <= 0)
    {
        xi_st32(XI_PTR(unsigned char *, eax + 0x12ccu), (uint32_t)(1u));
        eax = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x12c8u)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x12c8u));
        edx = in_edx;
        esi = 0x960u;
        edi = 0u;
L_100d7fd8: ;
        d1 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x48u));
        d2 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x44u));
        t3 = eax + esi + 4u;
        *out_ecx = ecx;
        *out_edx = edx;
        Font_DrawString(0u, XI_CAST(unsigned char *, (*out_ecx)), t3, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), xi_as_f32(cow_f2bits(d2)), xi_as_f32(cow_f2bits(d1)), xi_as_f32(0x40800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u)) + 0x12c8u)))
        {
            eax = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
            ecx = t4;
            edx = t5;
            esi = esi + 0x50u;
            edi = edi + 1u;
            goto L_100d7fd8;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
        edx = t5;
    }
    xi_st32(XI_PTR(unsigned char *, eax + 0x12c8u), (uint32_t)(0u));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
