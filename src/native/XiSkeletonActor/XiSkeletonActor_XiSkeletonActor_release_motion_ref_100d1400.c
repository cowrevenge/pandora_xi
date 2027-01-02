/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1400 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_release_motion_ref_100d1400.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "YmResource_fn_10071060_10071060.h"
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_release_motion_ref(uintptr_t arg1, struct o_100d1400_1 *arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_100d1400_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_4), (*out_edx), out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = ((struct o_100d1400_t3 *)(XI_AT(-8) cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(&arg2->p_4), (uint32_t)reg_esi, &pnx_callee_eax, out_edx)));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        }
        else
        {
            eax = (uintptr_t)t3;
            l_8.f_0 = arg2->f_0;
            l_c.f_0 = arg1;
            *out_eax = (uintptr_t)((struct o_100d1400_t3 *)eax);
            *out_edx = arg1;
            t5 = (XI_AT(-16) ActorModelParts_ProcessResidentListEntries((uintptr_t)((struct o_100d1400_t3 *)eax), arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, arg2->f_0, &pnx_callee_eax, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    if (arg2 != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t7 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&arg2->p_4));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        l_8.f_0 = (uintptr_t)arg2;
        *out_edx = t9;
        t10 = (uint32_t)(XI_AT(-12) operator_delete((uintptr_t)arg2, &pnx_callee_eax, out_ecx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_release_motion_ref(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_release_motion_ref((uintptr_t)(uintptr_t)(a0), (struct o_100d1400_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
