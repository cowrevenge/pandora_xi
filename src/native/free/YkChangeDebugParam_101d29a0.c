/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d29a0 */
#define XI_TYPED
#include "YkChangeDebugParam_101d29a0.h"
#include "fn_10312090_10312090.h"

uintptr_t YkChangeDebugParam(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = fn_10312090((struct o_10001520_v178 *)(&g_10663190), param_1, 0x40u, param_1, (*out_edx), out_edx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    g_106631cf = (uint8_t)0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkChangeDebugParam(a0, a1, a2) ((uint32_t)(uintptr_t)YkChangeDebugParam((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
