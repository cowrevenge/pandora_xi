/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afbc0 */
#define XI_TYPED
#include "sqParserIsDelimiter_102afbc0.h"
#include "fn_103129b8_103129b8.h"

uintptr_t sqParserIsDelimiter(struct o_10278010_v572 *arg1, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    struct o_10015510_v146 *t2;
    if (g_103bf638 != 1u)
    {
        goto L_102afbe5;
    }
    *out_eax = in_eax;
    t1 = (XI_AT(-12) fn_103129b8((void *)(*out_ecx), 0, (uintptr_t)(&g_103bf63c), 0u, 0u, 0u, 0u, 0u, (uintptr_t)(&g_103bf63c), &pnx_callee_edx));
    arg1->f_0 = t1;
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
    arg1->f_0 = 0u;
    return ((uint32_t)eax) & 0xffffff00u;
L_102afc01:;
    g_109aebcc = (uint32_t)(((uint32_t)eax) + 1u);
    t2 = &g_109aab48.a_0[(int32_t)((uint32_t)eax)];
    arg1->f_0 = (uintptr_t)t2;
    eax = (uintptr_t)t2;
L_102afc16:;
    return (uint32_t)((uintptr_t)((uint8_t)(((*((uint8_t *)eax)) == 0x3bu) - 1u)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserIsDelimiter(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) sqParserIsDelimiter((struct o_10278010_v572 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
