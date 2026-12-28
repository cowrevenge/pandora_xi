/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102002e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mes2frnd_fn_102002e0_102002e0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t menu_mes2frnd_fn_102002e0(struct menu_mes2frnd *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x1au);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    return (uint32_t)(menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x10200310u, (uint32_t)(uintptr_t)(self), t1, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
}
