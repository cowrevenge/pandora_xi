/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlDelivery_DeliveryCallBack_1012e2d0.h"
#include "CTkDelivery_MoveToDelivery_1012f380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndItemCtrlDelivery_DeliveryCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 > 0)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        CTkDelivery_MoveToDelivery(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))), arg2, (uint32_t)(int8_t)arg1, 0u);
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (8));
    *out_eax = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x10578198u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t2, &pnx_callee_edx), 0u);
    t4 = in_edx;
    *out_edx = t4;
    return;
}
