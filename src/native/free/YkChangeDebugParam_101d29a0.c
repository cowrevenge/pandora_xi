/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d29a0 */
#define XI_TYPED
#include "YkChangeDebugParam_101d29a0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkChangeDebugParam(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = ((uint32_t)fn_10312090((uintptr_t)(&g_10663190), param_1, 0x40u, (*out_eax), (*out_edx), out_edx));
    g_106631cf = (uint8_t)0u;
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkChangeDebugParam(a0, a1, a2) YkChangeDebugParam((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
