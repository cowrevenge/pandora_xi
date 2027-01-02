/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d7a0 */
#define XI_TYPED
#include "SortConfirmMenu_ctor_step_ClearWords_1022d7a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_wrapper_1022db80.h"
#include "MenuPanels_LoadStringTable_1022eee0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Scene_GetTableValue_1025b580.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t SortConfirmMenu_ctor_step_ClearWords(uint32_t pnx_entry, void *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10001520_v178 *machine_ebx, struct o_1022d7a0_15 *machine_edi, struct o_1022d7a0_16 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint16_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_n23272 *)(uintptr_t)(xi_my + (-116)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint16_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uint16_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint16_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint16_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint16_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint16_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint16_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint16_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint16_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    uint16_t l_78;
    struct o_n23272 l_74;
    struct o_10005a40_v6732 l_6c;
    uint16_t l_68;
    struct o_10005a40_v6732 l_64;
    uint16_t l_60;
    struct o_10005a40_v6732 l_5c;
    uint16_t l_58;
    struct o_10005a40_v6732 l_54;
    uint16_t l_50;
    struct o_10005a40_v6732 l_4c;
    uint16_t l_48;
    struct o_10005a40_v6732 l_44;
    uint16_t l_40;
    struct o_10005a40_v6732 l_3c;
    uint16_t l_38;
    struct o_10005a40_v6732 l_34;
    uint16_t l_30;
    struct o_10005a40_v6732 l_2c;
    uint16_t l_28;
    struct o_10005a40_v6732 l_24;
    uint16_t l_20;
    struct o_10005a40_v6732 l_1c;
    uint16_t l_18;
    struct o_10005a40_v6732 l_14;
    uint16_t l_10;
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102217a0_v17 *t1;
    uintptr_t t10;
    void *t11;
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
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_102217a0_v17 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    struct o_10144d60_v128 *t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebx = l_7c.f_0;
            *out_ebx = l_7c.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1022d7b6;
        case 2:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebx = l_7c.f_0;
            *out_ebx = l_7c.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1022d7c4;
        case 3:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebx = l_7c.f_0;
            *out_ebx = l_7c.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1022d7ca;
        case 4:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1022d7da;
        case 5:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1022d7fd;
        case 6:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1022d803;
        case 7:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1022d985;
        case 8:
            eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1022d9b4;
        default:
            break;
    }
    l_7c.f_0 = in_ebx;
    l_80.f_0 = in_esi;
    l_84.f_0 = in_edi;
    l_88.f_0 = 0x74u;
    {
        l_84.f_0 = in_edi;
        l_80.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_102217a0_v17 *)(*out_eax));
        *out_edx = in_edx;
        t1 = ((struct o_102217a0_v17 *)(XI_AT(-140) Allocator_Generic(XI_ROOM(0x74u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
    E_1022d7c4:;
        g_10668378 = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
    E_1022d7b6:;
        *out_eax = (uintptr_t)((struct o_102217a0_v17 *)eax);
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t4 = ((XI_AT(-136) KaListBox_ctor_wrapper((struct o_1022db80_0 *)((struct o_102217a0_v17 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_102217a0_v17 *)pnx_callee_eax));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        g_10668378 = (uintptr_t)t4;
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
E_1022d7ca:;
    l_88.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_84.f_0 = in_edi;
        l_80.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_10144d60_v128 *)(XI_AT(-140) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = (uintptr_t)t8;
        edx = t9;
    E_1022d7fd:;
        g_1066837c = 0;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        esi = (uintptr_t)t7;
    E_1022d7da:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_1022d7a0_v88 *)esi)->p_4));
        t11 = ((void *)(*out_ecx));
        t12 = (*out_edx);
        ((struct o_1022d7a0_v88 *)esi)->f_e = (uint16_t)0xffffu;
        ((struct o_1022d7a0_v88 *)esi)->f_8 = 0u;
        ((struct o_1022d7a0_v88 *)esi)->f_c = (uint8_t)1u;
        ((struct o_1022d7a0_v88 *)esi)->f_0 = (struct o_100013c0_t3 *)c_1033c578;
        g_1066837c = (struct o_101450c0_v17 *)((struct o_1022d7a0_v88 *)esi);
        eax = t10;
        ecx = (uintptr_t)t11;
        edx = t12;
    }
E_1022d803:;
    l_88.f_0 = 0x15u;
    l_8c.f_0 = 0xdu;
    l_78 = (uint16_t)0x49u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0x15u, (*out_edx), 0xdu, 0x15u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_90.f_0 = 0x16u;
    l_94.f_0 = 0xdu;
    l_74.a_0[0].f_0_4 = t13;
    *(&l_74.a_0[0].f_4) = (uint16_t)0x4au;
    *out_ecx = t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0x16u, (*out_edx), 0xdu, 0x16u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_98.f_0 = 0x17u;
    l_9c.f_0 = 0xdu;
    l_6c.f_0 = t16;
    l_68 = (uint16_t)0x4bu;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll((void *)(*out_ecx), 0x17u, (*out_edx), 0xdu, 0x17u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_a0.f_0 = 0x18u;
    l_a4.f_0 = 0xdu;
    l_64.f_0 = t19;
    l_60 = (uint16_t)0x4cu;
    *out_ecx = t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll((void *)(*out_ecx), 0x18u, (*out_edx), 0xdu, 0x18u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_a8.f_0 = 0x83u;
    l_ac.f_0 = 0xdu;
    l_5c.f_0 = t22;
    l_58 = (uint16_t)0x4du;
    *out_ecx = t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll((void *)(*out_ecx), 0x83u, (*out_edx), 0xdu, 0x83u, &pnx_callee_eax, out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_b0.f_0 = 0x86u;
    l_b4.f_0 = 0xdu;
    l_54.f_0 = t25;
    l_50 = (uint16_t)0x4eu;
    *out_ecx = t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll((void *)(*out_ecx), 0x86u, (*out_edx), 0xdu, 0x86u, &pnx_callee_eax, out_ecx, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    l_b8.f_0 = 0x87u;
    l_bc.f_0 = 0xdu;
    l_4c.f_0 = t28;
    l_48 = (uint16_t)0x4fu;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll((void *)(*out_ecx), 0x87u, (*out_edx), 0xdu, 0x87u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_c0.f_0 = 0x8fu;
    l_c4.f_0 = 0xdu;
    l_44.f_0 = t31;
    l_40 = (uint16_t)0x50u;
    *out_ecx = t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll((void *)(*out_ecx), 0x8fu, (*out_edx), 0xdu, 0x8fu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    l_3c.f_0 = t34;
    l_38 = (uint16_t)0x51u;
    l_88.f_0 = 0x90u;
    l_8c.f_0 = 0xdu;
    *out_ecx = t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll((void *)(*out_ecx), 0x90u, (*out_edx), 0xdu, 0x90u, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_90.f_0 = 0x9fu;
    l_94.f_0 = 0xdu;
    l_34.f_0 = t37;
    l_30 = (uint16_t)0x55u;
    *out_ecx = t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll((void *)(*out_ecx), 0x9fu, (*out_edx), 0xdu, 0x9fu, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_98.f_0 = 0xb7u;
    l_9c.f_0 = 0xdu;
    l_2c.f_0 = t40;
    l_28 = (uint16_t)0x56u;
    *out_ecx = t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll((void *)(*out_ecx), 0xb7u, (*out_edx), 0xdu, 0xb7u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    l_a0.f_0 = 0xbcu;
    l_a4.f_0 = 0xdu;
    l_24.f_0 = t43;
    l_20 = (uint16_t)0x57u;
    *out_ecx = t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll((void *)(*out_ecx), 0xbcu, (*out_edx), 0xdu, 0xbcu, &pnx_callee_eax, out_ecx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_a8.f_0 = 0x98u;
    l_ac.f_0 = 0xdu;
    l_1c.f_0 = t46;
    l_18 = (uint16_t)0x52u;
    *out_ecx = t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll((void *)(*out_ecx), 0x98u, (*out_edx), 0xdu, 0x98u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    l_b0.f_0 = 0x99u;
    l_b4.f_0 = 0xdu;
    l_14.f_0 = t49;
    l_10 = (uint16_t)0x53u;
    *out_ecx = t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll((void *)(*out_ecx), 0x99u, (*out_edx), 0xdu, 0x99u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    l_b8.f_0 = 0x9au;
    l_bc.f_0 = 0xdu;
    l_c.f_0 = t52;
    l_8 = (uint16_t)0x54u;
    *out_ecx = t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll((void *)(*out_ecx), 0x9au, (*out_edx), 0xdu, 0x9au, &pnx_callee_eax, out_ecx, out_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    l_4.f_0 = t55;
    ecx = t56;
    edx = t57;
    ebx = (uintptr_t)(g_1066833c);
    esi = (uintptr_t)(&g_10667a90);
    edi = (uintptr_t)(&l_74);
L_1022d985:;
E_1022d985:;
    t58 = ((struct o_1022d7a0_v251 *)edi)[-1].f_4;
    l_88.f_0 = t58;
    *out_eax = t58;
    t59 = Scene_GetTableValue(t58, edx, out_edx);
    t60 = (*out_edx);
    l_88.f_0 = t59;
    *out_edx = t60;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (XI_AT(-140) MenuPanels_LoadStringTable(0u, (struct o_1022eee0_1 *)((struct o_1022d620_v10 *)esi), t59, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1004e8d0_v14858 *)reg_ebp, (struct o_1022eee0_1 *)(*out_ebx), (struct o_10001520_v17 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t62 = (*out_edx);
    t63 = (uint32_t)((struct o_1022d7a0_v251 *)edi)->f_0_4;
    *((uint32_t *)ebx) = t63;
    if ((uintptr_t)((((struct o_1022d620_v10 *)esi) + (1))) < (uintptr_t)(g_1066833c))
    {
        ecx = t63;
        edx = t62;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
        esi = (uintptr_t)((((struct o_1022d620_v10 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_1022d7a0_v251 *)edi) + (1)));
        goto L_1022d985;
    }
    eax = t61;
E_1022d9b4:;
    *out_ebx = l_7c.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_ctor_step_ClearWords(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a17) SortConfirmMenu_ctor_step_ClearWords(((a0) == 0x1022d7b6u ? 1u : (a0) == 0x1022d7c4u ? 2u : (a0) == 0x1022d7cau ? 3u : (a0) == 0x1022d7dau ? 4u : (a0) == 0x1022d7fdu ? 5u : (a0) == 0x1022d803u ? 6u : (a0) == 0x1022d985u ? 7u : (a0) == 0x1022d9b4u ? 8u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_10001520_v178 *)(uintptr_t)(a14), (struct o_1022d7a0_15 *)(uintptr_t)(a15), (struct o_1022d7a0_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
