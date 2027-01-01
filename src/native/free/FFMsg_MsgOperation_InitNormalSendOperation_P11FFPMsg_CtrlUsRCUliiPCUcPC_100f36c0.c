/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f36c0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC_100f36c0.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uintptr_t FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(struct o_100f36c0_0 *self, uint32_t arg4, uint32_t arg5, struct o_10004f10_18 *arg6, struct o_10004f10_18 *arg7, uint32_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, void *arg1, uint32_t arg2, struct o_10005130_v363 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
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
        goto L_100f36d6;
    }
    return 3u;
L_100f36d6:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_1048 = arg11;
    self->f_104c = arg10;
    self->f_1050 = 0u;
    self->f_38 = arg3->f_0;
    t1 = arg3->f_4;
    self->f_b8 = arg5;
    self->f_3c = t1;
    self->f_40 = arg4;
    if (arg8 == 0u)
    {
        goto L_100f373d;
    }
    if (arg9 == 0)
    {
        goto L_100f373d;
    }
    eax = 1u;
L_100f373f:;
    self->f_c4 = (uint8_t)((uint8_t)((uint32_t)eax));
    self->f_88 = (uint8_t)0u;
    {
        pnx_callee_eax = reg_eax;
        t2 = (XI_AT(-28) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)self, arg9, 0x32u, arg6, arg7, arg8, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (uintptr_t)arg7, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        edx = t3;
        goto L_100f3775;
    }
    eax = t2;
    self->f_1058 = (uint16_t)((uint16_t)eax);
    return 0x10u;
L_100f373d:;
    eax = 0u;
    goto L_100f373f;
L_100f3775:;
    {
        pnx_callee_eax = reg_eax;
        t4 = (XI_AT(-12) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_103620ec), reg_edi, edx, reg_esi, (struct o_100f32b0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a23) FFMsg_MsgOperation_InitNormalSendOperation_P11FFPMsg_CtrlUsRCUliiPCUcPC((struct o_100f36c0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (void *)(uintptr_t)(a9), (a10), (struct o_10005130_v363 *)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a24))))
