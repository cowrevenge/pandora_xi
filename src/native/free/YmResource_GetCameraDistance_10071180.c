/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071180 */
#define XI_TYPED
#include "YmResource_GetCameraDistance_10071180.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmTask_dtor_thunk_10070f80.h"

uintptr_t YmResource_GetCameraDistance(struct o_10071180_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = in_eax;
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
    t3 = (uint32_t)((uint32_t)((XI_AT(-8) YmTask_dtor_thunk((struct o_10070f80_0 *)self, eax, out_ecx, out_edx)), 0u));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if ((uint32_t)arg1 & 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)self, &pnx_callee_edx);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_GetCameraDistance(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmResource_GetCameraDistance((struct o_10071180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
