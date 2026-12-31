/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a80 */
#define XI_TYPED
#include "YmParentTask_Resume_wrapper_10074a80.h"
#include "YmParentTask_Resume_10074a50.h"

uintptr_t YmParentTask_Resume_wrapper(struct o_10074a80_0 *self, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10074a80_0 *t2;
    if (self->f_22 == 0u)
    {
        eax = in_eax;
        edx = (uintptr_t)self;
        goto L_10074a97;
    }
    eax = in_eax;
    edx = (uintptr_t)self;
L_10074a89:;
    t1 = YmParentTask_Resume((struct o_10074a50_0 *)((struct o_100574a0_v136 *)edx), eax, (uintptr_t)((struct o_100574a0_v136 *)edx), out_edx);
    t2 = ((struct o_10074a80_0 *)(*out_edx));
    if (t2->f_22 != 0u)
    {
        eax = t1;
        edx = (uintptr_t)t2;
        goto L_10074a89;
    }
    eax = t1;
    edx = (uintptr_t)t2;
L_10074a97:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmParentTask_Resume_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmParentTask_Resume_wrapper((struct o_10074a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
