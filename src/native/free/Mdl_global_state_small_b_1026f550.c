/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_b_1026f550.h"

uint32_t Mdl_global_state_small_b(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
    {
        eax = 0u;
        edx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        eax = 0u;
        ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
L_1026f567: ;
        if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 0x40u) != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (148)) == arg1)
            {
                eax = eax + 1u;
            }
        }
        if (edx != 1u)
        {
            ecx = ecx + 0xc0u;
            edx = edx - 1u;
            goto L_1026f567;
        }
        edx = edx - 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
