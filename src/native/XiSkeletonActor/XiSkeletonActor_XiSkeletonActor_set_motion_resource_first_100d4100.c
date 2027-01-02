/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4100 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_set_motion_resource_first_100d4100.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "free_SetupSkeletonCallBack_100d0d40_100d0d40.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_set_motion_resource_first(uintptr_t arg1, struct o_100d4100_1 *arg2, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100d0e80_v95 *esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100d0e80_v107 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100d0e80_v107 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100d0e80_v107 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100d0e80_v107 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100d0e80_v107 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100d0e80_v107 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_100d0e80_v107 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100d0e80_v95 *t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    if (arg2->f_10 != 0u)
    {
        eax = arg2->f_10;
        goto L_100d413d;
    }
    eax = arg2->f_10;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_4), (*out_edx), out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        edx = t2;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(&arg2->p_4), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        edx = t4;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t3;
    l_c.f_0 = arg2->f_0;
    l_10.f_0 = arg1;
    ecx = eax;
    edx = arg1;
    edi = in_edi;
    loc_c = arg2->f_0;
L_100d4207:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = ((XI_AT(-20) free_SetupSkeletonCallBack_100d0d40((struct o_100d0d40_0 *)ecx, (struct x_XiDateTime *)arg1, loc_c, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_100d420c:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&arg2->p_4));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_c.f_0 = (uintptr_t)arg2;
    t41 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)arg2, &pnx_callee_eax, out_ecx));
    t42 = (*out_edx);
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = edi;
    *out_edx = t42;
    return t41;
L_100d413d:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t5 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_4), (*out_edx), out_edx);
    t6 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        eax = t5;
        edx = t6;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(&arg2->p_4), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
        edi = in_edi;
        goto L_100d420c;
    }
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((struct o_100d0e80_v95 *)(XI_AT(-12) cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(&arg2->p_4), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx)));
    t10 = (*out_edx);
    if (t9 == 0)
    {
        eax = (uintptr_t)t9;
        edx = t10;
        edi = in_edi;
        goto L_100d420c;
    }
    edx = t10;
    esi = t9;
    l_c.f_0 = in_edi;
    t11 = arg2->f_14;
    l_10.f_0 = t11;
    *out_eax = (uintptr_t)esi->f_0;
    *out_edx = edx;
    t12 = esi->f_0;
    t13 = XI_CALL_AT(-12, (uintptr_t)t12->f_3b0, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)t11);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        edx = t14;
        t18 = arg2->f_14;
        l_10.f_0 = t18;
        *out_eax = (uintptr_t)esi->f_0;
        *out_edx = edx;
        t19 = esi->f_0;
        t20 = XI_CALL_AT(-12, (uintptr_t)t19->f_3a0, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)t18);
        t21 = (*out_edx);
        if (((uint8_t)t20) == 0u)
        {
            edx = t21;
            t25 = arg2->f_14;
            l_10.f_0 = t25;
            *out_eax = (uintptr_t)esi->f_0;
            *out_edx = edx;
            t26 = esi->f_0;
            t27 = XI_CALL_AT(-12, (uintptr_t)t26->f_390, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)t25);
            t28 = (*out_edx);
            if (((uint8_t)t27) == 0u)
            {
                edx = t28;
                t32 = arg2->f_14;
                l_10.f_0 = t32;
                *out_eax = (uintptr_t)esi->f_0;
                *out_edx = edx;
                t33 = esi->f_0;
                t34 = XI_CALL_AT(-12, (uintptr_t)t33->f_380, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)t32);
                t35 = (*out_edx);
                if (((uint8_t)t34) == 0u)
                {
                    edx = t35;
                    edi = 0u;
                }
                else
                {
                    edx = t35;
                    edi = 1u;
                }
            }
            else
            {
                eax = t27;
                *out_eax = eax;
                *out_edx = (uintptr_t)esi->f_0;
                t29 = esi->f_0;
                t30 = XI_CALL_AT(-12, (uintptr_t)t29->f_38c, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
                t31 = (*out_edx);
                edx = t31;
                edi = (uint32_t)t30 + 2u;
            }
        }
        else
        {
            eax = t20;
            *out_eax = eax;
            *out_edx = (uintptr_t)esi->f_0;
            t22 = esi->f_0;
            t23 = XI_CALL_AT(-12, (uintptr_t)t22->f_39c, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
            t24 = (*out_edx);
            edx = t24;
            edi = (uint32_t)t23 + 0xau;
        }
    }
    else
    {
        eax = t13;
        *out_eax = eax;
        *out_edx = (uintptr_t)esi->f_0;
        t15 = esi->f_0;
        t16 = XI_CALL_AT(-12, (uintptr_t)t15->f_3ac, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
        t17 = (*out_edx);
        edx = t17;
        edi = (uint32_t)t16 + 0xbu;
    }
    if (esi->a_768[(int32_t)((uint32_t)edi)] != arg2->f_10)
    {
        eax = arg2->f_10;
        edi = l_c.f_0;
        goto L_100d420c;
    }
    ecx = esi->a_768[(int32_t)((uint32_t)edi)];
    edi = l_c.f_0;
    l_c.f_0 = arg2->f_0;
    l_10.f_0 = arg1;
    eax = arg1;
    edx = arg2->f_0;
    loc_c = arg2->f_0;
    goto L_100d4207;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_set_motion_resource_first(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) XiSkeletonActor_XiSkeletonActor_set_motion_resource_first((uintptr_t)(uintptr_t)(a0), (struct o_100d4100_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
