/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "md5_update_second_copy_100d7450.h"
#include "md5_update_second_copy_inner_step_100d75a0.h"

void md5_update_second_copy_100d7450(uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uint32_t in_ebp, struct o_100d7450_4 *arg_0x4, struct o_100d7450_5 *arg_0x8, uintptr_t arg_0xc, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_100d7450_v48 *t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = arg_0x4->f_10;
    t2 = ((uint32_t)arg_0xc * 8u) + (uint32_t)t1;
    arg_0x4->f_10 = t2;
    if ((((uint32_t)arg_0xc * 8u) + (uint32_t)t1) >= ((uint32_t)arg_0xc * 8u))
    {
        eax = ((uint32_t)t1 >> 3u) & 0x3fu;
    }
    else
    {
        eax = ((uint32_t)t1 >> 3u) & 0x3fu;
        t3 = arg_0x4->f_14;
        arg_0x4->f_14 = (uint32_t)(t3 + 1u);
    }
    t4 = ((uint32_t)arg_0xc >> 0x1du) + arg_0x4->f_14;
    arg_0x4->f_14 = t4;
    if ((uint32_t)arg_0xc < (0x40u - eax))
    {
        edi = 0u;
    }
    else
    {
        ebp = 0x40u - eax;
        esi = (uintptr_t)arg_0x8;
        edi = (uintptr_t)(((unsigned char *)arg_0x4 + XI_BY(0x18, 0x24) + ((int32_t)eax) * XI_BY(1, 5)));
        ecx = ebp >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_100d7450_v25 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ebp & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_100d7450_v34 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        *out_ecx = (uintptr_t)(&arg_0x4->p_18);
        md5_update_second_copy_inner_step((struct o_100d75a0_0 *)arg_0x4, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)(&arg_0x4->p_18));
        t5 = (*out_ecx);
        ecx = t5;
        if ((ebp + 0x3fu) >= (uint32_t)arg_0xc)
        {
            edi = ebp;
            goto L_100d74e1;
        }
        esi = ebp + 0x3fu;
        edi = ebp;
    L_100d74c5:;
        t6 = (struct o_100d7450_v48 *)(((unsigned char *)arg_0x8 - 63 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        *out_ecx = ecx;
        md5_update_second_copy_inner_step((struct o_100d75a0_0 *)arg_0x4, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), (uintptr_t)t6);
        t7 = (*out_ecx);
        ecx = t7;
        if ((((uint32_t)esi) + 0x40u) < (uint32_t)arg_0xc)
        {
            esi = ((uint32_t)esi) + 0x40u;
            edi = ((uint32_t)edi) + 0x40u;
            goto L_100d74c5;
        }
        edi = ((uint32_t)edi) + 0x40u;
    L_100d74e1:;
        eax = 0u;
    }
    t8 = (uint32_t)edi;
    esi = (uintptr_t)(((unsigned char *)arg_0x8 + ((int32_t)t8) * XI_BY(1, 5)));
    edi = (uintptr_t)(((unsigned char *)arg_0x4 + XI_BY(0x18, 0x24) + ((int32_t)eax) * XI_BY(1, 5)));
    ecx = ((uint32_t)arg_0xc - t8) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)arg_0xc - t8) & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define md5_update_second_copy_100d7450(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) md5_update_second_copy_100d7450((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100d7450_4 *)(uintptr_t)(a4), (struct o_100d7450_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))
