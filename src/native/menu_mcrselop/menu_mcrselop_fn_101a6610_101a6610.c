/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6610_101a6610.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void menu_mcrselop_fn_101a6610(struct menu_mcrselop *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t1 = (self->field_0x1c) + 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t1, 1u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_edx), 0u);
    t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    t3 = xi_ld16(pnx_sp0 + (-6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((uint32_t)(int16_t)t3));
    return;
}
