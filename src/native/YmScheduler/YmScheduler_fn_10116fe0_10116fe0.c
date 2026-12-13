/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_10116fe0_10116fe0.h"
#include "CTkMenuMng_CTkMenuMng_empty_d_1015e010.h"

uint32_t YmScheduler_fn_10116fe0(struct YmScheduler *self, uint32_t sp0, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *buf = pnx_sp0 - (4);
    /* push ecx / add ecx, 0x30 / lea eax, [esp] / mov [esp], ecx */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));

    /* push eax */
    *out_eax = (uint32_t)(uintptr_t)(buf);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(buf));

    /* mov ecx, 0x10621838 / call 0x1015e010 */
    (CTkMenuMng_CTkMenuMng_empty_d(), 0u);

    /* The callee has popped its argument and the return address; esp is back at buf. */
    xi_st32(pnx_sp0 + (4), (uint32_t)(uintptr_t)(buf));

    /* pop ecx */
    *out_ecx = xi_ld32(pnx_sp0 + (-4));

    /* ret */
    return in_eax;
    return 0u;
}
