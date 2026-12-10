/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsArriveItemNo_1015b300.h"
#include "ByteSwap_Swap16_1000d100.h"

void IsArriveItemNo(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)t2));
        t6 = (t3 & 0xffff0000u) | t5;
        *out_ecx = t6;
        *out_edx = t4;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t7 = (ByteSwap_Swap16(t6, &pnx_callee_eax), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)t7));
        ecx = t8;
        edx = t9;
        esi = arg1 + 4u;
        edi = 0x7fu;
L_1015b32f: ;
        t10 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        *out_ecx = ecx;
        *out_edx = t10;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t11 = (ByteSwap_Swap16(t10, &pnx_callee_eax), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t11));
        if (edi != 1u)
        {
            ecx = t12;
            edx = t13;
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_1015b32f;
        }
        eax = t11;
        edx = t13;
    }
    *out_edx = edx;
    return;
}
