/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ac40 */
#define XI_TYPED
#include "TexMgr_GetField8_wrapper_b_1003ac40.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t TexMgr_GetField8_wrapper_b(struct o_1003ac40_0 *self, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_1003ac40_2 *ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    struct o_1003ac40_2 *t2;
    uintptr_t t3;
    self->a_0[0].f_c = 0u;
    t1 = (TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = ((struct o_1003ac40_2 *)(*out_ecx));
    if ((*((struct o_n17829 **)t1)) == 0)
    {
        eax = t1;
        goto L_1003ac6a;
    }
    eax = t1;
    ecx = t2;
    edx = (uintptr_t)(*((struct o_n17829 **)t1));
L_1003ac53:;
    if (((struct o_1003ac40_v8 *)edx)->f_3c == 1u)
    {
        goto L_1003ac6e;
    }
    esi = ((struct o_1003ac40_v8 *)edx)->f_3c;
    if (esi == 2u)
    {
        goto L_1003ac77;
    }
    if (((struct o_1003ac40_v8 *)edx)->f_38 != 0)
    {
        eax = (uintptr_t)(&((struct o_1003ac40_v8 *)edx)->f_38);
        edx = (uintptr_t)((struct o_1003ac40_v8 *)edx)->f_38;
        goto L_1003ac53;
    }
    eax = (uintptr_t)(&((struct o_1003ac40_v8 *)edx)->f_38);
L_1003ac6a:;
    return (uint32_t)eax & 0xffffff00u;
L_1003ac6e:;
    t3 = *((uintptr_t *)eax);
    ecx->f_c = t3;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_1003ac77:;
    ecx->f_c = *((uintptr_t *)eax);
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_GetField8_wrapper_b(a0, a1, a2) TexMgr_GetField8_wrapper_b((struct o_1003ac40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
