/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10116fa0_10116fa0.h"
#include "CTkMenuMng_AddResourceMenu_1015df80.h"

uint32_t YmScheduler_fn_10116fa0(struct YmScheduler *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkMenuMng_AddResourceMenu(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
