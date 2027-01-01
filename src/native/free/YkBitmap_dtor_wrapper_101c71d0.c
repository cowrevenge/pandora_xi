/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c71d0 */
#define XI_TYPED
#include "YkBitmap_dtor_wrapper_101c71d0.h"

/* not converted yet: YkBitmap_dtor */
#ifdef XI_JUDGE32
#include "YkBitmap_dtor_101c6c90.h"
#define YkBitmap_dtor(a0, a1, a2) (YkBitmap_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkBitmap_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkBitmap_dtor_wrapper(struct x_KzFQuat *self, uintptr_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10010d10_0 *eax;
    uint32_t edx;
    struct o_10010d10_0 *t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (YkBitmap_dtor((uintptr_t)self, arg1, &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_101c71e6;
    }
    edx = t2;
    *out_edx = edx;
    return 1u;
L_101c71e6:;
    t3 = (uint32_t)((int16_t)eax->f_6);
    arg2->f_0 = t3;
    *out_edx = (uintptr_t)arg2;
    return 0u;
}

#undef YkBitmap_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_dtor_wrapper(a0, a1, a2, a3, a4) YkBitmap_dtor_wrapper((struct x_KzFQuat *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
