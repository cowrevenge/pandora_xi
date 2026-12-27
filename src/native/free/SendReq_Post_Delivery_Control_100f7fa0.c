/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7fa0 */
#define XI_TYPED
#include "SendReq_Post_Delivery_Control_100f7fa0.h"
#include "wng_print_100f7bc0.h"

uint32_t SendReq_Post_Delivery_Control(uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    if (((int32_t)arg1) < 13)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
    if (((int32_t)arg1) <= 14)
    {
        goto L_100f7fb8;
    }
    if (arg1 != 0xfu)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
L_100f7fbc:;
    *out_eax = arg1;
    t1 = (XI_AT(-20) wng_print(((void *)(*out_ecx)), arg1, 0xffffffffu, 0xffffffffu, 0xffffffffu, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
    if (t1 != 0)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | 1u;
        goto L_100f7fd3;
    }
    eax = ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100f7fd1:;
    eax = eax & 0xffffff00u;
L_100f7fd3:;
    return eax;
L_100f7fb8:;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
    goto L_100f7fbc;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReq_Post_Delivery_Control(a0, a1, a2, a3) (XI_SP(a1) SendReq_Post_Delivery_Control((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
