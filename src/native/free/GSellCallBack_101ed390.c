/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GSellCallBack_101ed390.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t GSellCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg1 <= 0) goto L_101ed3bd;
    t1 = (XI_GLOBAL(uint32_t, 0x10664514u));
    XI_GLOBAL(uint32_t, 0x106636a8u) = (uint32_t)(arg1);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t1), 0u, 0u, 1u, 0u, 0x101ed3e0u, arg2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_101ed3bd: ;
    t4 = (XI_GLOBAL(uint32_t, 0x106636b8u));
    XI_GLOBAL(uint32_t, 0x106636a8u) = (uint32_t)(0xffffffffu);
;
    xi_st8(XI_PTR(unsigned char *, t4) + (16), (uint8_t)(0u));
    return arg1;
}
