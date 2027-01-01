/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ae50 */
#define XI_TYPED
#include "TexMgr_GetField8_wrapper_1003ae50.h"
#include "TexMgr_GetField8_1003aab0.h"

uintptr_t TexMgr_GetField8_wrapper(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_n17853 **t1;
    uint32_t t2;
    *out_edx = in_edx;
    TexMgr_GetField8((uintptr_t)self, &pnx_callee_eax);
    t1 = ((struct o_n17853 **)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0)
    {
        edx = t2;
        goto L_1003ae6e;
    }
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)(*t1);
L_1003ae5f:;
    if (((struct o_1003ae50_v8 *)ecx)->f_8 == arg1)
    {
        goto L_1003ae73;
    }
    if (((struct o_1003ae50_v8 *)ecx)->f_38 != 0)
    {
        eax = (uintptr_t)(&((struct o_1003ae50_v8 *)ecx)->f_38);
        ecx = (uintptr_t)((struct o_1003ae50_v8 *)ecx)->f_38;
        goto L_1003ae5f;
    }
    edx = arg1;
L_1003ae6e:;
    *out_edx = edx;
    return 0u;
L_1003ae73:;
    *out_edx = arg1;
    return ((struct o_10002780_0 *)eax)->f_0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_GetField8_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)TexMgr_GetField8_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
