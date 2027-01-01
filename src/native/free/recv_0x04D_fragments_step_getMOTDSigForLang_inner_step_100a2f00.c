/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_100a2f00.h"

uint32_t recv_0x04D_fragments_step_getMOTDSigForLang_inner_step(unsigned char *self, uint32_t in_df)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

L_100a2f0c: ;
    if (self + 0x70u >= (uint32_t)(uintptr_t)(self) + 0xf0u) goto L_100a2f51;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
    ebx = 0u;
L_100a2f15: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (8)) != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, edx) + (12)) != 0u)
            {
                if (xi_ld32(XI_PTR(unsigned char *, edx) + (24)) == xi_ld32(self + (104)))
                {
                    eax = xi_ld32(self + (104));
                    t1 = eax + xi_ld32(XI_PTR(unsigned char *, edx) + (28));
                    xi_st32(self + (104), (uint32_t)(t1));
                    edi = edx;
                    eax = 0u;
                    ecx = 8u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ebx = ebx + 1u;
                }
            }
        }
    }
    if (edx + 0x20u < (uint32_t)(uintptr_t)(self) + 0xf0u)
    {
        edx = edx + 0x20u;
        goto L_100a2f15;
    }
    if ((int32_t)ebx > 0) goto L_100a2f0c;
L_100a2f51: ;
    if (xi_ld32(self + (72)) != 0u)
    {
        eax = xi_ld32(self + (72));
        t2 = xi_ld32(self + (104));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t2));
    }
    return (xi_ld32(self + (96)) & 0xffffff00u) | (int32_t)xi_ld32(self + (96)) <= (int32_t)xi_ld32(self + (104));
    return eax;
}
