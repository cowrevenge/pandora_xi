/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030587a */
#define XI_TYPED
#include "D3DX_h2v2_fancy_upsample_1030587a.h"

uintptr_t D3DX_h2v2_fancy_upsample(struct o_1030555f_v82 *arg1, struct o_1009b550_v2061 *arg2, struct o_1030587a_2 *arg3, uint32_t in_edx, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    struct o_1030587a_v18 **loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_1030587a_v18 **t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_1030587a_v18 *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = *((struct o_1030587a_v18 ***)arg_0x10);
    if (((int32_t)arg1->f_110) <= 0)
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
    }
    else
    {
        loc_18 = t1;
        eax = (uintptr_t)arg3;
        loc_8 = 0u;
        loc_10 = (uintptr_t)arg3;
    L_103058a5:;
        arg_0x10 = 0u;
    L_103058a9:;
        if (((uint32_t)arg_0x10) != 0u)
        {
            edx = (uintptr_t)((struct o_1030587a_v8 *)eax)->f_0;
            edi = (uintptr_t)((struct o_1030587a_v8 *)eax)->f_4;
        }
        else
        {
            edx = (uintptr_t)((struct o_1030587a_v8 *)eax)->f_0;
            edi = (uintptr_t)((struct o_n18933 *)((unsigned char *)((struct o_1030587a_v8 *)eax) - XI_BY(4, 8)))->f_0;
        }
        t2 = ((struct o_102c994c_v790 *)edi)->f_1;
        t3 = ((struct o_102c994c_v790 *)edx)->f_1;
        t4 = ((struct o_102c994c_v790 *)edi)->f_0;
        t5 = ((struct o_102c994c_v790 *)edx)->f_0;
        t6 = loc_18[(int32_t)loc_8];
        t6->f_0 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(((t4 * 4u) + (t5 * 0xcu)) + 8u)) >> 4u)));
        t6->f_1 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((((t2 + (t3 * 3u)) + (t4 * 3u)) + (t5 * 9u)) + 7u)) >> 4u)));
        t7 = t2 + (t3 * 3u);
        if (arg2->f_28 == 2u)
        {
            eax = t7;
            ecx = t4 + (t5 * 3u);
            esi = (uintptr_t)(&t6->p_2);
            loc_8 = loc_8 + 1u;
        }
        else
        {
            ecx = t4 + (t5 * 3u);
            edx = (uintptr_t)(&((struct o_102c994c_v790 *)edx)->p_2);
            ebx = arg2->f_28 - 2u;
            esi = (uintptr_t)(&t6->p_2);
            edi = (uintptr_t)(&((struct o_102c994c_v790 *)edi)->p_2);
            loc_8 = loc_8 + 1u;
            loc_c = t7;
            loc_14 = ebx;
        L_10305909:;
            t8 = *((uint8_t *)edi);
            t9 = *((uint8_t *)edx);
            ((struct o_100024f0_v27 *)esi)->f_0 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((ecx + (loc_c * 3u)) + 8u)) >> 4u)));
            ((struct o_100024f0_v27 *)esi)->f_1 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((((loc_c * 3u) + t8) + (t9 * 3u)) + 7u)) >> 4u)));
            t10 = t8 + (t9 * 3u);
            if (loc_14 != 1u)
            {
                ecx = loc_c;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
                edi = (uintptr_t)(((uint8_t *)edi) + (1));
                loc_c = t10;
                loc_14 = loc_14 - 1u;
                goto L_10305909;
            }
            eax = t10;
            ecx = loc_c;
            esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        }
        arg_0x10 = (uint32_t)(((uint32_t)arg_0x10) + 1u);
        t11 = (uint32_t)arg_0x10;
        ((struct o_100eb1b0_v3 *)esi)->f_0 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(((((uint32_t)eax) * 3u) + ecx) + 8u)) >> 4u)));
        ((struct o_100eb1b0_v3 *)esi)->f_1 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((((uint32_t)eax) * 4u) + 7u)) >> 4u)));
        if (((int32_t)t11) < 2)
        {
            eax = (uintptr_t)((struct o_1030587a_2 *)loc_10);
            goto L_103058a9;
        }
        eax = (uintptr_t)((struct o_1030587a_2 *)loc_10);
        if (((int32_t)loc_8) < ((int32_t)arg1->f_110))
        {
            loc_10 = (uint32_t)eax + 4u;
            eax = (uint32_t)eax + 4u;
            goto L_103058a5;
        }
        eax = (uint32_t)eax + 4u;
        edx = loc_8;
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_h2v2_fancy_upsample(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_h2v2_fancy_upsample((struct o_1030555f_v82 *)(uintptr_t)(a0), (struct o_1009b550_v2061 *)(uintptr_t)(a1), (struct o_1030587a_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
