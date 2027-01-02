/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f420 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_inner_step_1000f420.h"
#include "com_registrar_update_typelib_keys_shared_step_a_1000eee0.h"

/* not converted yet: com_registrar_update_typelib_keys_shared_step_b */
#ifdef XI_JUDGE32
#include "com_registrar_update_typelib_keys_shared_step_b_1000e0f0.h"
#ifdef XI_STACK
#define com_registrar_update_typelib_keys_shared_step_b(sp, a0, a1, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(com_registrar_update_typelib_keys_shared_step_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define com_registrar_update_typelib_keys_shared_step_b(sp, a0, a1, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(com_registrar_update_typelib_keys_shared_step_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t com_registrar_update_typelib_keys_shared_step_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define com_registrar_update_typelib_keys_shared_step_b(sp, ...) (com_registrar_update_typelib_keys_shared_step_b)(__VA_ARGS__)
#endif
uint32_t com_registrar_update_typelib_keys_inner_step(uintptr_t self, struct o_1000f420_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1014 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4116)))
#define l_1010 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4112)))
#define l_100c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4108)))
#define l_1008 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4104)))
#define l_1004 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4100)))
#define l_1000 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_10005a40_v6732 l_1014;
    struct o_100013c0_t3 l_1010;
    struct o_100013c0_t3 l_100c;
    struct o_100013c0_t3 l_1008;
    struct o_100013c0_t3 l_1004;
    struct x_YmMcb l_1000;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_1004;
    uint32_t loc_1008;
    uint32_t loc_100c;
    uint32_t loc_1010;
    uintptr_t loc_1014;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint8_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint8_t *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct x_menu_conf1 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    struct x_menu_conf1 *t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_1004.f_0 = in_ebx;
    l_1008.f_0 = in_ebp;
    l_100c.f_0 = in_esi;
    l_1010.f_0 = in_edi;
    if (arg1->f_0 != 0x3du)
    {
        loc_1004 = in_ebx;
        loc_1008 = in_ebp;
        loc_100c = in_esi;
        loc_1010 = in_edi;
        goto L_1000f56d;
    }
    t1 = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)(*((uintptr_t *)self))));
    l_1014.f_0 = t1;
    *out_eax = *((uintptr_t *)self);
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = *((uintptr_t *)self);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (com_registrar_update_typelib_keys_shared_step_a(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        ebp = g_10329370;
        goto L_1000f46c;
    }
    eax = t3;
    ecx = t4;
    ebp = g_10329370;
L_1000f457:;
    l_1014.f_0 = *((uintptr_t *)self);
    *out_eax = (uint32_t)eax;
    *out_edx = *((uintptr_t *)self);
    t6 = *((uintptr_t *)self);
    t7 = XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t6);
    t8 = (*out_edx);
    *((uintptr_t *)self) = t7;
    t9 = ((uint32_t)t7 & 0xffffff00u) | (*((uint8_t *)t7));
    l_1014.f_0 = t9;
    *out_eax = t9;
    *out_ecx = self;
    *out_edx = t8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (com_registrar_update_typelib_keys_shared_step_a(t9, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        goto L_1000f457;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_1000f46c:;
    if ((*((uint8_t *)(*((uintptr_t *)self)))) == 0u)
    {
        goto L_1000f535;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)(*((uintptr_t *)self))));
    edi = *((uintptr_t *)self);
    if (((uint8_t)eax) != 0x27u)
    {
        ebx = (uintptr_t)arg1;
        goto L_1000f507;
    }
    l_1014.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (uint8_t *)XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *((uintptr_t *)self) = (uintptr_t)t13;
    if ((*t13) == 0u)
    {
        edx = t15;
        ebx = (uintptr_t)arg1;
        goto L_1000f4da;
    }
    ecx = ((uint32_t)t14 & 0xffffff00u) | (*t13);
    edx = t15;
    ebx = (uintptr_t)arg1;
L_1000f48b:;
    if ((*((uint8_t *)(*((uintptr_t *)self)))) != 0x27u)
    {
        goto L_1000f49a;
    }
    eax = *((uintptr_t *)self);
    l_1014.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (uint8_t *)XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((*t16) != 0x27u)
    {
        edx = t18;
        goto L_1000f4da;
    }
    ecx = t17;
    edx = t18;
L_1000f49a:;
    if ((*((uint8_t *)(*((uintptr_t *)self)))) != 0x27u)
    {
        eax = *((uintptr_t *)self);
    }
    else
    {
        eax = *((uintptr_t *)self);
        l_1014.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (struct x_menu_conf1 *)XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *((uintptr_t *)self) = (uintptr_t)t19;
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
    }
    l_1014.f_0 = *((uintptr_t *)self);
    *out_eax = eax;
    t22 = *((uintptr_t *)self);
    t23 = XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t22);
    *((uintptr_t *)self) = t23;
    if (((uint32_t)ebx + 2u) >= (uintptr_t)(&arg1->p_1000))
    {
        goto L_1000f535;
    }
    eax = t23;
    edi = t22;
    if ((uint32_t)edi >= (uint32_t)eax)
    {
        ecx = (uintptr_t)(&arg1->p_1000);
    }
    else
    {
        eax = edi;
        ecx = (uintptr_t)(&arg1->p_1000);
    L_1000f4c7:;
        *((uint8_t *)ebx) = (uint8_t)(*((uint8_t *)eax));
        if ((uintptr_t)(((uint8_t *)eax) + (1)) < (*((uintptr_t *)self)))
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = *((uintptr_t *)self);
            ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
            goto L_1000f4c7;
        }
        ecx = *((uintptr_t *)self);
        ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
    }
    if ((*((uint8_t *)(*((uintptr_t *)self)))) != 0u)
    {
        edx = *((uintptr_t *)self);
        goto L_1000f48b;
    }
    edx = *((uintptr_t *)self);
L_1000f4da:;
    if ((*((uint8_t *)(*((uintptr_t *)self)))) == 0u)
    {
        goto L_1000f535;
    }
    eax = *((uintptr_t *)self);
    *((uint8_t *)ebx) = (uint8_t)0u;
    l_1014.f_0 = *((uintptr_t *)self);
    ecx = *((uintptr_t *)self);
    loc_1014 = *((uintptr_t *)self);
L_1000f4e7:;
    *out_eax = eax;
    *out_edx = edx;
    t31 = (struct x_menu_conf1 *)XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)loc_1014);
    t32 = (*out_edx);
    *((uintptr_t *)self) = (uintptr_t)t31;
    edx = t32;
L_1000f4eb:;
    if ((((uint32_t)((int8_t)(*((uint8_t *)(*((uintptr_t *)self)))))) - 9u) > 0x17u)
    {
        goto L_1000f54a;
    }
    eax = *((uintptr_t *)self);
    ecx = ((uint32_t)((int8_t)(*((uint8_t *)(*((uintptr_t *)self)))))) - 9u;
    t30 = g_1000f57c[g_1000f584[(int32_t)((uint32_t)ecx)]];
    edx = g_1000f584[(int32_t)((uint32_t)ecx)];
    switch (t30 - 0)
    {
        case 0x1000f547u:
            goto L_1000f547;
        case 0x1000f54au:
            goto L_1000f54a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1000f507:;
    l_1014.f_0 = eax;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t24 = (com_registrar_update_typelib_keys_shared_step_a(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 != 0u)
    {
        edx = t26;
        goto L_1000f530;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    l_1014.f_0 = edi;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t27 = XI_CALL_AT(-4112, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t28 = (*out_edx);
    *((uintptr_t *)self) = t27;
    if ((uint32_t)edi >= (uint32_t)t27)
    {
        eax = t27;
        edx = t28;
        goto L_1000f528;
    }
    edx = t28;
L_1000f51c:;
    t29 = *((uint8_t *)edi);
    *((uint8_t *)ebx) = (uint8_t)((uint8_t)t29);
    if ((uintptr_t)(((uint8_t *)edi) + (1)) < (*((uintptr_t *)self)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | t29;
        ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_1000f51c;
    }
    eax = *((uintptr_t *)self);
    edx = ((uint32_t)edx & 0xffffff00u) | t29;
    ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
L_1000f528:;
    if ((*((uint8_t *)(*((uintptr_t *)self)))) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)(*((uintptr_t *)self))));
        edi = *((uintptr_t *)self);
        goto L_1000f507;
    }
L_1000f530:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    goto L_1000f4eb;
L_1000f535:;
    *out_ebx = l_1004.f_0;
    *out_esi = l_100c.f_0;
    *out_edi = l_1010.f_0;
    *out_ebp = l_1008.f_0;
    return 0x80020009u;
L_1000f547:;
    l_1014.f_0 = eax;
    loc_1014 = eax;
    goto L_1000f4e7;
L_1000f54a:;
    l_1014.f_0 = (uintptr_t)(&l_1000);
    *out_eax = (uintptr_t)(&l_1000);
    t33 = ((uint32_t)com_registrar_update_typelib_keys_shared_step_b(-4120, self, edx, (uintptr_t)(&l_1000), &pnx_callee_eax, out_ecx, out_edx));
    t34 = (uint32_t)(*out_edx);
    if (((int32_t)t33) < 0)
    {
        eax = t33;
        loc_1004 = l_1004.f_0;
        loc_1008 = l_1008.f_0;
        loc_100c = l_100c.f_0;
        loc_1010 = l_1010.f_0;
        goto L_1000f56f;
    }
    eax = t33;
    edx = t34;
    l_1014.f_0 = (uintptr_t)arg1;
    *out_eax = (uint32_t)eax;
    t35 = ((uint32_t)com_registrar_update_typelib_keys_shared_step_b(-4120, self, edx, (uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx));
    if (((int32_t)t35) < 0)
    {
        eax = t35;
        loc_1004 = l_1004.f_0;
        loc_1008 = l_1008.f_0;
        loc_100c = l_100c.f_0;
        loc_1010 = l_1010.f_0;
        goto L_1000f56f;
    }
    loc_1004 = l_1004.f_0;
    loc_1008 = l_1008.f_0;
    loc_100c = l_100c.f_0;
    loc_1010 = l_1010.f_0;
L_1000f56d:;
    eax = 0u;
L_1000f56f:;
    *out_ebx = loc_1004;
    *out_esi = loc_100c;
    *out_edi = loc_1010;
    *out_ebp = loc_1008;
    return (uint32_t)eax;
}

#undef com_registrar_update_typelib_keys_shared_step_b
#undef l_1000
#undef l_1004
#undef l_1008
#undef l_100c
#undef l_1010
#undef l_1014

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) com_registrar_update_typelib_keys_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_1000f420_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
