/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156e80 */
#define XI_TYPED
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"

void TargetMenu_do_GetEntryPtr_method(struct o_100c0500_v2409 *arg1, struct o_100186c0_v21 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100186c0_v21 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_10156ea4;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_10156e9d;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10156ea7;
    }
L_10156e9d:;
    eax = 1u;
L_10156ead:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10156eb4;
        case 1:
            goto L_10156ed6;
        case 2:
            goto L_10156efc;
        case 3:
            goto L_10156f5a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10156ea4:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10156ea7:;
    if (!cf && !zf)
    {
        goto L_10156fb2;
    }
    goto L_10156ead;
L_10156eb4:;
    *out_eax = (uintptr_t)arg2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)arg2, 0u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_edx = t27;
    (XI_AT(-20) forward_to_XiString_Assign_cstr_stub_b((struct o_10043f00_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), t26, &reg_ecx));
    t28 = (*out_edx);
    *out_edx = t28;
    return;
L_10156ed6:;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg2;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)arg2, 0u, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_100186c0_v21 *)pnx_callee_eax));
    }
    t24 = (*out_edx);
    *out_edx = t24;
    (XI_AT(-28) KaBuffData_do_Assign_cstr((struct o_102588c0_0 *)arg1, 3u, (uintptr_t)t23, 0xffffffffu, (*out_edx), &reg_ecx, out_edx));
    t25 = (*out_edx);
    *out_edx = t25;
    return;
L_10156efc:;
    if (arg3 != 0)
    {
        goto L_10156f35;
    }
    *out_eax = arg3;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)arg2, 1u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)arg2, 0u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    ((XI_AT(-28) TargetMenuSubB_wraps_Assign_cstr((struct o_102586d0_0 *)arg1, 0u, t15, t13, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t17 = (*out_edx);
    *out_edx = t17;
    return;
L_10156f35:;
    *out_eax = arg3;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)arg2, 3u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)arg2, 2u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t21 = (*out_edx);
    *out_edx = t21;
    ((XI_AT(-28) TargetMenuSubB_wraps_Assign_cstr((struct o_102586d0_0 *)arg1, 0u, t20, t18, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    *out_edx = t22;
    return;
L_10156f5a:;
    if (arg3 != 0)
    {
        *out_eax = arg3;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)arg2, 5u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t7 = (*out_edx);
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)arg2, 4u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_10 = t6;
        loc_14 = t8;
        loc_18 = 3u;
    }
    else
    {
        *out_eax = arg3;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)arg2, 2u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_edx);
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)arg2, 1u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        }
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        loc_10 = t2;
        loc_14 = t4;
        loc_18 = 0u;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (DmsgText_GetDwordEntry_wrapper((struct o_101540a0_2 *)arg2, loc_18, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    (XI_AT(-36) XiString_Assign_cstr_wrapper_b((struct o_10258a80_0 *)arg1, loc_14, loc_10, 3u, 0u, t10, out_edx));
    t12 = (*out_edx);
    edx = t12;
L_10156fb2:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_do_GetEntryPtr_method(a0, a1, a2, a3, a4, a5) (XI_SP(a3) TargetMenu_do_GetEntryPtr_method((struct o_100c0500_v2409 *)(uintptr_t)(a0), (struct o_100186c0_v21 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
