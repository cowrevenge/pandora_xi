/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4220 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_set_motion_resource_second_100d4220.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "XiSkeletonActor_XiSkeletonActor_SetUp_load_resources_100d0d70.h"
#include "YmResource_fn_10071060_10071060.h"
#include "cmdf_COM_BUGDB_FAQ_100816c0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_set_motion_resource_second(uintptr_t arg1, struct o_100d4220_1 *arg2, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_100d4220_v93 *edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100d4220_v105 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100d4220_v105 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100d4220_v105 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100d4220_v105 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100d4220_v93 *t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (arg2->f_10 != 0u)
    {
        eax = arg2->f_10;
        goto L_100d425d;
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
        ebx = in_ebx;
        goto L_100d4311;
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
        ebx = in_ebx;
        goto L_100d4311;
    }
    eax = t3;
    l_c.f_0 = arg2->f_0;
    l_10.f_0 = arg1;
    ecx = eax;
    edx = arg1;
    ebx = in_ebx;
    loc_c = arg2->f_0;
L_100d430c:;
    *out_eax = eax;
    t27 = ((XI_AT(-20) XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct o_100d0d70_0 *)((struct o_100d4220_v32 *)ecx), (struct o_n22072 **)loc_c, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
L_100d4311:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&arg2->p_4));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_c.f_0 = (uintptr_t)arg2;
    t32 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)arg2, &pnx_callee_eax, out_ecx));
    t33 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t33;
    return t32;
L_100d425d:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t5 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_4), (*out_edx), out_edx);
    t6 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        eax = t5;
        edx = t6;
        ebx = in_ebx;
        goto L_100d4311;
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
        ebx = in_ebx;
        goto L_100d4311;
    }
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((struct o_100d4220_v93 *)(XI_AT(-12) cmdf_COM_BUGDB_FAQ((struct o_100816c0_0 *)(&arg2->p_4), (uint32_t)(*out_esi), &pnx_callee_eax, out_edx)));
    t10 = (*out_edx);
    if (t9 == 0)
    {
        eax = (uintptr_t)t9;
        edx = t10;
        ebx = in_ebx;
        goto L_100d4311;
    }
    edx = t10;
    edi = t9;
    l_c.f_0 = in_ebx;
    t11 = arg2->f_14;
    l_10.f_0 = t11;
    *out_eax = (uintptr_t)edi->f_0;
    *out_edx = edx;
    t12 = edi->f_0;
    t13 = XI_CALL_AT(-12, (uintptr_t)t12->f_3b0, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)t11);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        t15 = arg2->f_14;
        l_10.f_0 = t15;
        *out_eax = t15;
        *out_edx = (uintptr_t)edi->f_0;
        t16 = edi->f_0;
        t17 = XI_CALL_AT(-12, (uintptr_t)t16->f_3a0, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)t15);
        t18 = (*out_edx);
        if (((uint8_t)t17) == 0u)
        {
            t19 = arg2->f_14;
            l_10.f_0 = t19;
            *out_eax = t19;
            *out_edx = (uintptr_t)edi->f_0;
            t20 = edi->f_0;
            t21 = XI_CALL_AT(-12, (uintptr_t)t20->f_390, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)t19);
            t22 = (*out_edx);
            if (((uint8_t)t21) == 0u)
            {
                t23 = arg2->f_14;
                l_10.f_0 = t23;
                *out_eax = t23;
                *out_edx = (uintptr_t)edi->f_0;
                t24 = edi->f_0;
                t25 = XI_CALL_AT(-12, (uintptr_t)t24->f_380, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)t23);
                t26 = (*out_edx);
                if (((uint8_t)t25) == 0u)
                {
                    edx = t26;
                    ebx = 0u;
                }
                else
                {
                    edx = t26;
                    ebx = 1u;
                }
            }
            else
            {
                edx = t22;
                ebx = arg2->f_14 - 0x33u;
            }
        }
        else
        {
            edx = t18;
            ebx = arg2->f_14 - 0x48u;
        }
    }
    else
    {
        edx = t14;
        ebx = arg2->f_14 - 0x48u;
    }
    if (edi->a_768[(int32_t)((uint32_t)ebx)] != arg2->f_10)
    {
        eax = arg2->f_10;
        ebx = l_c.f_0;
        goto L_100d4311;
    }
    ecx = edi->a_768[(int32_t)((uint32_t)ebx)];
    ebx = l_c.f_0;
    l_c.f_0 = arg2->f_0;
    l_10.f_0 = arg1;
    eax = arg1;
    edx = arg2->f_0;
    loc_c = arg2->f_0;
    goto L_100d430c;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_set_motion_resource_second(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) XiSkeletonActor_XiSkeletonActor_set_motion_resource_second((uintptr_t)(uintptr_t)(a0), (struct o_100d4220_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
