/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f39e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks_100f39e0.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t FFMsg_MsgOperation_InitFriendCheckOperation_step_StartCallbacks(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    if (xi_ld16(self + (4184)) == 0u) goto L_100f39f3;
    return 3u;
L_100f39f3: ;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st16(self + (4184), (uint16_t)((uint16_t)arg2));
    xi_st32(self + (4172), (uint32_t)(arg6));
    xi_st32(self + (4168), (uint32_t)(arg7));
    xi_st32(self + (56), (uint32_t)(arg3));
    xi_st32(self + (60), (uint32_t)(arg4));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st8(self + (69), (uint8_t)(0u));
    xi_st8(self + (68), (uint8_t)(-((uint8_t)arg5 != 0u) & 0x78u));
    xi_st8(self + (136), (uint8_t)(0u));
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10362180u, in_eax, (uint32_t)(uintptr_t)(self), in_edi, -((uint8_t)arg5 != 0u) & 0x78u, in_esi, -((uint8_t)arg5 != 0u) & 0x78u, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t1;
    return 0u;
}
