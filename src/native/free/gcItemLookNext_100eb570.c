/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemLookNext_100eb570.h"

uint32_t gcItemLookNext()
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103172)) == 0u) goto L_100eb5b6;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103172));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (103168)) >= 0x51u) goto L_100eb5ac;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (103168));
L_100eb58b: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_100eb5b9;
    xi_st32(XI_PTR(unsigned char *, edx) + (103168), (uint32_t)(ecx + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103168)) < 0x51u)
    {
        eax = eax + 0x2cu;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103168));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb58b;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100eb5ac: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (103172), (uint32_t)(0u));
L_100eb5b6: ;
    return 0u;
L_100eb5b9: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, edx) + (103168)) + 1u;
    xi_st32(XI_PTR(unsigned char *, edx) + (103168), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103172), (uint32_t)(eax + 0x2cu));
    return eax;
    return eax;
}
