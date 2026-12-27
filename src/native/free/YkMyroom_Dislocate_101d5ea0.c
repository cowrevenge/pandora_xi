/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5ea0 */
#define XI_TYPED
#include "YkMyroom_Dislocate_101d5ea0.h"

/* not converted yet: FurnitureLocatedInfo_Dislocate */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_Dislocate_101ceef0.h"
#define FurnitureLocatedInfo_Dislocate(a0, a1, a2, a4, a5) (FurnitureLocatedInfo_Dislocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FurnitureLocatedInfo_Dislocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkMyroom_fn_101d5e40 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d5e40_101d5e40.h"
#define YkMyroom_fn_101d5e40(a0, a2, a3) (YkMyroom_fn_101d5e40)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkMyroom_fn_101d5e40(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YkMyroom_Dislocate(uintptr_t param_1, struct x_YkFurniture *param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    (FurnitureLocatedInfo_Dislocate((uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct x_YkFurniture *)(*out_eax)), 0u, &pnx_callee_ecx, out_edx), 0u);
    (YkMyroom_fn_101d5e40((uintptr_t)param_2, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_Dislocate(a0, a1, a2, a3, a4, a5, a6, a7) YkMyroom_Dislocate((uintptr_t)(uintptr_t)(a0), (struct x_YkFurniture *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
