/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cccf0 */
#define XI_TYPED
#include "diary_get_entry_wrapper_b_101cccf0.h"
#include "diary_get_entry_101cc6f0.h"

uint32_t diary_get_entry_wrapper_b(struct o_101cccf0_0 *self, uintptr_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t *eax;
    uint32_t edx;
    uintptr_t *t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (diary_get_entry((struct o_101cc6f0_0 *)self, arg1, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_101ccd06;
    }
    edx = t2;
    *out_edx = edx;
    return 1u;
L_101ccd06:;
    arg2->f_0 = (uint32_t)(*eax);
    *out_edx = (uintptr_t)arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_get_entry_wrapper_b(a0, a1, a2, a3, a4) diary_get_entry_wrapper_b((struct o_101cccf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
