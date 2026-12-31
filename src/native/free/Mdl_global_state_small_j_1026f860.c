/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_j_1026f860.h"

uint32_t Mdl_global_state_small_j(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
    {
        edx = 0u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        eax = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        edx = 0u;
L_1026f871: ;
        if ((xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0x20u) != 0u)
        {
            edx = edx + 1u;
        }
        if (ecx != 1u)
        {
            eax = eax + 0xc0u;
            ecx = ecx - 1u;
            goto L_1026f871;
        }
    }
    if (arg1 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
