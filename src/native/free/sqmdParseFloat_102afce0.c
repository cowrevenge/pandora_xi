/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afce0 */
#define XI_TYPED
#include "sqmdParseFloat_102afce0.h"
#include "sqParserIsDelimiter_102afbc0.h"

/* not converted yet: sqParserReadNumber */
#ifdef XI_JUDGE32
#include "sqParserReadNumber_102afe00.h"
#define sqParserReadNumber(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqParserReadNumber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t sqParserReadNumber(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t sqmdParseFloat(uintptr_t param, uint32_t eax, uintptr_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_4;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t *local = &l_4;
    l_4 = (*out_ecx);
    *out_eax = (uintptr_t)local;
    uint32_t r1 = sqParserIsDelimiter(local, 0u, out_eax, out_ecx);
    if (((uint8_t)r1) == 0u)
    {
        return r1 & 0xFFFFFF00u;
    }
    uintptr_t local_value = l_4;
    *out_eax = r1;
    *out_ecx = param;
    *out_edx = local_value;
    uint32_t r2 = ((uint32_t)sqParserReadNumber((*out_ecx), local_value, param, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx));
    if (((uint8_t)r2) == 0u)
    {
        return r2 & 0xFFFFFF00u;
    }
    return (r2 & 0xFFFFFF00u) | 0xFFu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseFloat(a0, a1, a2, a3, a4, a5, a6, a7) sqmdParseFloat((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
