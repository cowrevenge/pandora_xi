/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101febb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_ListEditCallBack_wrapper_101febb0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"

uint32_t YkWndMapList_ListEditCallBack_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint8_t)arg2 == 0u) goto L_101febe6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndMapList_ListEditCallBack(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))), arg1, 1u, (pnx_esp - 0xcu)), 0u);
    t1 = (*out_edx);
    t2 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    xi_st8(XI_PTR(unsigned char *, t2) + (16), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t2) + (18), (uint8_t)(1u));
    t3 = (XI_GLOBAL(uint32_t, 0x10663ab4u));
    xi_st8(XI_PTR(unsigned char *, t3) + (17), (uint8_t)(0xffu));
    *out_edx = t1;
    return (uint32_t)(CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t3), t1, 0u, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
L_101febe6: ;
    return in_eax;
}
