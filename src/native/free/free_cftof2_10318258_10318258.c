/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318258.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cftof2_10318258_10318258.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_shift_103183e3_103183e3.h"

uint32_t free_cftof2_10318258(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg4 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
        if (eax != arg_0x8)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            t1 = arg1 + eax + (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) == 0x2du);
            xi_st8(XI_PTR(unsigned char *, t1) + (0), (uint8_t)(0x30u));
            xi_st8(XI_PTR(unsigned char *, t1) + (1), (uint8_t)(0u));
            ecx = t1;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) != 0x2du)
    {
        edi = arg1;
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x2du));
        edi = arg1 + 1u;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        edx = in_edx;
        edi = eax + edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = (free_shift_103183e3(XI_CAST(unsigned char *, in_ecx), edi, 1u, eax, in_ecx, machine_edx, esi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t3 = machine_edx;
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x30u));
        eax = t2;
        ecx = 1u;
        edx = t3;
        edi = edi + 1u;
    }
    if ((int32_t)arg_0x8 > 0)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (free_shift_103183e3(XI_CAST(unsigned char *, in_ecx), edi, 1u, eax, in_ecx, machine_edx, esi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        t6 = (XI_GLOBAL(uint32_t, 0x103d0240u));
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t6));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) < 0)
        {
            eax = (t4 & 0xffffff00u) | t6;
            edx = t5;
            esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
            edi = edi + 1u;
            if ((uint8_t)arg4 == 0u) goto L_103182d7;
            esi = -esi;
L_103182de: ;
            arg_0x8 = (uint32_t)(esi);
L_103182e1: ;
            t7 = arg_0x8;
            *out_ecx = 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t8 = (free_shift_103183e3(XI_CAST(unsigned char *, in_ecx), edi, t7, eax, in_ecx, machine_edx, esi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t9 = in_ecx;
            t10 = machine_edx;
            t11 = arg_0x8;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
            fn_10316dd0(edi, 0x30u, t11, 0u, &pnx_callee_edx);
        }
    }
    return arg1;
L_103182d7: ;
    if ((int32_t)arg_0x8 < (int32_t)-esi) goto L_103182e1;
    esi = -esi;
    goto L_103182de;
    return eax;
}
