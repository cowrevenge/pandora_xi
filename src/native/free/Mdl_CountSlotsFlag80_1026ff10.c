/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ff10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_CountSlotsFlag80_1026ff10.h"

void Mdl_CountSlotsFlag80(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x1099aed0u)) == 0u)
    {
        edx = 0u;
        goto L_1026ff34;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) <= 0) goto L_1026ff3b;
    ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x80u;
    edx = 0u;
L_1026ff2c: ;
    if (eax != 0u)
    {
        edx = edx + 1u;
    }
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        goto L_1026ff2c;
    }
L_1026ff34: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    return;
L_1026ff3b: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
