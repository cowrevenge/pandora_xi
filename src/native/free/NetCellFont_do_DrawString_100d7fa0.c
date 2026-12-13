/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_DrawString_100d7fa0.h"
#include "Font_DrawString_10038720.h"

uint32_t NetCellFont_do_DrawString(uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (4812)) <= 0)
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (4812), (uint32_t)(1u));
        eax = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (4808)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4808));
        edx = in_edx;
        esi = 0x960u;
        edi = 0u;
L_100d7fd8: ;
        d1 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x48u));
        d2 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x44u));
        t3 = eax + esi + 4u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        Font_DrawString(0u, XI_CAST(unsigned char *, in_ecx), t3, cow_f2bits(d2), cow_f2bits(d1), 0x40800000u, in_ecx, edi, machine_edx, esi, t3, in_ebp, edi, machine_edx, esi, cow_f2bits(d2), cow_f2bits(d1), 0x40800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t4 = in_ecx;
        t5 = machine_edx;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u))) + (4808)))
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
    xi_st32(XI_PTR(unsigned char *, eax) + (4808), (uint32_t)(0u));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
