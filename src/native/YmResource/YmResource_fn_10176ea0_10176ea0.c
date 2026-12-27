/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176ea0 */
#define XI_TYPED
#include "YmResource_fn_10176ea0_10176ea0.h"

/* not converted yet: YmResource_dtor_thunk_10176ec0 */
#ifdef XI_JUDGE32
#include "YmResource_dtor_thunk_10176ec0_10176ec0.h"
#ifdef XI_STACK
#define YmResource_dtor_thunk_10176ec0(sp, a0, a1, a3, a4) (YmResource_dtor_thunk_10176ec0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmResource_dtor_thunk_10176ec0(sp, a0, a1, a3, a4) (YmResource_dtor_thunk_10176ec0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmResource_dtor_thunk_10176ec0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmResource_dtor_thunk_10176ec0(sp, ...) (YmResource_dtor_thunk_10176ec0)(__VA_ARGS__)
#endif
uintptr_t YmResource_fn_10176ea0(struct o_10176ea0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (YmResource_dtor_thunk_10176ec0(-4, (uintptr_t)self, in_eax, out_ecx, out_edx), 0u);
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
        XI_CALL_AT(-4, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef YmResource_dtor_thunk_10176ec0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10176ea0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmResource_fn_10176ea0((struct o_10176ea0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
