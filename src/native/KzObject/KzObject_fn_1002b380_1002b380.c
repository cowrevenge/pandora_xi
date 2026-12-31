/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b380 */
#define XI_TYPED
#include "KzObject_fn_1002b380_1002b380.h"

/* not converted yet: KzMotionQueList_GetTail */
#ifdef XI_JUDGE32
#include "KzMotionQueList_GetTail_1001b1a0.h"
#define KzMotionQueList_GetTail(a0, a1) (KzMotionQueList_GetTail)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void KzMotionQueList_GetTail(uintptr_t, uintptr_t *);
#endif
uintptr_t KzObject_fn_1002b380(struct o_1002b380_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1002b380_v2 *t1;
    uint32_t t2;
    *out_edx = in_edx;
    KzMotionQueList_GetTail((uintptr_t)(&self->a_24[0]), &pnx_callee_eax);
    t1 = ((struct o_1002b380_v2 *)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, (double)t1->f_20);
    return (uintptr_t)t1;
    return 0u;
}

#undef KzMotionQueList_GetTail

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002b380(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KzObject_fn_1002b380((struct o_1002b380_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
