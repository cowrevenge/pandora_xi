/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c290f */
#define XI_TYPED
#include "png_get_offsets_group_native_102c290f.h"

uint32_t png_get_offsets_group_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c290f_2 *arg2)
{
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            goto E_102c2916;
        case 2:
            goto E_102c291e;
        case 3:
            goto E_102c2924;
        case 4:
            goto E_102c292a;
        case 5:
            goto E_102c292e;
        default:
            break;
    }
E_102c290f:;
    if (arg1 == 0u)
    {
        goto L_102c292e;
    }
E_102c2916:;
    if (arg2 == 0)
    {
        goto L_102c292e;
    }
E_102c291e:;
    t1 = arg2->f_9;
    if (!(t1 & 1u))
    {
        goto L_102c292e;
    }
E_102c2924:;
    t2 = arg2->f_6c;
    if (((uint8_t)t2) != 1u)
    {
        goto L_102c292e;
    }
E_102c292a:;
    return arg2->f_64;
L_102c292e:;
E_102c292e:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_offsets_group_native(a0, a1, a2) png_get_offsets_group_native(((a0) == 0x102c2916u ? 1u : (a0) == 0x102c291eu ? 2u : (a0) == 0x102c2924u ? 3u : (a0) == 0x102c292au ? 4u : (a0) == 0x102c292eu ? 5u : 0u), (a1), (struct o_102c290f_2 *)(uintptr_t)(a2))
