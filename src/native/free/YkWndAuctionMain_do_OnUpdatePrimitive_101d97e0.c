/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d97e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_do_OnUpdatePrimitive_101d97e0.h"
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uint32_t YkWndAuctionMain_do_OnUpdatePrimitive(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    t1 = (XI_GLOBAL(uint32_t, 0x10578204u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
    t2 = (CTkItemInfo_OnUpdatePrimitive(t1, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)));
    t5 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22));
    t7 = xi_ld16(pnx_sp0 + (-22));
    t8 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, arg1), t6, t5, t5, in_ebp, in_ebx, arg1, in_edi, (*out_edx), in_esi, t5, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
    return 0u;
}
