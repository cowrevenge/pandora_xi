/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10311e80_10311e80.h"

void fn_10311e80(uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        ecx = arg1;
        goto L_10311e94;
    }
    ecx = arg1;
L_10311e8c: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (2)) != 0u)
    {
        ecx = ecx + 2u;
        goto L_10311e8c;
    }
    ecx = ecx + 2u;
L_10311e94: ;
    edx = arg2;
    esi = in_esi;
L_10311e99: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)((uint16_t)t1));
    if ((uint16_t)t1 != 0u)
    {
        ecx = ecx + 2u;
        edx = edx + 2u;
        esi = (esi & 0xffff0000u) | t1;
        goto L_10311e99;
    }
    edx = edx + 2u;
    *out_edx = edx;
    return;
}
