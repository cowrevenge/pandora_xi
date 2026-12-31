/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102146a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_doKeydown_inner_step_a_102146a0.h"
#include "menu_do_C_10214760.h"

void menu_do_doKeydown_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    t1 = xi_ld16(self + (362)) + xi_ld16(self + (364)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (336)) * 4u + 0xcu))) + (26)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (336)) * 4u + 0xcu))) + (22));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (menu_do_C((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, 0u, 0u, (pnx_sp0_src - 0x14u)), 0u);
    return;
}
