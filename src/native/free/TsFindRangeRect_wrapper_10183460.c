/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183460 */
#define XI_TYPED
#include "TsFindRangeRect_wrapper_10183460.h"
#include "TsFindRangeRect_10170f10.h"

uintptr_t TsFindRangeRect_wrapper(struct o_10183460_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    edx = in_edx;
    esi = (uintptr_t)(&self->a_60[0]);
    edi = 0u;
L_1018346c:;
    if (((struct o_10183460_v1 *)esi)->f_0 == 0u)
    {
        goto L_1018347e;
    }
    *out_edx = edx;
    t1 = (TsFindRangeRect((struct o_10170f10_0 *)(&((struct o_10183460_v1 *)esi)->p_44), arg1, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_10183489;
    }
    edx = t2;
L_1018347e:;
    if (((int32_t)(edi + 1u)) < 2)
    {
        esi = (uintptr_t)((((struct o_10183460_v1 *)esi) + (1)));
        edi = edi + 1u;
        goto L_1018346c;
    }
    eax = 0u;
L_10183489:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TsFindRangeRect_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)TsFindRangeRect_wrapper((struct o_10183460_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
