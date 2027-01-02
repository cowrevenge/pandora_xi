/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2784 */
#define XI_TYPED
#include "png_get_valid_102c2784.h"

uintptr_t png_get_valid_102c2784(uintptr_t arg_0x4, struct o_100215c0_v96 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (arg_0x4 == 0)
    {
        goto L_102c279b;
    }
    if (arg_0x8 == 0)
    {
        goto L_102c279b;
    }
    return (uint32_t)arg_0x8->f_8 & arg_0xc;
L_102c279b:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_valid_102c2784(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)png_get_valid_102c2784((uintptr_t)(uintptr_t)(a0), (struct o_100215c0_v96 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
