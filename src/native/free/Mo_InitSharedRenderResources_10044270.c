/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044270 */
#define XI_TYPED
#include "Mo_InitSharedRenderResources_10044270.h"
#include "Allocator_Generic_10311bfb.h"
#include "App_InitScene_shared_step_a_1000ad70.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CMoDX_CreateTexture_1006a150.h"
#include "DynVB_Constructor_10043df0.h"
#include "DynVB_Create_10043e50.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexRef_ResolveByName_10075520.h"
#include "rand_seed_1006bd90.h"

uintptr_t Mo_InitSharedRenderResources(uint32_t pnx_entry, void *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10044270_v174 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10044270_v174 *t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    struct o_1003ebf0_v220 *t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1004427c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100442bd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100442c1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100442c3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100442ce;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100442d5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100442dc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100442e3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100442ea;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100442f0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004430e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044339;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044349;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044350;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044357;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004435e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044364;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004436b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044372;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044379;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044380;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044386;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004438d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044394;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004439b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443a2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443a8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443af;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443b6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443bd;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443c4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443ca;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443d1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443d8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443df;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443e6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100443ec;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044400;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044414;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004442b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044442;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044459;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044463;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1004446a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10044478;
        default:
            break;
    }
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = 0x1105u;
    rand_seed(0x1105u, out_edx);
E_1004427c:;
    t1 = g_10353418;
    t2 = g_10353408;
    g_1047bb98 = g_10353414;
    t3 = g_1035340c;
    g_1047bb9c = t1;
    t4 = g_1047d128;
    g_1047bb90 = (struct o_100224d0_v1165 *)t2;
    g_1047bb94 = t3;
    if (((struct o_100108b0_v467 *)t4)->f_40008 == 0)
    {
        edx = t2;
    E_100442c1:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100108b0_v467 *)t4)->f_40008;
        edx = t2;
    E_100442bd:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100442c3:;
    l_c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-16) TexRef_ResolveByName((uintptr_t)(&g_1047bb90), (struct o_100224d0_v1129 *)eax, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_100442ce:;
    l_c.f_0 = 0x10u;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (uint32_t)(XI_AT(-16) Mem_AllocDefault(0x10u, (*out_edx), out_ecx, out_edx));
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
E_100442d5:;
    if (eax == 0)
    {
    E_100442ea:;
        g_1047bb88 = 0;
    }
    else
    {
    E_100442dc:;
        *out_eax = (uintptr_t)((struct o_10044270_v165 *)eax);
        t10 = CAcc_ctor((struct o_1000cfb0_0 *)((struct o_10044270_v165 *)eax));
        eax = t10;
    E_100442e3:;
        g_1047bb88 = (struct o_10044270_v174 *)eax;
    }
E_100442f0:;
    l_c.f_0 = (uintptr_t)(&l_4);
    l_10.f_0 = 0x100u;
    l_14.f_0 = 0x100u;
    *(uint32_t *)&l_4 = 0u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-24) CMoDX_CreateTexture(0u, (struct o_1006a150_1 *)g_1047bfa8, 0x100u, 0x100u, (uintptr_t)(&l_4), &pnx_callee_eax));
    }
    eax = t11;
E_1004430e:;
    l_c.f_0 = 0x100u;
    l_10.f_0 = 0x100u;
    *(uint32_t *)&g_1047bb88->f_4 = (uint32_t)eax;
    t12 = *(uint32_t *)&l_4;
    t13 = g_1047bb88;
    *(uint32_t *)&t13->f_8 = (uint32_t)t12;
    *out_eax = t12;
    *out_edx = (uintptr_t)t13;
    t14 = (XI_AT(-20) App_InitScene_shared_step_a((struct o_1000ad70_0 *)g_1045666c, 0x100u, 0x100u, (*out_esi), &pnx_callee_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10044339:;
    l_c.f_0 = 0x48u;
    t16 = g_1047bb88;
    *(uint32_t *)&t16->f_c = (uint32_t)eax;
    *out_eax = eax;
    {
        l_8.f_0 = l_8.f_0;
        *(uint32_t *)&l_4 = *(uint32_t *)&l_4;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t17 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10044349:;
    if (eax == 0)
    {
    E_1004435e:;
        g_1047bba0 = 0;
    }
    else
    {
    E_10044350:;
        *out_eax = (uintptr_t)((struct o_1003e6b0_v94 *)eax);
        *out_edx = edx;
        t20 = DynVB_Constructor((struct o_10043df0_0 *)((struct o_1003e6b0_v94 *)eax), out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_10044357:;
        g_1047bba0 = (struct o_1003ebf0_v220 *)eax;
    }
E_10044364:;
    l_c.f_0 = 0x48u;
    *out_eax = eax;
    {
        l_8.f_0 = l_8.f_0;
        *(uint32_t *)&l_4 = *(uint32_t *)&l_4;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t23 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_1004436b:;
    if (eax == 0)
    {
    E_10044380:;
        g_1047bba4 = 0;
    }
    else
    {
    E_10044372:;
        *out_eax = (uintptr_t)((struct o_1003e6b0_v94 *)eax);
        *out_edx = edx;
        t26 = DynVB_Constructor((struct o_10043df0_0 *)((struct o_1003e6b0_v94 *)eax), out_edx);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_10044379:;
        g_1047bba4 = (struct o_10044490_v10 *)eax;
    }
E_10044386:;
    l_c.f_0 = 0x48u;
    *out_eax = eax;
    {
        l_8.f_0 = l_8.f_0;
        *(uint32_t *)&l_4 = *(uint32_t *)&l_4;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t29 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_1004438d:;
    if (eax == 0)
    {
    E_100443a2:;
        g_1047bba8 = 0;
    }
    else
    {
    E_10044394:;
        *out_eax = (uintptr_t)((struct o_1003e6b0_v94 *)eax);
        *out_edx = edx;
        t32 = DynVB_Constructor((struct o_10043df0_0 *)((struct o_1003e6b0_v94 *)eax), out_edx);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    E_1004439b:;
        g_1047bba8 = (struct o_1003ebf0_v220 *)eax;
    }
E_100443a8:;
    l_c.f_0 = 0x48u;
    *out_eax = eax;
    {
        l_8.f_0 = l_8.f_0;
        *(uint32_t *)&l_4 = *(uint32_t *)&l_4;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t35 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = (uint32_t)(*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_100443af:;
    if (eax == 0)
    {
    E_100443c4:;
        g_1047bbac = 0;
    }
    else
    {
    E_100443b6:;
        *out_eax = (uintptr_t)((struct o_1003e6b0_v94 *)eax);
        *out_edx = edx;
        t38 = DynVB_Constructor((struct o_10043df0_0 *)((struct o_1003e6b0_v94 *)eax), out_edx);
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    E_100443bd:;
        g_1047bbac = (struct o_10044490_v10 *)eax;
    }
E_100443ca:;
    l_c.f_0 = 0x48u;
    *out_eax = eax;
    {
        l_8.f_0 = l_8.f_0;
        *(uint32_t *)&l_4 = *(uint32_t *)&l_4;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t41 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t42 = (uint32_t)(*out_edx);
    eax = t41;
    edx = t42;
E_100443d1:;
    if (eax == 0)
    {
    E_100443e6:;
        g_1047bbb0 = 0;
    }
    else
    {
    E_100443d8:;
        *out_eax = (uintptr_t)((struct o_1003e6b0_v94 *)eax);
        *out_edx = edx;
        t43 = DynVB_Constructor((struct o_10043df0_0 *)((struct o_1003e6b0_v94 *)eax), out_edx);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_100443df:;
        g_1047bbb0 = (struct o_1003ebf0_v220 *)eax;
    }
E_100443ec:;
    l_c.f_0 = 1u;
    l_10.f_0 = 0x42u;
    l_14.f_0 = 0x1000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = 1u;
        t45 = (XI_AT(-24) DynVB_Create((struct o_10043e50_0 *)g_1047bba0, 0x1000u, 0x42u, 0u, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10044400:;
    l_c.f_0 = 1u;
    l_10.f_0 = 0x44u;
    l_14.f_0 = 0x1000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = 1u;
        t47 = (XI_AT(-24) DynVB_Create((struct o_10043e50_0 *)g_1047bba4, 0x1000u, 0x44u, 0u, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_10044414:;
    l_c.f_0 = 1u;
    l_10.f_0 = 0x144u;
    l_14.f_0 = 0x1000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = 1u;
        t49 = (XI_AT(-24) DynVB_Create((struct o_10043e50_0 *)g_1047bba8, 0x1000u, 0x144u, 0u, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1004442b:;
    l_c.f_0 = 1u;
    l_10.f_0 = 0x142u;
    l_14.f_0 = 0x1000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = 1u;
        t51 = (XI_AT(-24) DynVB_Create((struct o_10043e50_0 *)g_1047bbac, 0x1000u, 0x142u, 0u, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_10044442:;
    l_c.f_0 = 1u;
    l_10.f_0 = 0x152u;
    l_14.f_0 = 0x2000u;
    *out_eax = eax;
    *out_edx = edx;
    t53 = g_1047bbb0;
    {
        l_c.f_0 = 1u;
        t54 = (XI_AT(-24) DynVB_Create((struct o_10043e50_0 *)t53, 0x2000u, 0x152u, 0u, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_10044459:;
    l_c.f_0 = 0xd0u;
    *out_eax = eax;
    t57 = (uint32_t)(XI_AT(-16) Mem_AllocDefault(0xd0u, (*out_edx), out_ecx, out_edx));
    eax = t57;
E_10044463:;
    if (eax == 0)
    {
        goto L_10044478;
    }
E_1004446a:;
    ((struct o_10019270_0 *)eax)->f_0 = (uintptr_t)c_1032afd8;
    g_1047bbb4 = (struct o_n21909 *)((struct o_10019270_0 *)eax);
    *out_esi = l_8.f_0;
    return (uintptr_t)((struct o_10019270_0 *)eax);
L_10044478:;
E_10044478:;
    g_1047bbb4 = 0;
    *out_esi = l_8.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mo_InitSharedRenderResources(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) Mo_InitSharedRenderResources(((a0) == 0x1004427cu ? 1u : (a0) == 0x100442bdu ? 2u : (a0) == 0x100442c1u ? 3u : (a0) == 0x100442c3u ? 4u : (a0) == 0x100442ceu ? 5u : (a0) == 0x100442d5u ? 6u : (a0) == 0x100442dcu ? 7u : (a0) == 0x100442e3u ? 8u : (a0) == 0x100442eau ? 9u : (a0) == 0x100442f0u ? 10u : (a0) == 0x1004430eu ? 11u : (a0) == 0x10044339u ? 12u : (a0) == 0x10044349u ? 13u : (a0) == 0x10044350u ? 14u : (a0) == 0x10044357u ? 15u : (a0) == 0x1004435eu ? 16u : (a0) == 0x10044364u ? 17u : (a0) == 0x1004436bu ? 18u : (a0) == 0x10044372u ? 19u : (a0) == 0x10044379u ? 20u : (a0) == 0x10044380u ? 21u : (a0) == 0x10044386u ? 22u : (a0) == 0x1004438du ? 23u : (a0) == 0x10044394u ? 24u : (a0) == 0x1004439bu ? 25u : (a0) == 0x100443a2u ? 26u : (a0) == 0x100443a8u ? 27u : (a0) == 0x100443afu ? 28u : (a0) == 0x100443b6u ? 29u : (a0) == 0x100443bdu ? 30u : (a0) == 0x100443c4u ? 31u : (a0) == 0x100443cau ? 32u : (a0) == 0x100443d1u ? 33u : (a0) == 0x100443d8u ? 34u : (a0) == 0x100443dfu ? 35u : (a0) == 0x100443e6u ? 36u : (a0) == 0x100443ecu ? 37u : (a0) == 0x10044400u ? 38u : (a0) == 0x10044414u ? 39u : (a0) == 0x1004442bu ? 40u : (a0) == 0x10044442u ? 41u : (a0) == 0x10044459u ? 42u : (a0) == 0x10044463u ? 43u : (a0) == 0x1004446au ? 44u : (a0) == 0x10044478u ? 45u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
