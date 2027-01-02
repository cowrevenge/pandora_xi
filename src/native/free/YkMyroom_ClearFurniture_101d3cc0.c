/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3cc0 */
#define XI_TYPED
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "FurnitureLocatedInfo_Init_101cecf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

void YkMyroom_ClearFurniture(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10119110_v174 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)((uint32_t)arg_0xc)) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0xc));
        goto L_101d3cff;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0xc));
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x267u, (*out_edx), 0xeu, 0x267u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    (XI_AT(-48) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d3bd0, 0u, t1, 0u, 0u, 0u, (*out_ebp), (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    return;
L_101d3cff:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_101d3d7c;
    }
    arg_0xc = 2u;
    ecx = self;
    edx = in_edx;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    edi = self + 0x4cu;
L_101d3d14:;
    esi = 0u;
L_101d3d16:;
    if ((*((struct o_10062900_v318 **)edi)) != 0)
    {
        eax = (uintptr_t)(*((struct o_10062900_v318 **)edi));
        t3 = ((struct o_10062900_v318 *)eax)->f_10;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((struct o_10119110_v174 *)CTkInspect_fn_100eb490(t3, esi, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0)
        {
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = (uintptr_t)t4;
            ecx = t5;
            edx = t6;
            if (((struct o_10119110_v174 *)eax)->f_10 == 0u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10119110_v174 *)eax)->f_10;
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10119110_v174 *)eax)->f_10;
                ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
            }
        }
    }
    if (((int32_t)((uint32_t)esi + 1u)) < 81)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uintptr_t)(((struct o_10062900_v318 **)edi) + (1));
        goto L_101d3d16;
    }
    edi = (uintptr_t)(((struct o_10062900_v318 **)edi) + (1));
    t7 = (uint32_t)arg_0xc - 1u;
    t8 = arg_0xc;
    arg_0xc = t7;
    if (t8 != 1u)
    {
        goto L_101d3d14;
    }
    eax = t7;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_101d3d7c;
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(((void *)(*out_ecx)), 0x35u, (*out_edx), 0xcu, 0x35u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    (XI_AT(-48) menu_holdtime_fn_10210f10((struct o_10210f10_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d3bb0, 0u, t9, (*out_eax), &pnx_callee_eax, out_edx));
    return;
L_101d3d7c:;
    esi = 0u;
L_101d3d82:;
    *out_ebx = ebx;
    *out_ebp = self;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_18.f_0 = arg1;
        t11 = ((XI_AT(-36) YkMyroom_CloseFurniture((struct o_101d3c40_0 *)self, 0u, (uint32_t)esi, 1u, (*out_ebp), (*out_ebx), (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_ebx = ebx;
    *out_ebp = self;
    *out_edx = t12;
    {
        l_18.f_0 = arg1;
        t13 = ((XI_AT(-36) YkMyroom_CloseFurniture((struct o_101d3c40_0 *)self, 0u, (uint32_t)esi, 9u, (*out_ebp), (*out_ebx), (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 81)
    {
        eax = t13;
        edx = t14;
        esi = ((uint32_t)esi) + 1u;
        goto L_101d3d82;
    }
    eax = t13;
    edx = t14;
    {
        pnx_callee_ebp = (*out_ebp);
        pnx_callee_ebx = (*out_ebx);
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        FurnitureLocatedInfo_Init(((struct o_101d3cc0_0 *)self)->f_14, (*out_eax), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    }
    *out_ebx = in_ebx;
    *out_ebp = in_ebp;
    return;
}

#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_ClearFurniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YkMyroom_ClearFurniture((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
