/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ed80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_DeliMoneyCallBack_1012ed80.h"
#include "CTkDelivery_MoveToDelivery_1012f380.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void CTkDelivery_DeliMoneyCallBack(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg1 <= 0) goto L_1012eda5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkInspect_fn_100eb490(0u, 0u, &pnx_callee_edx);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t3 = CTkDelivery_MoveToDelivery(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))), t1, arg1, 0u);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        goto L_1012edb3;
    }
L_1012eda5: ;
    t4 = (XI_GLOBAL(uint32_t, 0x10578198u));
    xi_st16(XI_PTR(unsigned char *, t4) + (436), (uint16_t)(9u));
    eax = t4;
L_1012edb3: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578198u))) + (8));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t5, 0u, t5, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return;
}
