/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10116fc0_10116fc0.h"
#include "CTkMenuMng_CTkMenuMng_layout_remove_1015dfd0.h"

uint32_t YmScheduler_fn_10116fc0(struct YmScheduler *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const uint32_t local = (uint32_t)(uintptr_t)(self) + 0x30u;
    const unsigned char *ptr = pnx_sp0 + (-4);
    /* Original stack before the call:
       [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))] = self + 0x30
       [(uint32_t)(pnx_sp0_src + (uint32_t)(-8))] = ptr
       call pushes return address at [(uint32_t)(pnx_sp0_src + (uint32_t)(-12))]
       callee is stdcall ret 4, so after the call esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)).
    */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(local));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(ptr);
    *out_ecx = 0x10621838u;

    *out_eax = (CTkMenuMng_CTkMenuMng_layout_remove(XI_CAST(struct CTkMenuMng *, (*out_ecx)), (uint32_t)(uintptr_t)(ptr), 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), (*out_eax));

    /* pop ecx: after the stdcall ret 4, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), so this reads the local slot. */
    *out_ecx = xi_ld32(pnx_sp0 + (-4));

    /* ret leaves eax and edx exactly as the callee left them. */
    return (*out_eax);
    return 0u;
}
