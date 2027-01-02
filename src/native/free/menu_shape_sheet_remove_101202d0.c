/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101202d0 */
#define XI_TYPED
#include "menu_shape_sheet_remove_101202d0.h"
#include "CTkMenuData_GetFrame_1011b310.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveItem_10126620.h"
#include "fn_10312980_10312980.h"
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "menu_shape_sheet_remove_step_GetHeadPosition_101203f0.h"
#include "operator_delete_10311bf0.h"

void menu_shape_sheet_remove(uint32_t pnx_entry, struct o_1011e360_v74 *self, uintptr_t *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_1011e360_v74 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_1002c7e0_v5 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101202f7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c.f_0;
            goto E_101202fb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_101202ff;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012030f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = l_8.f_0;
            goto E_10120325;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012033a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10120347;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012034d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10120356;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10120358;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012035f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10120379;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012038b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012039a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1012039e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101203aa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = l_8.f_0;
            goto E_101203ae;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = l_8.f_0;
            goto E_101203b2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = l_8.f_0;
            goto E_101203c2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c.f_0;
            goto E_101203dc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_101203de;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_4.f_0 = (uintptr_t)self;
    l_18.f_0 = *arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-28) menu_shape_sheet_remove_step_GetHeadPosition((struct o_101203f0_0 *)self, *arg1, (*out_eax), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    l_c.f_0 = t1;
    if (t1 == 0u)
    {
        ebx = (uint32_t)in_ebx;
        ebp = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        loc_c = t1;
    E_101202f7:;
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_ebp;
        edi = (uintptr_t)self;
        loc_10 = in_esi;
        loc_14 = in_edi;
        loc_4 = (uintptr_t)self;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
    L_101202ff:;
    E_101202ff:;
        l_20.f_0 = esi;
        *out_eax = eax;
        t3 = (XI_AT(-36) CTkObList_RemoveItem((struct o_10005a40_v6732 *)((struct o_1011e360_v74 *)edi), esi, (uint32_t)(*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = t3;
        }
        else
        {
            eax = t3;
            edx = t4;
        E_1012030f:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t5 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(((uintptr_t *)&g_10621838.f_1c)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t6 = (*out_edx);
            l_8.f_0 = t5;
            if (t5 == 0u)
            {
                eax = t5;
                edx = t6;
                goto L_101203ae;
            }
            eax = t5;
            loc_8 = t5;
        L_10120325:;
        E_10120325:;
            l_20.f_0 = (uintptr_t)(&l_8);
            *out_eax = eax;
            t7 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_8), (uintptr_t)(&l_8), out_edx);
            t8 = (*out_edx);
            if (t7 == 0u)
            {
                edx = t8;
            }
            else
            {
                eax = t7;
                edx = t8;
                ebx = t7;
            E_1012033a:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (CTkMenuData_GetFrame((struct o_1011b310_0 *)((struct o_1011a8f0_v214 *)ebx), &pnx_callee_eax), pnx_callee_eax);
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (t9 == 0)
                {
                    edx = t11;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    edi = t9;
                E_10120347:;
                    if (((struct o_100013c0_t3 *)edi)->f_0 != 0u)
                    {
                        eax = ((struct o_100013c0_t3 *)edi)->f_0;
                    E_1012034d:;
                        if (((struct o_100016c0_v553 *)eax)->f_14 != 0u)
                        {
                        E_10120356:;
                            ebp = 0u;
                            esi = 0u;
                        L_10120358:;
                        E_10120358:;
                            if (((struct o_101202d0_v229 *)edi)->f_4 != 0u)
                            {
                                eax = ((struct o_101202d0_v229 *)edi)->f_4;
                            E_1012035f:;
                                l_20.f_0 = 0x10u;
                                l_24.f_0 = *arg1;
                                t12 = ((uint32_t)eax + (uint32_t)esi) + 4u;
                                l_28.f_0 = t12;
                                *out_eax = t12;
                                *out_edx = *arg1;
                                t13 = *arg1;
                                t14 = (uint32_t)fn_10312980((struct x_menu_conf1 *)t12, (void *)t13, 0x10u, 0u);
                                t15 = (*out_edx);
                                if (t14 == 0u)
                                {
                                    eax = t14;
                                    edx = t15;
                                E_10120379:;
                                    *out_eax = eax;
                                    {
                                        pnx_callee_eax = (*out_eax);
                                        t16 = (CTkMenuData_GetFrame((struct o_1011b310_0 *)((struct o_1011a8f0_v214 *)ebx), &pnx_callee_eax), ((struct o_1002c7e0_v5 *)pnx_callee_eax));
                                    }
                                    *(uint32_t *)(esi + t16->f_4 + 24) = 0u;
                                }
                            }
                        E_1012038b:;
                            if (((int32_t)(ebp + 1u)) < ((int32_t)((struct o_100016c0_v553 *)((struct o_101202d0_v229 *)edi)->f_0)->f_14))
                            {
                                ebp = ebp + 1u;
                                esi = (uint32_t)esi + 0x1cu;
                                goto L_10120358;
                            }
                            edx = ((struct o_101202d0_v229 *)edi)->f_0;
                        E_1012039a:;
                            esi = l_c.f_0;
                        }
                    }
                }
            }
        E_1012039e:;
            if (l_8.f_0 != 0u)
            {
                eax = l_8.f_0;
                loc_8 = l_8.f_0;
                goto L_10120325;
            }
            eax = l_8.f_0;
        E_101203aa:;
            edi = l_4.f_0;
        L_101203ae:;
        E_101203ae:;
            if (esi != 0)
            {
            E_101203b2:;
                *out_eax = eax;
                *out_edx = edx;
                t17 = ((XI_AT(-32) menu_do_GetHeadPosition_a((struct o_1011dff0_0 *)((struct o_10120200_t3 *)esi), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                l_20.f_0 = (uintptr_t)((struct o_10120200_t3 *)esi);
                t20 = (uint32_t)(XI_AT(-36) operator_delete((uintptr_t)((struct o_10120200_t3 *)esi), &pnx_callee_eax, out_ecx));
                eax = t20;
            }
        }
    E_101203c2:;
        l_20.f_0 = *arg1;
        *out_eax = eax;
        *out_edx = *arg1;
        t21 = *arg1;
        t22 = (XI_AT(-36) menu_shape_sheet_remove_step_GetHeadPosition((struct o_101203f0_0 *)((struct o_1011e360_v74 *)edi), t21, (*out_eax), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t23 = (*out_edx);
        l_c.f_0 = t22;
        if (t22 != 0u)
        {
            eax = t22;
            edx = t23;
            loc_c = t22;
            goto L_101202fb;
        }
    E_101203dc:;
        ebx = l_18.f_0;
        ebp = l_1c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
E_101203de:;
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    return;
L_101202fb:;
E_101202fb:;
    esi = loc_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_4 = l_4.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_101202ff;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_remove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) menu_shape_sheet_remove(((a0) == 0x101202f7u ? 1u : (a0) == 0x101202fbu ? 2u : (a0) == 0x101202ffu ? 3u : (a0) == 0x1012030fu ? 4u : (a0) == 0x10120325u ? 5u : (a0) == 0x1012033au ? 6u : (a0) == 0x10120347u ? 7u : (a0) == 0x1012034du ? 8u : (a0) == 0x10120356u ? 9u : (a0) == 0x10120358u ? 10u : (a0) == 0x1012035fu ? 11u : (a0) == 0x10120379u ? 12u : (a0) == 0x1012038bu ? 13u : (a0) == 0x1012039au ? 14u : (a0) == 0x1012039eu ? 15u : (a0) == 0x101203aau ? 16u : (a0) == 0x101203aeu ? 17u : (a0) == 0x101203b2u ? 18u : (a0) == 0x101203c2u ? 19u : (a0) == 0x101203dcu ? 20u : (a0) == 0x101203deu ? 21u : 0u), (struct o_1011e360_v74 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_1011e360_v74 *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
