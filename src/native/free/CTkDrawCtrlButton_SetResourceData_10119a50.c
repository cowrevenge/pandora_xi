/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlButton_SetResourceData_10119a50.h"

void CTkDrawCtrlButton_SetResourceData(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;

    xi_st32(self + (12), (uint32_t)(arg1));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t2 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (2));
    t3 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4));
    t4 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10));
    t5 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (12));
    xi_st16(self + (50), (uint16_t)((uint16_t)t2));
    xi_st16(self + (52), (uint16_t)((uint16_t)t3));
    xi_st16(self + (54), (uint16_t)((uint16_t)(((in_ebx & 0xffff0000u) | t4) + ((t1 & 0xffff0000u) | t2))));
    xi_st16(self + (56), (uint16_t)(uintptr_t)((uint16_t)((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t3) + ((in_edi & 0xffff0000u) | t5))));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t7 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (18));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st16(self + (58), (uint16_t)((uint16_t)t7));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = t6;
    ecx = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t3) + ((in_edi & 0xffff0000u) | t5) & 0xffff0000u) | t7);
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t3) + ((in_edi & 0xffff0000u) | t5) & 0xffff0000u) | t7);
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edi = ebx;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx == 1u)
        {
            ecx = ~ecx - 1u;
        }
        else
        {
            ecx = ~ecx - 1u;
            xi_st32(self + (64), (uint32_t)(ebx));
        }
    }
    xi_st32(self + (68), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edi = esi;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx != 1u)
        {
            xi_st32(self + (68), (uint32_t)(esi));
        }
    }
    return;
}
