/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279e80 */
#define XI_TYPED
#include "sqmdModelFindTextureTag_10279e80.h"
#include "SqmdModel_GetItemKind0_10279850.h"

/* not converted yet: sqmdModel_GetItemName */
#ifdef XI_JUDGE32
#include "sqmdModel_GetItemName_10279ad0.h"
#define sqmdModel_GetItemName(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(sqmdModel_GetItemName)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t sqmdModel_GetItemName(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void sqmdModelFindTextureTag(struct o_1026d020_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = 0u;
    uintptr_t iVar1;
    uint32_t uVar2;
    uintptr_t iVar3;
    iVar3 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_24)))
    {
        do
        {
            iVar1 = (SqmdModel_GetItemKind0((void *)param_1, iVar3, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
            if (iVar1 == param_2)
            {
                uVar2 = ((uint32_t)sqmdModel_GetItemName(0x0u, 0u, (uintptr_t)param_1, 0, iVar3, (*out_edx), in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
                *out_eax = uVar2;
                return;
            }
            iVar3 = (uint32_t)iVar3 + 1;
        }
        while (((int32_t)iVar3) < ((int32_t)((int32_t)param_1->f_24)));
    }
    *out_eax = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
    *out_eax = sq_debug_printf((uintptr_t)(&g_103b3df8), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b3df8));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindTextureTag(a0, a1, a2, a3, a4, a5, a6, a7) sqmdModelFindTextureTag((struct o_1026d020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
