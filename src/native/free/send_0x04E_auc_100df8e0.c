/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x04E_auc_100df8e0.h"

uint32_t send_0x04E_auc(uint32_t arg1, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;

    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x4eu, 1u, 0u);
    if (t1 == 0u)
    {
        edx = t1;
    }
    else
    {
        eax = t1;
        edx = t1;
        xi_st8(XI_PTR(unsigned char *, edx) + (4), (uint8_t)((uint8_t)arg1));
        xi_st8(XI_PTR(unsigned char *, edx) + (5), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, edx) + (6), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, edx) + (7), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(0u));
        edi = edx + 0x14u;
        eax = 0u;
        ecx = 0xau;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    return edx;
    return eax;
}
