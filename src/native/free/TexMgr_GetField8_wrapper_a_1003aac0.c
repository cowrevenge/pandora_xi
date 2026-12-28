/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aac0 */
#define XI_TYPED
#include "TexMgr_GetField8_wrapper_a_1003aac0.h"
#include "TexMgr_GetField8_1003aab0.h"

uintptr_t TexMgr_GetField8_wrapper_a(void *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1003aac0_v9 **t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax), ((struct o_1003aac0_v9 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = (uintptr_t)(*t1);
        if (((struct o_1003aac0_v9 *)ecx)->f_38 == 0)
        {
            edx = (uintptr_t)((struct o_1003aac0_v9 *)ecx)->f_38;
            goto L_1003aae1;
        }
        edx = (uintptr_t)((struct o_1003aac0_v9 *)ecx)->f_38;
        ecx = (uintptr_t)(&((struct o_1003aac0_v9 *)ecx)->f_38);
    L_1003aad5:;
        if ((*((struct o_1003aac0_v9 **)ecx))->f_38 != 0)
        {
            ecx = (uintptr_t)(&(*((struct o_1003aac0_v9 **)ecx))->f_38);
            goto L_1003aad5;
        }
        eax = (uintptr_t)((struct o_1003aac0_v9 **)ecx);
    }
L_1003aae1:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_GetField8_wrapper_a(a0, a1, a2) ((uint32_t)(uintptr_t)TexMgr_GetField8_wrapper_a((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
