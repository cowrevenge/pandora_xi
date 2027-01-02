/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d280 */
#define XI_TYPED
#include "XiString_XiString_ctor_1018d280.h"
#include "Allocator_Generic_10311bfb.h"

void XiString_XiString_ctor(struct o_1018d280_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint8_t *t1;
    uintptr_t t2;
    self->f_8 = 0x40u;
    t1 = ((uint8_t *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x40u), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (*out_edx);
    self->f_0 = (struct o_101548d0_t3 *)t1;
    self->f_4 = 0;
    *t1 = (uint8_t)0u;
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_XiString_ctor(a0, a1, a2, a3, a4) (XI_SP(a3) XiString_XiString_ctor((struct o_1018d280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
