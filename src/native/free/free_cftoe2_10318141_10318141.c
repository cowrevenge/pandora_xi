/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318141.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cftoe2_10318141_10318141.h"
#include "fn_10317500_10317500.h"
#include "free_shift_103183e3_103183e3.h"

uint32_t free_cftoe2_10318141(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg5 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = arg1 + (xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) == 0x2du);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (free_shift_103183e3(XI_CAST(unsigned char *, in_ecx), t1, (int32_t)arg2 > 0, t1, in_ecx, machine_edx, 0u, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t2 = machine_edx;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) != 0x2du)
    {
        eax = arg1;
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x2du));
        eax = arg1 + 1u;
    }
    if ((int32_t)arg2 > 0)
    {
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t3));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((XI_GLOBAL(uint32_t, 0x103d0240u))));
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t3;
    }
    t4 = arg2 + eax + ((uint8_t)arg5 == 0u);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = fn_10317500(XI_CAST(unsigned char *, t4), 0x1034a300u, eax, 0u, edx, &pnx_callee_edi);
    if (arg3 == 0u)
    {
        ecx = t5;
    }
    else
    {
        ecx = t5;
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0x45u));
    }
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (12))) + (0)) != 0x30u)
    {
        ecx = ecx + 1u;
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) - 1u) >= 0)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) - 1u;
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) - 1u;
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0x2du));
            ebx = -ebx;
        }
        if ((int32_t)ebx < 100)
        {
            ecx = ecx + 1u;
        }
        else
        {
            ecx = ecx + 1u;
            t6 = xi_divs(ebx, 0x64u);
            t7 = xi_mods(ebx, 0x64u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + (uint8_t)t6)));
            t8 = xi_divs(ebx, 0x64u);
            t9 = xi_mods(ebx, 0x64u);
            ebx = t9;
        }
        if ((int32_t)ebx < 10)
        {
            ecx = ecx + 1u;
        }
        else
        {
            ecx = ecx + 1u;
            t10 = xi_divs(ebx, 0xau);
            t11 = xi_mods(ebx, 0xau);
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + (uint8_t)t10)));
            t12 = xi_divs(ebx, 0xau);
            t13 = xi_mods(ebx, 0xau);
            ebx = t13;
        }
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)((uint8_t)ebx + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)))));
    }
    return arg1;
    return eax;
}
