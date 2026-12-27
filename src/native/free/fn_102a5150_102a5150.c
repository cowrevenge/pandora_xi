/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5150 */
#define XI_TYPED
#include "fn_102a5150_102a5150.h"

/* not converted yet: fn_102a5080 */
#ifdef XI_JUDGE32
#include "fn_102a5080_102a5080.h"
#define fn_102a5080(a0, a1, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(fn_102a5080)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6)))
#else
extern uintptr_t fn_102a5080(uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t);
#endif
/* not converted yet: fn_102b3d20 */
#ifdef XI_JUDGE32
#include "fn_102b3d20_102b3d20.h"
#define fn_102b3d20(a0, a1, a2, a3, a4, a6, a7) (fn_102b3d20)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void fn_102b3d20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void fn_102a5150(void *self, struct o_102a5150_1 *arg1, uint32_t *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = *arg2;
    t2 = ((uint32_t)fn_102a5080((uintptr_t)arg1, t1, t1, &pnx_callee_st, &pnx_callee_top, 0u));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    (fn_102b3d20((uintptr_t)(&arg1->p_40), t2, (uintptr_t)arg2, 0u, 0u, out_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a5150(a0, a1, a2, a3, a4, a5, a6) fn_102a5150((void *)(uintptr_t)(a0), (struct o_102a5150_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
