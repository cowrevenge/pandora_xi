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
uintptr_t YkMyroom_SetFurnitureColor(uintptr_t param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    struct o_101cea80_0 *ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    ebp = 2u;
    esi = (uint32_t)param_1 + 0x4cu;
L_101d39b0:;
    edi = 0x51u;
L_101d39b5:;
    if ((*((struct o_101cea80_0 **)esi)) != 0)
    {
        ecx = *((struct o_101cea80_0 **)esi);
        *out_edx = edx;
        t1 = YkFurniture_SetColor(-24, (uintptr_t)ecx, param_2, eax, (*out_edx), out_ecx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)(((struct o_101cea80_0 **)esi) + (1));
        edi = edi - 1u;
        goto L_101d39b5;
    }
    esi = (uintptr_t)(((struct o_101cea80_0 **)esi) + (1));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_101d39b0;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

#undef YkFurniture_SetColor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_SetFurnitureColor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkMyroom_SetFurnitureColor((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
