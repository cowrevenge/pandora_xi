/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5df0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_GetGridHeight_101d5df0.h"

/* not converted yet: FurnitureLocatedInfo_GetGridHeight */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_GetGridHeight_101cec20.h"
#define FurnitureLocatedInfo_GetGridHeight(a0, a1, a2, a3) (FurnitureLocatedInfo_GetGridHeight)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FurnitureLocatedInfo_GetGridHeight(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkMyroom_YkMyroom_GetGridHeight(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    return (FurnitureLocatedInfo_GetGridHeight((uintptr_t)((struct o_10017c20_13 *)(*out_ecx)), (*out_edx), in_eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 0u;
}

#undef FurnitureLocatedInfo_GetGridHeight

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_GetGridHeight(a0, a1, a2) YkMyroom_YkMyroom_GetGridHeight((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
