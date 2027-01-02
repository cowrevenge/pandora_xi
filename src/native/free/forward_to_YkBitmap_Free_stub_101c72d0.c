/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c72d0 */
#define XI_TYPED
#include "forward_to_YkBitmap_Free_stub_101c72d0.h"
#include "YkBitmap_YkBitmap_Free_101c7220.h"

void forward_to_YkBitmap_Free_stub(struct o_10010d20_v1456 *self, uintptr_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    self->f_0 = (uintptr_t)c_10337d0c;
    {
        pnx_callee_edi = reg_edi;
        reg_edx = in_edx;
        pnx_callee_esi = reg_esi;
        (XI_AT(0) YkBitmap_YkBitmap_Free((struct o_1010c990_v323 *)self, in_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_YkBitmap_Free_stub(a0, a1, a2, a3) (XI_SP(a1) forward_to_YkBitmap_Free_stub((struct o_10010d20_v1456 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3)))
