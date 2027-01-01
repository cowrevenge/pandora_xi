/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f3860 */
#define XI_TYPED
#include "FFMsg_MsgOperation_InitReplyAndRequestOperation_100f3860.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

/* not converted yet: NetCellFont_CopyBounded */
#ifdef XI_JUDGE32
#include "NetCellFont_CopyBounded_100f3010.h"
#define NetCellFont_CopyBounded(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(NetCellFont_CopyBounded)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t NetCellFont_CopyBounded(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void FFMsg_MsgOperation_InitReplyAndRequestOperation(struct o_100f3860_0 *param_1, uintptr_t param_2, uint32_t param_3, struct o_1000da80_t3 *param_4, uint32_t param_5, uint32_t param_6, struct o_100f3860_6 *param_7, struct o_10004f10_18 *param_8, struct o_10004f10_18 *param_9, struct o_10004f10_18 *param_10, uintptr_t param_11, uint32_t param_12, uint32_t param_13, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_100f2240_v1 *)(*out_ecx));
    *out_ebx = 0u;
    uintptr_t iVar1;
    uintptr_t uVar2;
    if (((int16_t)param_1->f_1058) != 0)
    {
        *out_eax = 3;
        return;
    }
    param_1->f_0 = param_2;
    param_1->f_1058 = (uint16_t)param_3;
    param_1->f_1048 = param_13;
    param_1->f_104c = param_12;
    param_1->f_1050 = 0;
    param_1->f_58 = param_4->f_0;
    uVar2 = param_4->f_4;
    param_1->f_60 = param_5;
    param_1->f_64 = param_6;
    param_1->f_5c = (uint32_t)uVar2;
    param_1->f_b8 = 9;
    param_1->f_c4 = (uint8_t)0;
    param_1->f_88_1 = (uint8_t)0;
    if ((param_7 != 0) && (param_7->f_0_1 != '\0'))
    {
        *out_eax = (NetCellFont_CopyBounded((uintptr_t)(&param_1->f_88_4), (uintptr_t)param_7, 0x10, in_df), 0u);
    }
    if (param_1->f_ac != 0)
    {
        *out_eax = fn_10312eed(-20, (uintptr_t)((struct o_100f2240_v1 *)(*out_ecx)), param_1->f_ac, in_ebp, 0u, in_edi, (*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx);
        param_1->f_ac = 0;
    }
    if (param_10 != 0)
    {
        if (param_11 == 0)
        {
            param_11 = (uintptr_t)param_9;
        }
        iVar1 = (XI_AT(-36) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)((struct o_100f2240_v1 *)(*out_ecx)), 0u, 0x10, param_10, ((struct o_10004f10_18 *)param_11), 0, 0x10, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (iVar1 == 0)
        {
            param_1->f_1058 = (uint16_t)0;
            *out_eax = 0x10;
            return;
        }
        param_1->f_ac = param_1->f_9c;
        param_1->f_a8 = param_1->f_98;
        param_1->f_b0 = param_1->f_a0;
        param_1->f_b4 = param_1->f_a4;
        param_1->f_c0 = param_1->f_bc;
        param_1->f_9c = 0;
    }
    iVar1 = (XI_AT(-36) FFMsg_MsgOperation_allocateMessageArea(0u, (uintptr_t)((struct o_100f2240_v1 *)(*out_ecx)), 0u, 0x10, param_8, param_9, 0, 0x10, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 != 0)
    {
        uVar2 = (XI_AT(-20) FFMsg_fn_100f32b0(0u, (struct o_100f32b0_1 *)((struct o_100f2240_v1 *)(*out_ecx)), (struct o_100013c0_t3 *)(&g_10362218), (uintptr_t)(&g_10362218), (*out_edx), in_esi, (struct o_100f32b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_eax = uVar2;
        return;
    }
    if (param_1->f_ac != 0)
    {
        *out_eax = ((uint32_t)fn_10312eed(-20, (uintptr_t)((struct o_100f2240_v1 *)(*out_ecx)), param_1->f_ac, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_ac = 0;
    }
    param_1->f_1058 = (uint16_t)0;
    *out_eax = 0x10;
    return;
}

#undef NetCellFont_CopyBounded
#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_InitReplyAndRequestOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a23) FFMsg_MsgOperation_InitReplyAndRequestOperation((struct o_100f3860_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1000da80_t3 *)(uintptr_t)(a3), (a4), (a5), (struct o_100f3860_6 *)(uintptr_t)(a6), (struct o_10004f10_18 *)(uintptr_t)(a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a19), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
