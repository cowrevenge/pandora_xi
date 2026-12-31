/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7d70 */
#define XI_TYPED
#include "SendReqPost_check_100f7d70.h"
#include "wng_print_100f7bc0.h"

uint32_t SendReqPost_check(uintptr_t arg1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (((int32_t)arg1) < (-1))
    {
        goto L_100f7d7e;
    }
    if (((int32_t)arg1) <= 2)
    {
        eax = arg1;
        goto L_100f7d81;
    }
L_100f7d7e:;
    eax = 0xffffffffu;
L_100f7d81:;
    t1 = (XI_AT(-20) wng_print(((void *)(*out_ecx)), 0xffffffffu, 5u, eax, 0xffffffffu, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
    return ((uint32_t)t1 & 0xffffff00u) | (t1 != 0);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReqPost_check(a0, a1, a2) (XI_SP(a1) SendReqPost_check((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
