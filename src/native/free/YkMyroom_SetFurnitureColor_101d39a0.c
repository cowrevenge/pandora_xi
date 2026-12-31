/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d39a0 */
#define XI_TYPED
#include "YkMyroom_SetFurnitureColor_101d39a0.h"

/* not converted yet: YkFurniture_SetColor */
#ifdef XI_JUDGE32
#include "YkFurniture_SetColor_101cea80.h"
#ifdef XI_STACK
#define YkFurniture_SetColor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YkFurniture_SetColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkFurniture_SetColor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YkFurniture_SetColor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkFurniture_SetColor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkFurniture_SetColor(sp, ...) (YkFurniture_SetColor)(__VA_ARGS__)
#endif
void YkMyroom_SetFurnitureColor(uintptr_t param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    uintptr_t piVar2;
    uint32_t iVar3;
    piVar2 = (uint32_t)((uint32_t)param_1 + 0x4c);
    iVar1 = 2;
    do
    {
        iVar3 = 0x51;
        do
        {
            if ((*((uint32_t *)piVar2)) != 0)
            {
                (YkFurniture_SetColor(-24, (uintptr_t)((struct o_101cea80_0 *)(*out_ecx)), param_2, in_eax, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
            }
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
            iVar3 = iVar3 + (-1);
        }
        while (iVar3 != 0);
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

#undef YkFurniture_SetColor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_SetFurnitureColor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkMyroom_SetFurnitureColor((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
