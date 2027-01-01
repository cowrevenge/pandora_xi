/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5ea0 */
#define XI_TYPED
#include "YkMyroom_Dislocate_101d5ea0.h"
#include "YkMyroom_fn_101d5e40_101d5e40.h"

/* not converted yet: FurnitureLocatedInfo_Dislocate */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_Dislocate_101ceef0.h"
#ifdef XI_STACK
#define FurnitureLocatedInfo_Dislocate(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_Dislocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define FurnitureLocatedInfo_Dislocate(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FurnitureLocatedInfo_Dislocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FurnitureLocatedInfo_Dislocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FurnitureLocatedInfo_Dislocate(sp, ...) (FurnitureLocatedInfo_Dislocate)(__VA_ARGS__)
#endif
void YkMyroom_Dislocate(struct o_101d5ea0_0 *param_1, struct x_YkFurniture *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = (uintptr_t)param_2;
    *out_edx = in_edx;
    t1 = FurnitureLocatedInfo_Dislocate(-12, (uintptr_t)param_1->f_14, (uintptr_t)param_2, reg_ebx, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        *out_ecx = (uintptr_t)param_1;
        (XI_AT(-8) YkMyroom_fn_101d5e40(eax, out_ecx, out_edx));
    }
    *out_esi = in_esi;
    return;
}

#undef FurnitureLocatedInfo_Dislocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_Dislocate(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkMyroom_Dislocate((struct o_101d5ea0_0 *)(uintptr_t)(a0), (struct x_YkFurniture *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
