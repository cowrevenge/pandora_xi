/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de0b1 */
#define XI_TYPED
#include "c_BoxFilter2D_X8R8G8B8_102de0b1.h"

uint32_t c_BoxFilter2D_X8R8G8B8(uint32_t arg5, uint32_t arg6, uint32_t arg3, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uintptr_t *out_edx)
{
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t2;
    struct o_10065bd0_v150 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8 + (arg_0x10 * arg5);
    if (arg_0x8 >= (arg_0x8 + (arg_0x10 * arg5)))
    {
        edx = in_edx;
    }
    else
    {
        edi = arg_0x8;
        loc_1c = t1;
        t2 = (arg3 * 4u) + edi;
        arg_0x10 = t2;
    L_102de0e6:;
        t3 = ((struct o_10065bd0_v150 *)arg_0x4);
        if (edi < arg_0x10)
        {
            loc_8 = (uintptr_t)t3;
            t4 = (((arg_0x10 - edi) - 1u) >> 3u) + 1u;
            esi = edi + 4u;
            loc_14 = t4;
        L_102de105:;
            t5 = *(uint32_t *)&((struct o_102de0b1_v21 *)esi)->a_0_1[(int32_t)arg5];
            t6 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102de0b1_v21 *)esi) - 4 + ((int32_t)arg5)));
            t7 = ((struct o_102de0b1_v21 *)esi)[-1].f_4;
            t8 = (((((((t5 & 0xff00ffu) + (t6 & 0xff00ffu)) + (t7 & 0xff00ffu)) + (((struct o_102de0b1_v21 *)esi)->f_0_4 & 0xff00ffu)) + 0x20002u) & 0x3fc03fcu) | ((((((t5 & 0xff00u) + (t6 & 0xff00u)) + (t7 & 0xff00u)) + (((struct o_102de0b1_v21 *)esi)->f_0_4 & 0xff00u)) + 0x200u) & 0x3fc00u)) >> 2u;
            *((uint32_t *)loc_8) = t8;
            if (loc_14 != 1u)
            {
                esi = (uintptr_t)((((struct o_102de0b1_v21 *)esi) + (1)));
                loc_8 = (uintptr_t)(((uint32_t *)loc_8) + (1));
                loc_14 = loc_14 - 1u;
                goto L_102de105;
            }
            edi = arg_0x8;
        }
        arg_0x4 = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)arg_0x4) + ((int32_t)arg6)));
        arg_0x10 = (arg5 * 2u) + arg_0x10;
        t9 = (arg5 * 2u) + edi;
        arg_0x8 = t9;
        if (((arg5 * 2u) + edi) < loc_1c)
        {
            edi = t9;
            goto L_102de0e6;
        }
        edx = 0xff00ffu;
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_BoxFilter2D_X8R8G8B8(a0, a1, a2, a3, a4, a5, a6, a7, a8) c_BoxFilter2D_X8R8G8B8((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
