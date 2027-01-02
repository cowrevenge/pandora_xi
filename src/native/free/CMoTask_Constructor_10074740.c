/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074740 */
#define XI_TYPED
#include "CMoTask_Constructor_10074740.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100749f0_100749f0.h"

uintptr_t CMoTask_Constructor(struct o_10074740_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    self->f_0 = (uintptr_t)c_1032c978;
    if (g_1047d13d != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1047d13d;
        *out_eax = eax;
        t1 = (uint32_t)YmTask_fn_100748f0((struct o_10010d20_v747 *)self, in_edx, out_edx);
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-8) YmTask_fn_100749f0((struct o_100749d0_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Constructor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoTask_Constructor((struct o_10074740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
