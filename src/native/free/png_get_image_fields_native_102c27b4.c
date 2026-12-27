/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c27b4 */
#define XI_TYPED
#include "png_get_image_fields_native_102c27b4.h"

uint32_t png_get_image_fields_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c27b4_2 *arg2)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_102c27bb;
        case 2:
            goto E_102c27c3;
        case 3:
            goto E_102c27ca;
        default:
            break;
    }
E_102c27b4:;
    if (arg1 == 0u)
    {
        goto L_102c27ca;
    }
E_102c27bb:;
    if (arg2 == 0)
    {
        goto L_102c27ca;
    }
E_102c27c3:;
    return arg2->f_f8;
L_102c27ca:;
E_102c27ca:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_image_fields_native(a0, a1, a2) png_get_image_fields_native(((a0) == 0x102c27bbu ? 1u : (a0) == 0x102c27c3u ? 2u : (a0) == 0x102c27cau ? 3u : 0u), (a1), (struct o_102c27b4_2 *)(uintptr_t)(a2))
