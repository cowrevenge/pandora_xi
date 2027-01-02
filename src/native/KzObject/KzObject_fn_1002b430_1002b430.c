/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b430 */
#define XI_TYPED
#include "KzObject_fn_1002b430_1002b430.h"
#include "KzObject_GetOsmResFile_10029e70.h"

uintptr_t KzObject_fn_1002b430(void *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_n21849 **t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (KzObject_GetOsmResFile((uintptr_t)self, &pnx_callee_eax), ((struct o_n21849 **)pnx_callee_eax));
    }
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
        if (((int32_t)arg1) <= 0)
        {
            edx = 0u;
            goto L_1002b455;
        }
        edx = 0u;
    L_1002b446:;
        if (((struct o_10029eb0_v2 *)ecx)->f_4 == 0)
        {
            eax = (uintptr_t)(&((struct o_10029eb0_v2 *)ecx)->f_4);
            goto L_1002b463;
        }
        eax = (uintptr_t)(&((struct o_10029eb0_v2 *)ecx)->f_4);
        ecx = (uintptr_t)((struct o_10029eb0_v2 *)ecx)->f_4;
        if (((int32_t)(edx + 1u)) < ((int32_t)arg1))
        {
            edx = edx + 1u;
            goto L_1002b446;
        }
        edx = edx + 1u;
    L_1002b455:;
        t3 = *((uintptr_t *)eax);
        *(uint8_t *)(arg3 + t3 + 12) = (uint8_t)((uint8_t)arg2);
        eax = t3;
        edx = (edx & 0xffffff00u) | ((uint8_t)arg2);
    }
L_1002b463:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002b430(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)KzObject_fn_1002b430((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
