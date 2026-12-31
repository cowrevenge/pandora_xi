/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlDelivery_DeliveryCallBack_1012e2d0.h"
#include "CTkDelivery_MoveToDelivery_1012f380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uint32_t YkWndItemCtrlDelivery_DeliveryCallBack(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg1 > 0)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        CTkDelivery_MoveToDelivery(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))), arg2, (uint32_t)(int8_t)arg1, 0u);
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (8));
    *out_eax = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x10578198u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t2, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}
