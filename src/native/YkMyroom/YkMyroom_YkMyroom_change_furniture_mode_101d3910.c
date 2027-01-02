/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3910 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_change_furniture_mode_101d3910.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_ResetColor_101ce9e0.h"

uintptr_t YkMyroom_YkMyroom_change_furniture_mode(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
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
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg_0x8 == 9u;
    arg_0x8 = 2u;
    eax = t1;
    edx = in_edx;
    ebp = t1;
    esi = self + 0x4cu;
L_101d392f:;
    edi = 0x51u;
L_101d3934:;
    if ((*((uint32_t *)esi)) != 0u)
    {
        ecx = *((uint32_t *)esi);
        *out_edx = edx;
        {
            l_14.f_0 = 5u;
            t2 = (XI_AT(-28) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)ecx, 0u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = edi - 1u;
        goto L_101d3934;
    }
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    t4 = (uint32_t)arg_0x8 - 1u;
    t5 = arg_0x8;
    arg_0x8 = t4;
    if (t5 != 1u)
    {
        eax = t4;
        goto L_101d392f;
    }
    if (((struct o_n22415 *)&((struct o_101d3880_0 *)self)->a_4c[(int32_t)((uint32_t)ebp)])->a_0[(uint8_t)arg1] != 0)
    {
        eax = (uint32_t)ebp * 9u;
        ecx = ((struct o_n22415 *)&((struct o_101d3880_0 *)self)->a_4c[(int32_t)((uint32_t)ebp)])->a_0[(uint8_t)arg1];
        esi = (uintptr_t)(&((struct o_n22415 *)&((struct o_101d3880_0 *)self)->a_4c[(int32_t)((uint32_t)ebp)])->a_0[(uint8_t)arg1]);
        *out_edx = (uint8_t)arg1;
        {
            l_10.f_0 = 0u;
            t6 = (XI_AT(-24) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)ecx, 4u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = YkFurniture_ResetColor((struct o_101ce9e0_0 *)((struct o_100196e0_v1 *)esi)->f_0_4, 4u, (*out_edx), out_edx);
        t9 = (*out_edx);
        {
            pnx_callee_eax = t8;
            t10 = (PlantMenu_GetWord58((struct o_101190f0_0 *)((struct o_100196e0_v1 *)esi)->f_0_4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        ((struct o_101d3880_0 *)self)->f_7e6 = (uint16_t)((uint16_t)t10);
    }
    return reg_eax;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_change_furniture_mode(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkMyroom_YkMyroom_change_furniture_mode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
