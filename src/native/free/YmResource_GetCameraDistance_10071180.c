/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071180 */
#define XI_TYPED
#include "YmResource_GetCameraDistance_10071180.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: YmTask_dtor_thunk */
#ifdef XI_JUDGE32
#include "YmTask_dtor_thunk_10070f80.h"
#ifdef XI_STACK
#define YmTask_dtor_thunk(sp, a0, a1, a3, a4) (YmTask_dtor_thunk)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmTask_dtor_thunk(sp, a0, a1, a3, a4) (YmTask_dtor_thunk)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmTask_dtor_thunk(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmTask_dtor_thunk(sp, ...) (YmTask_dtor_thunk)(__VA_ARGS__)
#endif
uintptr_t YmResource_GetCameraDistance(struct o_10071180_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (self == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)(&self->p_44);
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YmResource_dtor((struct o_1003b5c0_0 *)ecx, edx, out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(YmTask_dtor_thunk(-8, (uintptr_t)self, eax, out_ecx, out_edx), 0u));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        XI_CALL_AT(-4, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return (uintptr_t)self;
    return eax;
}

#undef YmTask_dtor_thunk

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_GetCameraDistance(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmResource_GetCameraDistance((struct o_10071180_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
