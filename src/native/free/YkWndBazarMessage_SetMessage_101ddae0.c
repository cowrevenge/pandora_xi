/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_SetMessage_101ddae0.h"
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"
#include "menu_itemctrl_fn_101dd710_101dd710.h"

void YkWndBazarMessage_SetMessage(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u) goto L_101ddafb;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndBazarMessage_fn_101ddac0((struct YkWndBazarMessage *)(uintptr_t)(uintptr_t)(self), arg2, arg2), 0u);
    return;
L_101ddafb: ;
    if ((uint8_t)arg2 == 0u) goto L_101ddb1e;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t1 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101dd710((uint32_t)(uintptr_t)(self), arg1, 0u, (uint32_t)(uintptr_t)(self), out_eax, &pnx_callee_ebp, &pnx_callee_ebx), (*out_eax)));
    t2 = (*out_edx);
    (menu_itemctrl_fn_101dd710((uint32_t)(uintptr_t)(self), arg1, 4u, (uint32_t)(uintptr_t)(self), out_eax, &pnx_callee_ebp, &pnx_callee_ebx), (*out_eax));
    xi_st8(self + (25), (uint8_t)(1u));
    return;
L_101ddb1e: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (menu_itemctrl_fn_101dd710((uint32_t)(uintptr_t)(self), arg1, 1u, (uint32_t)(uintptr_t)(self), out_eax, &pnx_callee_ebp, &pnx_callee_ebx), (*out_eax));
    return;
}
