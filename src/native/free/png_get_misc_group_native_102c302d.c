/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c302d */
#define XI_TYPED
#include "png_get_misc_group_native_102c302d.h"

uint32_t png_get_misc_group_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c302d_2 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            goto E_102c3038;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            goto E_102c303c;
        case 3:
            edx = (uint32_t)(*out_edx);
            goto E_102c3044;
        case 4:
            edx = (uint32_t)(*out_edx);
            goto E_102c304c;
        default:
            break;
    }
E_102c302d:;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_102c3038:;
        if (arg2 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_102c303c:;
            if (arg3 == 0)
            {
                edx = in_edx;
            }
            else
            {
            E_102c3044:;
                t1 = arg2->f_bc;
                arg3->f_0 = t1;
                edx = t1;
            }
        }
    }
E_102c304c:;
    *out_edx = edx;
    return arg2->f_c0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_misc_group_native(a0, a1, a2, a3, a4, a5) png_get_misc_group_native(((a0) == 0x102c3038u ? 1u : (a0) == 0x102c303cu ? 2u : (a0) == 0x102c3044u ? 3u : (a0) == 0x102c304cu ? 4u : 0u), (a1), (struct o_102c302d_2 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))
