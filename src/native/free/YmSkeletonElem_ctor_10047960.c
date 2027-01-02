/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047960 */
#define XI_TYPED
#include "YmSkeletonElem_ctor_10047960.h"
#include "CMoElem_Constructor_10044890.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActor_SetModel_10085010.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"

uintptr_t YmSkeletonElem_ctor(uint32_t pnx_entry, uintptr_t self, struct o_1001ad00_14 *arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    float l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10047960_v184 *t23;
    uintptr_t t24;
    struct o_10047960_v184 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10010d20_v747 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = *(uint32_t *)&l_10;
            *out_ebx = *(uint32_t *)&l_10;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100479ae;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = *(uint32_t *)&l_10;
            *out_ebx = *(uint32_t *)&l_10;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100479b8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = *(uint32_t *)&l_10;
            *out_ebx = *(uint32_t *)&l_10;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100479ba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047a81;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047aa6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047ab0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047abf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047ac9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047ade;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047af0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047b03;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047b15;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047b2a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047b3c;
        case 15:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10047b51;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10047b6c;
        case 17:
            self = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10047b6e;
        default:
            break;
    }
    *(uint32_t *)&l_10 = (uint32_t)in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = ((XI_AT(-28) CMoElem_Constructor((struct o_10044890_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    ((struct o_10047960_1 *)self)->f_0 = (struct o_10035940_v52 *)c_1032b090;
    l_1c.f_0 = 0u;
    l_20.f_0 = 4u;
    l_24.f_0 = 0xa0cu;
    ((struct o_10047960_1 *)self)->f_1d4 = (uint8_t)0u;
    ((struct o_10047960_1 *)self)->f_176_2 = (uint16_t)0x1d9u;
    ((struct o_10047960_1 *)self)->f_1d5 = 0;
    *out_edx = t3;
    t4 = ((struct o_10010d20_v747 *)(XI_AT(-40) Mem_AllocFromArea(((void *)(*out_ecx)), 0xa0cu, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t5 = (*out_edx);
    t6 = (uint32_t)YmTask_fn_100748f0(t4, t5, out_edx);
    t7 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t4 == 0)
    {
        edx = t7;
    E_100479b8:;
        eax = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        edi = (uintptr_t)t4;
    E_100479ae:;
        l_1c.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = ((XI_AT(-32) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)edi, 0u, reg_ebp, (*out_ebx), (*out_edi), (struct o_100c52a0_5 *)(*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_100479ba:;
    l_1c.f_0 = 4u;
    ((struct o_10047960_1 *)self)->f_1d5 = (struct o_10047960_v184 *)((struct o_10047960_v142 *)eax);
    *out_eax = (uintptr_t)((struct o_10047960_v142 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-32) glow_tasks_walk((uintptr_t)((struct o_10047960_v142 *)eax), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (YmResource_AddRef(arg2->a_0[0].f_0_4, t10, arg2->a_0[0].f_0_4, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t13 = (*out_edx);
    l_1c.f_0 = (uintptr_t)arg2;
    *out_edx = t13;
    XiActor_SetModel((struct o_10085010_0 *)((struct o_10047960_1 *)self)->f_1d5, (uintptr_t)arg2);
    t14 = (*out_edx);
    l_1c.f_0 = (uintptr_t)arg2;
    *out_eax = ((struct o_10047960_1 *)self)->f_1d5->f_0;
    t15 = ((struct o_10047960_1 *)self)->f_1d5->f_0;
    t16 = XI_CALL_AT(-24, (uintptr_t)((struct o_10047960_v168 *)t15)->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10047960_1 *)self)->f_1d5, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    l_1c.f_0 = (uintptr_t)(&l_c);
    t17 = (uintptr_t)(&((struct o_10047960_1 *)self)->f_1d5->a_4[12]);
    l_20.f_0 = t17;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    *out_edx = t17;
    fn_10026e90((struct o_10026e90_0 *)t17, (struct o_10026e90_1 *)(&l_c), out_edx);
    t18 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t19 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_10047960_1 *)self)->f_1d5, (uintptr_t)(&l_c), out_edx);
    l_1c.f_0 = (uintptr_t)(&l_c);
    t20 = (uintptr_t)(&((struct o_10047960_1 *)self)->f_1d5->p_5c4);
    l_20.f_0 = t20;
    *out_edx = t20;
    fn_10026e90((struct o_10026e90_0 *)t20, (struct o_10026e90_1 *)(&l_c), out_edx);
    t21 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_c);
    t22 = (uintptr_t)(&((struct o_10047960_1 *)self)->f_1d5->p_5fc);
    l_28.f_0 = t22;
    *out_eax = (uintptr_t)(&l_c);
    t23 = ((struct o_10047960_1 *)self)->f_1d5;
    t24 = fn_10026e90((struct o_10026e90_0 *)t22, (struct o_10026e90_1 *)(&l_c), out_edx);
    t23->f_608 = 0x3f800000u;
    t25 = ((struct o_10047960_1 *)self)->f_1d5;
    *out_edx = t25->f_0;
    t26 = t25->f_0;
    t27 = XI_CALL_AT(-24, (uintptr_t)((struct o_10047960_v168 *)t26)->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 0)
    {
        edx = t29;
        goto L_10047b6c;
    }
    ecx = t28;
    edx = t29;
    edi = (uintptr_t)t25;
E_10047a81:;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&((struct o_10014390_v791 *)edi)->f_61c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    t30 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v791 *)edi)->f_61c), (struct o_10026e90_1 *)(&l_c), out_edx);
    t31 = (*out_edx);
    d32 = (double)((struct o_10014390_v791 *)edi)->f_61c;
    if ((xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t31;
        ebx = (uintptr_t)(&((struct o_10014390_v791 *)edi)->f_61c);
    }
    else
    {
        eax = xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t31;
        ebx = (uintptr_t)(&((struct o_10014390_v791 *)edi)->f_61c);
    E_10047aa6:;
        d33 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) - ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d33);
    }
E_10047ab0:;
    if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10047abf:;
        d34 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d34);
    }
E_10047ac9:;
    d35 = (double)((struct o_10014390_v821 *)edi)->f_620;
    if ((xi_fsw(d35, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d35, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d35, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10047ade:;
        d36 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)edi)->f_620) - ((double)g_10329d2c));
        ((struct o_10014390_v821 *)edi)->f_620 = (float)((float)d36);
    }
E_10047af0:;
    d37 = (double)((struct o_10014390_v821 *)edi)->f_620;
    if (!(d37 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10047b03:;
        d38 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)edi)->f_620) + ((double)g_10329d2c));
        ((struct o_10014390_v821 *)edi)->f_620 = (float)((float)d38);
    }
E_10047b15:;
    d39 = (double)((struct o_10014390_v834 *)edi)->f_624;
    if ((xi_fsw(d39, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d39, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d39, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10047b2a:;
        d40 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)edi)->f_624) - ((double)g_10329d2c));
        ((struct o_10014390_v834 *)edi)->f_624 = (float)((float)d40);
    }
E_10047b3c:;
    d41 = (double)((struct o_10014390_v834 *)edi)->f_624;
    if (!(d41 < ((double)g_10329d28)))
    {
        goto L_10047b6e;
    }
E_10047b51:;
    d42 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)edi)->f_624) + ((double)g_10329d2c));
    ((struct o_10014390_v834 *)edi)->f_624 = (float)((float)d42);
    *out_ebx = *(uint32_t *)&l_10;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    return self;
L_10047b6c:;
E_10047b6c:;
L_10047b6e:;
E_10047b6e:;
    *out_ebx = *(uint32_t *)&l_10;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_edx = edx;
    return self;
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
#define YmSkeletonElem_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) YmSkeletonElem_ctor(((a0) == 0x100479aeu ? 1u : (a0) == 0x100479b8u ? 2u : (a0) == 0x100479bau ? 3u : (a0) == 0x10047a81u ? 4u : (a0) == 0x10047aa6u ? 5u : (a0) == 0x10047ab0u ? 6u : (a0) == 0x10047abfu ? 7u : (a0) == 0x10047ac9u ? 8u : (a0) == 0x10047adeu ? 9u : (a0) == 0x10047af0u ? 10u : (a0) == 0x10047b03u ? 11u : (a0) == 0x10047b15u ? 12u : (a0) == 0x10047b2au ? 13u : (a0) == 0x10047b3cu ? 14u : (a0) == 0x10047b51u ? 15u : (a0) == 0x10047b6cu ? 16u : (a0) == 0x10047b6eu ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1001ad00_14 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
