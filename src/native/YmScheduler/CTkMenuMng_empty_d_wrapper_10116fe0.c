/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_empty_d_wrapper_10116fe0.h"
#include "CTkMenuMng_CTkMenuMng_empty_d_1015e010.h"

uint32_t CTkMenuMng_empty_d_wrapper(struct YmScheduler *self, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *buf = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));

    /* push eax */
    *out_eax = (uint32_t)(uintptr_t)(buf);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);

    /* mov ecx, 0x10621838 / call 0x1015e010 */
    *out_eax = (uint32_t)(uintptr_t)(buf);
    CTkMenuMng_CTkMenuMng_empty_d();

    /* The callee has popped its argument and the return address; esp is back at buf. */
    pnx_esp = pnx_sp0_src - 0x4u;

    /* pop ecx */
    *out_ecx = xi_ld32(pnx_sp0 + (-4));

    /* ret */
    return (*out_eax);
    return 0u;
}
