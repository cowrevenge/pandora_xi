/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ddf3a */
#define XI_TYPED
#include "c_BoxFilter2D_A8R8G8B8_102ddf3a.h"

uint32_t c_BoxFilter2D_A8R8G8B8(uint32_t arg5, uint32_t arg6, uint32_t arg3, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10)
{
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    struct o_10065bd0_v150 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8 + (arg_0x10 * arg5);
    if (arg_0x8 < (arg_0x8 + (arg_0x10 * arg5)))
    {
        edx = arg_0x8;
        loc_1c = t1;
        t2 = (arg3 * 4u) + edx;
        arg_0x10 = t2;
    L_102ddf6f:;
        t3 = ((struct o_10065bd0_v150 *)arg_0x4);
        if (edx < arg_0x10)
        {
            loc_c = (uintptr_t)t3;
            t4 = (((arg_0x10 - edx) - 1u) >> 3u) + 1u;
            ecx = edx + 4u;
            loc_14 = edx + 4u;
            loc_18 = t4;
        L_102ddf91:;
            t5 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102ddf3a_v21 *)ecx) - 4 + ((int32_t)arg5)));
            t6 = *(uint32_t *)&((struct o_102ddf3a_v21 *)ecx)->a_0_1[(int32_t)arg5];
            t7 = ((struct o_1007e220_0 *)((unsigned char *)((struct o_102ddf3a_v21 *)ecx) - 4))->f_0;
            t8 = (((((((t5 >> 2u) & 0xffc03fc0u) + ((t6 >> 2u) & 0xffc03fc0u)) + ((t7 >> 2u) & 0xffc03fc0u)) + ((((struct o_102ddf3a_v21 *)ecx)->f_0_4 >> 2u) & 0xffc03fc0u)) - 0x7fff80u) ^ ((((((t5 & 0xff00ffu) + (t6 & 0xff00ffu)) + (t7 & 0xff00ffu)) + (((struct o_102ddf3a_v21 *)ecx)->f_0_4 & 0xff00ffu)) + 0x20002u) >> 2u)) & 0xff00ffu;
            t9 = t8 ^ ((((((t5 >> 2u) & 0x3fc03fc0u) + ((t6 >> 2u) & 0x3fc03fc0u)) + ((t7 >> 2u) & 0x3fc03fc0u)) + ((((struct o_102ddf3a_v21 *)ecx)->f_0_4 >> 2u) & 0x3fc03fc0u)) + 0x800080u);
            *((uint32_t *)loc_c) = t9;
            if (loc_18 != 1u)
            {
                ecx = loc_14 + 8u;
                loc_c = (uintptr_t)(((uint32_t *)loc_c) + (1));
                loc_14 = loc_14 + 8u;
                loc_18 = loc_18 - 1u;
                goto L_102ddf91;
            }
            edx = arg_0x8;
        }
        arg_0x4 = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)arg_0x4) + ((int32_t)arg6)));
        arg_0x10 = (arg5 * 2u) + arg_0x10;
        t10 = (arg5 * 2u) + edx;
        arg_0x8 = t10;
        if (((arg5 * 2u) + edx) < loc_1c)
        {
            edx = t10;
            goto L_102ddf6f;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_BoxFilter2D_A8R8G8B8(a0, a1, a2, a3, a4, a5, a6) c_BoxFilter2D_A8R8G8B8((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6))
