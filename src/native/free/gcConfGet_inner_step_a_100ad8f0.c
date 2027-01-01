/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad8f0 */
#define XI_TYPED
#include "gcConfGet_inner_step_a_100ad8f0.h"
#include "config_get_value_10193850.h"

uintptr_t gcConfGet_inner_step_a(uintptr_t arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    t1 = (config_get_value(0x13u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = g_1035cae0[(uint16_t)arg1];
    *arg3 = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) == 0u)
    {
        eax = t1;
        goto L_100ad933;
    }
    eax = t1;
    ecx = ((uint32_t)arg1 & 0xff00u) | t2;
    if (((uint8_t)arg2) != 1u)
    {
        ecx = (ecx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_100ad924;
    }
    ecx = (ecx & 0xffffff00u) | ((uint8_t)arg2);
    if (eax != 0)
    {
        goto L_100ad930;
    }
    *out_edx = (uintptr_t)arg3;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ecx);
L_100ad924:;
    if (((uint8_t)ecx) != 0u)
    {
        goto L_100ad930;
    }
    if (eax != 2u)
    {
        goto L_100ad930;
    }
    *out_edx = (uintptr_t)arg3;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100ad930:;
    *out_edx = (uintptr_t)arg3;
    return (uint32_t)eax & 0xffffff00u;
L_100ad933:;
    *out_edx = (uintptr_t)arg3;
    return ((uint32_t)eax & 0xffffff00u) | (((uint8_t)arg2) != 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfGet_inner_step_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)gcConfGet_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
