/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3860 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitReplyAndRequestOperation_100f3860.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"
#include "NetCellFont_CopyBounded_100f3010.h"
#include "fn_10312eed_10312eed.h"

void FFMsg_MsgOperation_InitReplyAndRequestOperation(struct o_100f3860_0 *param_1, void *param_2, uint32_t param_3, struct o_100033c0_v18 *param_4, uintptr_t param_5, uint32_t param_6, struct o_10067bf0_v13 *param_7, struct x_menu_conf1 *param_8, struct o_10004f10_18 *param_9, struct x_menu_conf1 *param_10, struct o_10004f10_18 *param_11, uintptr_t param_12, uintptr_t param_13, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = param_1->f_1058;
    if (((uint16_t)t1) == 0u)
    {
        goto L_100f387b;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 3u;
        return;
    }
L_100f387b:;
    param_1->f_0 = param_2;
    param_1->f_1058 = (uint16_t)((uint16_t)param_3);
    param_1->f_1048 = param_13;
    param_1->f_104c = param_12;
    param_1->f_1050 = 0u;
    param_1->f_58 = param_4->f_0;
    t2 = param_4->f_4;
    param_1->f_60 = param_5;
    param_1->f_64 = param_6;
    param_1->f_5c = t2;
    param_1->f_b8 = 9u;
    param_1->f_c4 = (uint8_t)0u;
    param_1->f_88 = (uint8_t)0u;
    if (param_7 == 0)
    {
        ecx = (uintptr_t)param_7;
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = param_7->f_0;
        if (((uint8_t)t3) == 0u)
        {
            ecx = (uintptr_t)param_7;
        }
        else
        {
            *out_ecx = (uintptr_t)param_7;
            *out_edx = edx;
            NetCellFont_CopyBounded((uintptr_t)(&param_1->f_88), (struct o_10001520_v178 *)param_7, 0x10u, in_df);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ecx = t4;
            edx = t5;
        }
    }
    if (param_1->f_ac == 0)
    {
        eax = param_1->f_ac;
    }
    else
    {
        eax = param_1->f_ac;
        *out_ebx = 0u;
        *out_eax = eax;
        t6 = (XI_AT(-20) fn_10312eed((void *)ecx, eax, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        edx = t7;
        param_1->f_ac = 0u;
    }
    if (param_10 == 0)
    {
        goto L_100f3988;
    }
    if (param_11 != 0)
    {
        eax = (uintptr_t)param_11;
    }
    else
    {
        eax = (uintptr_t)param_9;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-36) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)param_1, 0u, 0x10u, (uintptr_t)param_10, (struct o_10004f10_18 *)eax, 0u, 0u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    eax = t8;
    if (eax != 0)
    {
        goto L_100f3946;
    }
    param_1->f_1058 = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0x10u;
        return;
    }
L_100f3946:;
    t9 = param_1->f_9c;
    t10 = (uint32_t)param_1->f_98;
    t11 = param_1->f_a0;
    param_1->f_ac = t9;
    t12 = param_1->f_a4;
    param_1->f_a8 = t10;
    t13 = param_1->f_bc;
    param_1->f_b0 = t11;
    param_1->f_b4 = t12;
    param_1->f_c0 = t13;
    param_1->f_9c = 0u;
    eax = t13;
    edx = t12;
L_100f3988:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-36) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)param_1, 0u, 0x10u, (uintptr_t)param_8, param_9, 0u, 0u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    if (eax != 0)
    {
        goto L_100f39c8;
    }
    if (param_1->f_ac != 0)
    {
        eax = param_1->f_ac;
        *out_ebx = 0u;
        (XI_AT(-20) fn_10312eed((void *)ecx, eax, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        param_1->f_ac = 0u;
    }
    param_1->f_1058 = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0x10u;
        return;
    }
L_100f39c8:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-20) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)param_1, (struct o_100013c0_t3 *)(&g_10362218), reg_edi, edx, (*out_esi), (struct o_100f32b0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t17;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitReplyAndRequestOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a23) FFMsg_MsgOperation_InitReplyAndRequestOperation((struct o_100f3860_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (struct o_100033c0_v18 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10067bf0_v13 *)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct o_10004f10_18 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t)(uintptr_t)(a29)))
