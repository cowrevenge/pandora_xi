/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_Open_wrapper_1020fdb0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndYesno_Open_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)arg1 <= 0) goto L_1020fdd4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664510u))), 0u, 0u, 1u, 0u, 0x1020fde0u, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1020fdd4: ;
    t3 = (XI_GLOBAL(uint32_t, 0x10664518u));
    xi_st8(XI_PTR(unsigned char *, t3) + (16), (uint8_t)(0u));
    return t3;
}
