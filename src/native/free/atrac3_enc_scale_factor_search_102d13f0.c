/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d13f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_scale_factor_search_102d13f0.h"
#include "atrac3_enc_band_peak_102d14d0.h"

uintptr_t atrac3_enc_scale_factor_search(struct o_102d13f0_0 *arg4, uint32_t in_df, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_100a8770_v269 *t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100031f0_4 *t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = arg_0xc;
    t2 = (uint32_t)arg_0x4;
    arg_0xc = t1;
    t3 = (struct o_100a8770_v269 *)(((unsigned char *)arg4 + ((int32_t)t2) * XI_BY(536, 572) + ((int32_t)((uint32_t)arg_0x8)) * 32));
    arg_0x4 = (uintptr_t)t3;
    eax = t2 * 0x218u;
    ecx = t2;
    edx = 0u;
    ebx = 0xffffffffu;
    ebp = (uintptr_t)(&t3->p_12c);
L_102d142b:;
    if (((int32_t)arg_0xc) > ((int32_t)(*((struct o_100446a0_v234 **)ebp))->f_14))
    {
        edi = (*((struct o_100446a0_v234 **)ebp))->f_14;
        arg_0xc = edi;
        ebx = edx;
    }
    if (((int32_t)(edx + 1u)) < 7)
    {
        edx = edx + 1u;
        ebp = (uintptr_t)(((struct o_100446a0_v234 **)ebp) + (1));
        goto L_102d142b;
    }
    if (((int32_t)ebx) >= 0)
    {
        goto L_102d1451;
    }
    return 0u;
L_102d1451:;
    t4 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg4 + 288 + ((int32_t)((uint32_t)eax))));
    t5 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg4 + 292 + ((int32_t)((uint32_t)eax))));
    t6 = (struct o_100031f0_4 *)(*(uintptr_t *)((unsigned char *)arg4 + 300 + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)ecx) * XI_BY(536, 604) + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(32, 40)));
    t7 = arg_0x8;
    arg_0x8 = (uintptr_t)t6;
    atrac3_enc_band_peak((struct o_102d14d0_0 *)arg4, t5, t4, (uintptr_t)t6, pnx_callee_st, &pnx_callee_top, 0x27fu);
    if (((int32_t)ebx) < 6)
    {
        ebp = (uintptr_t)(((unsigned char *)arg4 + 300 + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)ecx) * XI_BY(536, 604) + ((int32_t)((uint32_t)t7)) * XI_BY(32, 40)));
        edi = (ebx + (ecx * 0x86u)) + ((uint32_t)t7 * 8u);
        esi = (uintptr_t)(&arg4->a_130[(int32_t)((uint32_t)edi)]);
        edi = (uintptr_t)((struct o_100031f0_4 **)ebp);
        ecx = 6u - ebx;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    t8 = ((struct o_100a8770_v269 *)arg_0x4)->f_128 - 1u;
    ((struct o_100a8770_v269 *)arg_0x4)->f_128 = t8;
    return arg_0x8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_scale_factor_search(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)atrac3_enc_scale_factor_search((struct o_102d13f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
