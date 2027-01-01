/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ee20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_ClearSlotFlags_1026ee20.h"

void Mdl_ClearSlotFlags()
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) > 0)
    {
        ecx = 0u;
        edx = 0u;
L_1026ee2e: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u)) + 0xa8u));
        xi_st32(XI_PTR(unsigned char *, t1 + 0xa4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t1 + 0xa8u), (uint32_t)(t2 & 0xfffffffdu));
        if ((int32_t)(edx + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)))
        {
            ecx = ecx + 0xacu;
            edx = edx + 1u;
            goto L_1026ee2e;
        }
    }
    return;
}
