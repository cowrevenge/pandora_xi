/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlTrade_TradeCallBack_10150fb0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTrade_SetTrade_101511a0.h"

void YkWndItemCtrlTrade_TradeCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)arg1 <= 0)
    {
        edx = in_edx;
    }
    else
    {
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0)));
        t2 = (in_edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
        *out_edx = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        CTkTrade_SetTrade(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))), t2, t1, arg1, in_ebx, (XI_GLOBAL(uint32_t, 0x10578484u)), in_edi, edx, in_esi, in_esi, t1, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
        t3 = machine_edx;
        edx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578484u));
    t5 = (XI_GLOBAL(uint32_t, 0x10578484u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, edx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return;
}
