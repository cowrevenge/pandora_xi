/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fe80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_fn_1026fe80_1026fe80.h"

void StDancer_fn_1026fe80(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x1099aed0u)) == 0u)
    {
        edx = 0u;
        goto L_1026fea3;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) <= 0) goto L_1026feaa;
    ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    edx = 0u;
L_1026fe95: ;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0x40u) != 0u)
    {
        edx = edx + 1u;
    }
    if (ecx != 1u)
    {
        eax = eax + 0xacu;
        ecx = ecx - 1u;
        goto L_1026fe95;
    }
L_1026fea3: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    return;
L_1026feaa: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
