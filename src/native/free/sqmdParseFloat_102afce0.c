/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afce0 */
#define XI_TYPED
#include "sqmdParseFloat_102afce0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqParserReadNumber_102afe00.h"

uintptr_t sqmdParseFloat(uintptr_t param, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t *local = &l_4;
    l_4 = (*out_ecx);
    *out_eax = (uintptr_t)local;
    uintptr_t r1 = (XI_AT(-12) sqParserIsDelimiter(local, 0u, out_eax, out_ecx));
    if (((uint8_t)r1) == 0u)
    {
        return (uint32_t)r1 & 0xFFFFFF00u;
    }
    uintptr_t local_value = l_4;
    *out_eax = r1;
    *out_ecx = param;
    *out_edx = local_value;
    uint32_t r2 = (XI_AT(-16) sqParserReadNumber((void *)(*out_ecx), local_value, (float *)param, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx));
    if (((uint8_t)r2) == 0u)
    {
        return r2 & 0xFFFFFF00u;
    }
    return (r2 & 0xFFFFFF00u) | 0xFFu;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseFloat(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdParseFloat((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
