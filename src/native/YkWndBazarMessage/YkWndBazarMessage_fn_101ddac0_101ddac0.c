/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void YkWndBazarMessage_fn_101ddac0(struct YkWndBazarMessage *self, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const unsigned char *slot = pnx_sp0 + (4);
    const uint8_t b = arg_0x4;
    const uint32_t v = (b == 0u) ? 1u : 0u;

    arg_0x4 = (uint32_t)(v);

    (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), v, &pnx_callee_eax), 0u);
}
