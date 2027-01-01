/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3790 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitNormalReplyOperation_100f3790.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_MsgOperation_InitNormalReplyOperation(struct o_100f3790_0 *self, uintptr_t arg4, uint32_t arg5, uint32_t arg6, struct o_10004f10_18 *arg7, uintptr_t arg8, uint32_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12, void *arg1, uint32_t arg2, struct o_1000da80_t3 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_1058 == 0u)
    {
        goto L_100f37a6;
    }
    return 3u;
L_100f37a6:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_1048 = arg12;
    self->f_104c = arg11;
    self->f_1050 = 0u;
    self->f_58 = arg3->f_0;
    t1 = arg3->f_4;
    self->f_5c = t1;
    self->f_64 = arg5;
    self->f_b8 = arg6;
    self->f_60 = arg4;
    if (arg9 == 0u)
    {
        goto L_100f3814;
    }
    if (arg10 == 0)
    {
        goto L_100f3814;
    }
    eax = 1u;
L_100f3816:;
    self->f_c4 = (uint8_t)((uint8_t)((uint32_t)eax));
    self->f_88 = (uint8_t)0u;
    *out_eax = arg8;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-28) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)self, arg10, 0x32u, arg7, (struct o_10004f10_18 *)arg8, arg9, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, arg10, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_100f384c;
    }
    eax = t2;
    self->f_1058 = (uint16_t)((uint16_t)eax);
    return 0x10u;
L_100f3814:;
    eax = 0u;
    goto L_100f3816;
L_100f384c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-12) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_103621d8), reg_edi, edx, reg_esi, (struct o_100f32b0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitNormalReplyOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a24) FFMsg_MsgOperation_InitNormalReplyOperation((struct o_100f3790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (void *)(uintptr_t)(a10), (a11), (struct o_1000da80_t3 *)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
