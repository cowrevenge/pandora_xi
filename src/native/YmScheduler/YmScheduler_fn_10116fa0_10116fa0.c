/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10116fa0_10116fa0.h"
#include "CTkMenuMng_AddResourceMenu_1015df80.h"

uint32_t YmScheduler_fn_10116fa0(struct YmScheduler *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    t1 = (CTkMenuMng_AddResourceMenu(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
