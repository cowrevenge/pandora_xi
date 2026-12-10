/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_SetMessage_101ddae0.h"
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"
#include "menu_itemctrl_fn_101dd710_101dd710.h"

void YkWndBazarMessage_SetMessage(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_101ddafb;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YkWndBazarMessage_fn_101ddac0(XI_CAST(struct YkWndBazarMessage *, machine_edx), (uint32_t)(uintptr_t)(self), arg2), 0u);
    return;
L_101ddafb: ;
    if ((uint8_t)arg2 == 0u) goto L_101ddb1e;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd710((uint32_t)(uintptr_t)(self), arg1, 0u), 0u));
    t2 = machine_edx;
    (menu_itemctrl_fn_101dd710((uint32_t)(uintptr_t)(self), arg1, 4u), 0u);
    xi_st8(self + (25), (uint8_t)(1u));
    return;
L_101ddb1e: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (menu_itemctrl_fn_101dd710((uint32_t)(uintptr_t)(self), arg1, 1u), 0u);
    return;
}
