/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Drawable_global_state_small_10283410.h"

uint32_t Drawable_global_state_small(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = 0u;
    ecx = arg1 * 0x20u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x854u;
    edx = 4u;
L_1028342b: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
    {
        eax = eax + 1u;
    }
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_1028342b;
    }
    edx = edx - 1u;
    *out_edx = edx;
    return eax;
    return eax;
}
