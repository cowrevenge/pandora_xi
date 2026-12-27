/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afbc0 */
#define XI_TYPED
#include "sqParserIsDelimiter_102afbc0.h"

/* not converted yet: fn_103129b8 */
#ifdef XI_JUDGE32
#include "fn_103129b8_103129b8.h"
#define fn_103129b8(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_103129b8)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t fn_103129b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#endif
uint32_t sqParserIsDelimiter(uintptr_t *arg1, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    struct o_10279d30_1 *t2;
    if (g_103bf638 != 1u)
    {
        goto L_102afbe5;
    }
    *out_eax = in_eax;
    t1 = fn_103129b8((*out_ecx), 0u, (uintptr_t)(&g_103bf63c), 0u, 0u, 0u, 0u, 0u, (uintptr_t)(&g_103bf63c), &pnx_callee_edx, 0u, (uintptr_t)(&g_103bf63c));
    *arg1 = t1;
    if (t1 != 0)
    {
        eax = t1;
        goto L_102afc16;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_102afbe5:;
    if (g_109aebcc != g_109aebd0)
    {
        eax = g_109aebcc;
        goto L_102afc01;
    }
    eax = g_109aebcc;
    *arg1 = 0u;
    return ((uint32_t)eax) & 0xffffff00u;
L_102afc01:;
    g_109aebcc = (uint32_t)(((uint32_t)eax) + 1u);
    t2 = &g_109aab48.a_0[(int32_t)((uint32_t)eax)];
    *arg1 = (uintptr_t)t2;
    eax = (uintptr_t)t2;
L_102afc16:;
    return (uint32_t)((uintptr_t)((uint8_t)(((*((uint8_t *)eax)) == 0x3bu) - 1u)));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserIsDelimiter(a0, a1, a2, a3, a4) sqParserIsDelimiter((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
