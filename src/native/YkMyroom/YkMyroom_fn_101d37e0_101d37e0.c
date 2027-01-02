/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d37e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_fn_101d37e0_101d37e0.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"
#include "YkMyroom_SetFurnitureColor_101d39a0.h"

uint32_t YkMyroom_fn_101d37e0(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg_0x8 == 9u)) * XI_BY(324, 616))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg_0x8 == 9u)) * XI_BY(324, 616));
        ebp = (uintptr_t)(((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg_0x8 == 9u)) * XI_BY(324, 616)));
        arg_0x8 = 2u;
        edx = in_edx;
        esi = self + 0x4cu;
    L_101d381b:;
        edi = 0x51u;
    L_101d3820:;
        if ((*((uint32_t *)esi)) != 0u)
        {
            ecx = *((uint32_t *)esi);
            *out_edx = edx;
            {
                l_14.f_0 = 5u;
                t1 = (XI_AT(-28) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)ecx, 1u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        if (edi != 1u)
        {
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = edi - 1u;
            goto L_101d3820;
        }
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        t3 = (uint32_t)arg_0x8 - 1u;
        t4 = arg_0x8;
        arg_0x8 = t3;
        if (t4 != 1u)
        {
            eax = t3;
            goto L_101d381b;
        }
        eax = t3;
        *out_edx = edx;
        t5 = (XI_AT(-24) YkMyroom_SetFurnitureColor(self, 0x80606060u, eax, &reg_ecx, out_edx));
        t6 = (*out_edx);
        *out_edx = t6;
        {
            l_14.f_0 = 0u;
            t7 = (XI_AT(-28) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)((struct o_100196e0_v1 *)ebp)->f_0_4, 2u, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YkFurniture_ResetColor((struct o_101ce9e0_0 *)((struct o_100196e0_v1 *)ebp)->f_0_4, 0xffffffffu, (*out_edx), out_edx);
        t10 = (*out_edx);
        {
            pnx_callee_eax = t9;
            t11 = (PlantMenu_GetWord58((struct o_101190f0_0 *)((struct o_100196e0_v1 *)ebp)->f_0_4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        ((struct o_101d37e0_0 *)self)->f_7e6 = (uint16_t)((uint16_t)t11);
    }
    return reg_eax;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d37e0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkMyroom_fn_101d37e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
