/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded_100f3a60.h"
#include "FFMsg_MsgOperation_allocateMessageArea_100f3050.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t FFMsg_MsgOperation_InitFriendRequestOperation_step_CopyBounded(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld16(self + (4184)) == 0u) goto L_100f3a79;
    return 3u;
L_100f3a79: ;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st16(self + (4184), (uint16_t)((uint16_t)arg2));
    xi_st32(self + (4168), (uint32_t)(arg9));
    xi_st32(self + (56), (uint32_t)(arg3));
    xi_st32(self + (4172), (uint32_t)(arg8));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x44u)), (uint32_t)(uintptr_t)(arg5), 0x10u, (uint32_t)(uintptr_t)(in_esi));
    xi_st8(self + (136), (uint8_t)(0u));
    xi_st32(self + (184), (uint32_t)(1u));
    xi_st8(self + (196), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_allocateMessageArea(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg6, arg7, 0u, 0u, 0x10u, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, arg7, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, arg7, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        goto L_100f3b06;
    }
    xi_st16(self + (4184), (uint16_t)(0u));
    return 0x10u;
L_100f3b06: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10362148u, in_eax, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return t3;
    return 0u;
}
