/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10031070 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_wraps_Nop_10031070.h"
#include "CYyOsmTask_CYyOsmTask_ctor_alt_10030c60.h"
#include "MathVector_Nop_100279a0.h"

void CYyOsmTask_CYyOsmTask_wraps_Nop(struct o_10031070_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_1032a81c;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&self->p_4058);
    edi = 0x101u;
L_10031086:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (MathVector_Nop(), 0u);
    t2 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi - 0x40u;
        edi = edi - 1u;
        goto L_10031086;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    (XI_AT(-12) CYyOsmTask_CYyOsmTask_ctor_alt((struct o_10030c60_0 *)self, eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_wraps_Nop(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CYyOsmTask_CYyOsmTask_wraps_Nop((struct o_10031070_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
