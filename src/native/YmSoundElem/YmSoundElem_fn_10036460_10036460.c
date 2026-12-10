/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_fn_10036460_10036460.h"

uint32_t YmSoundElem_fn_10036460(uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x1046390cu)) < 0x14u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046390cu));
        goto L_1003646e;
    }
    return in_eax & 0xffffff00u;
L_1003646e: ;
    if (ecx == 0u) goto L_10036486;
    eax = 0u;
L_10036478: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10462538u + eax * 4u)) == arg1) goto L_10036496;
    if (eax + 1u < ecx)
    {
        eax = eax + 1u;
        goto L_10036478;
    }
L_10036486: ;
    XI_GLOBAL(uint32_t, 0x1046390cu) = (uint32_t)(ecx + 1u);
;
    xi_st32(XI_PTR(unsigned char *, 0x10462538u + ecx * 4u), (uint32_t)(arg1));
    eax = 0x10462538u + ecx * 4u;
L_10036496: ;
    *out_edx = arg1;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
