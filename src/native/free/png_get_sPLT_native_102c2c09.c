/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2c09 */
#define XI_TYPED
#include "png_get_sPLT_native_102c2c09.h"

uint32_t png_get_sPLT_native(uint32_t pnx_entry, uint32_t arg1, struct o_100f63c0_1 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            goto E_102c2c14;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            goto E_102c2c18;
        case 3:
            edx = (uint32_t)(*out_edx);
            goto E_102c2c20;
        case 4:
            edx = (uint32_t)(*out_edx);
            goto E_102c2c28;
        default:
            break;
    }
E_102c2c09:;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_102c2c14:;
        if (arg2 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_102c2c18:;
            if (arg3 == 0)
            {
                edx = in_edx;
            }
            else
            {
            E_102c2c20:;
                t1 = arg2->f_d4;
                arg3->f_0 = t1;
                edx = t1;
            }
        }
    }
E_102c2c28:;
    *out_edx = edx;
    return arg2->f_d8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_sPLT_native(a0, a1, a2, a3, a4, a5) png_get_sPLT_native(((a0) == 0x102c2c14u ? 1u : (a0) == 0x102c2c18u ? 2u : (a0) == 0x102c2c20u ? 3u : (a0) == 0x102c2c28u ? 4u : 0u), (a1), (struct o_100f63c0_1 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))
