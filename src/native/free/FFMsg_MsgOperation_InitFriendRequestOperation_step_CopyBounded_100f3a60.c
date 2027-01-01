/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3a60 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded_100f3a60.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

/* not converted yet: NetCellFont_CopyBounded */
#ifdef XI_JUDGE32
#include "NetCellFont_CopyBounded_100f3010.h"
#define NetCellFont_CopyBounded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(NetCellFont_CopyBounded)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t NetCellFont_CopyBounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded(struct o_100f35f0_0 *self, uint32_t arg4, struct o_10002760_0 *arg5, struct o_10004f10_18 *arg6, struct o_10004f10_18 *arg7, uintptr_t arg8, uintptr_t arg9, void *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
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
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_1058 == 0u)
    {
        goto L_100f3a79;
    }
    return 3u;
L_100f3a79:;
    self->f_0 = arg1;
    self->f_1058 = (uint16_t)((uint16_t)arg2);
    self->f_1048 = arg9;
    self->f_38 = arg3;
    self->f_104c = arg8;
    self->f_1050 = 0u;
    self->f_3c = arg4;
    NetCellFont_CopyBounded((uintptr_t)(&self->f_44), (uintptr_t)arg5, 0x10u, in_df);
    self->f_88 = (uint8_t)0u;
    self->f_b8 = 1u;
    self->f_c4 = (uint8_t)0u;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-32) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)self, 0u, 0x10u, arg6, arg7, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (uintptr_t)arg7, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        goto L_100f3b06;
    }
    self->f_1058 = (uint16_t)0u;
    return 0x10u;
L_100f3b06:;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-16) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)self, (struct o_100013c0_t3 *)(&g_10362148), reg_edi, edx, reg_esi, (struct o_100f32b0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return t3;
}

#undef NetCellFont_CopyBounded

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a21) FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded((struct o_100f35f0_0 *)(uintptr_t)(a0), (a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (void *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a22))))
