/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176f80 */
#define XI_TYPED
#include "YmResource_fn_10176f80_10176f80.h"

/* not converted yet: YmResource_dtor_thunk_10176fa0 */
#ifdef XI_JUDGE32
#include "YmResource_dtor_thunk_10176fa0_10176fa0.h"
#define YmResource_dtor_thunk_10176fa0(a0, a1, a2) (YmResource_dtor_thunk_10176fa0)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void YmResource_dtor_thunk_10176fa0(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t YmResource_fn_10176f80(struct o_10176f80_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (YmResource_dtor_thunk_10176fa0((uintptr_t)self, in_eax, (*out_edx)), 0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        XI_CALL((uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10176f80(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmResource_fn_10176f80((struct o_10176f80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
