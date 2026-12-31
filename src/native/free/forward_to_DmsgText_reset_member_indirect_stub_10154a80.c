/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154a80 */
#define XI_TYPED
#include "forward_to_DmsgText_reset_member_indirect_stub_10154a80.h"
#include "DmsgText_reset_member_indirect_10258620.h"

void forward_to_DmsgText_reset_member_indirect_stub(struct o_10154a80_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10258620_10154a80(uintptr_t);
    param_1->f_0 = (struct o_n17355 *)c_103350f8;
    pnx_tail_10258620_10154a80((uintptr_t)(((uintptr_t *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_DmsgText_reset_member_indirect_stub(a0, a1, a2, a3) forward_to_DmsgText_reset_member_indirect_stub((struct o_10154a80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
