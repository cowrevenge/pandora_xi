/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258b00 */
#define XI_TYPED
#include "DmsgTextSubH_wraps_dtor_10258b00.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubH_wraps_dtor(struct o_10258b00_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_0 = (uintptr_t)c_1033ce9c;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-8) XiString_dtor((uintptr_t)(&self->p_10), 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    ((XI_AT(-8) XiString_dtor((uintptr_t)(&self->p_4), 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    t3 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_1033ce88;
    *out_edx = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubH_wraps_dtor(a0, a1, a2, a3) (XI_SP(a2) DmsgTextSubH_wraps_dtor((struct o_10258b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
