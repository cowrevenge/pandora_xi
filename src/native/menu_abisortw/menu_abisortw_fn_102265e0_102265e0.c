/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102265e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_102265e0_102265e0.h"
#include "DmsgText_GetEntryPtr_wrapper_10226400.h"
#include "menu_abisortw_fn_10226180_10226180.h"

void menu_abisortw_fn_102265e0(struct menu_abisortw *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = (menu_abisortw_fn_10226180((pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    (DmsgText_GetEntryPtr_wrapper(t1, arg1, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
}
