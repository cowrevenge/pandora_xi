/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100856f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiActor_XiActor_ResumeAllGenerater_100856f0.h"
#include "CMoGeneratorClone_CreateInstance_100536c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t XiActor_XiActor_ResumeAllGenerater(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_100013c0_v172 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100013c0_v172 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100013c0_v172 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100013c0_v172 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_100856f0_v285 *t33;
    struct o_100013c0_t3 *t34;
    uintptr_t t35;
    struct o_100856f0_v315 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_v172 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100856fd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10085708;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008571f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10085733;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008573d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10085746;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008574d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10085754;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_1008575b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10085766;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008577d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10085791;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008579b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100857a4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100857ab;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100857b2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100857c2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100857cc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100857e9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100857ef;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008580d;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((struct o_100856f0_1 *)self)->f_68 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = self;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_10085754;
    }
    edx = in_edx;
    esi = ((struct o_100856f0_1 *)self)->f_68;
    loc_4 = self;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_100856fd:;
E_100856fd:;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
    *out_edx = edx;
    t1 = *((struct o_100013c0_v172 **)esi);
    t2 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
    E_10085708:;
        l_14.f_0 = (uintptr_t)(&g_1032b108);
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
        t4 = *((struct o_100013c0_v172 **)esi);
        t5 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        t7 = CYyObject_IsKindOf((uintptr_t *)t5, (uintptr_t)(&g_1032b108), t6, &pnx_callee_eax, out_edx);
        t8 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            edx = t8;
        }
        else
        {
            edx = t8;
        E_1008571f:;
            *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
            *out_edx = edx;
            t9 = *((struct o_100013c0_v172 **)esi);
            t10 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t9 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = (uint32_t)YmGenerater_IsNever((struct o_10044ae0_v155 *)t10, (*out_edx), out_edx);
            t13 = (*out_edx);
            if (((uint8_t)t12) == 0u)
            {
                eax = t12;
                edx = t13;
            }
            else
            {
                edx = t13;
                edi = t10;
            E_10085733:;
                if (((struct o_1005e180_0 *)edi)->f_b0 == 0u)
                {
                    eax = ((struct o_1005e180_0 *)edi)->f_b0;
                E_10085746:;
                    *out_ebp = self;
                    *out_eax = eax;
                    *out_edx = edx;
                    t14 = ((XI_AT(-20) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)((struct o_100536c0_v173 *)edi), in_df, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100531d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
                else
                {
                    eax = ((struct o_1005e180_0 *)edi)->f_b0;
                E_1008573d:;
                    ((struct o_10085620_v45 *)eax)->f_17a = (uint8_t)0u;
                }
            }
        }
    }
E_1008574d:;
    if (((struct o_10005a40_v6471 *)esi)->f_2c != 0u)
    {
        esi = ((struct o_10005a40_v6471 *)esi)->f_2c;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_100856fd;
    }
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_10085754:;
E_10085754:;
    if (((struct o_100856f0_1 *)self)->f_6c == 0)
    {
        goto L_100857b2;
    }
    esi = ((struct o_100856f0_1 *)self)->f_6c;
L_1008575b:;
E_1008575b:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
    t16 = *((struct o_100013c0_v172 **)esi);
    t17 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t16 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    if (t17 == 0)
    {
        eax = t17;
        edx = t18;
    }
    else
    {
        edx = t18;
    E_10085766:;
        l_14.f_0 = (uintptr_t)(&g_1032b108);
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
        *out_edx = edx;
        t19 = *((struct o_100013c0_v172 **)esi);
        t20 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t19 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
        t21 = (*out_edx);
        t22 = CYyObject_IsKindOf((uintptr_t *)t20, (uintptr_t)(&g_1032b108), t21, &pnx_callee_eax, out_edx);
        t23 = (*out_edx);
        if (((uint8_t)t22) == 0u)
        {
            eax = t22;
            edx = t23;
        }
        else
        {
            eax = t22;
        E_1008577d:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
            t24 = *((struct o_100013c0_v172 **)esi);
            t25 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t24 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 0u);
            t26 = (*out_edx);
            *out_edx = t26;
            t27 = (uint32_t)YmGenerater_IsNever((struct o_10044ae0_v155 *)t25, (*out_edx), out_edx);
            t28 = (*out_edx);
            if (((uint8_t)t27) == 0u)
            {
                eax = t27;
                edx = t28;
            }
            else
            {
                edx = t28;
                edi = t25;
            E_10085791:;
                if (((struct o_1005e180_0 *)edi)->f_b0 == 0u)
                {
                    eax = ((struct o_1005e180_0 *)edi)->f_b0;
                E_100857a4:;
                    *out_ebp = self;
                    *out_eax = eax;
                    *out_edx = edx;
                    t29 = ((XI_AT(-20) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)((struct o_100536c0_v173 *)edi), in_df, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100531d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t30 = (*out_edx);
                    eax = t29;
                    edx = t30;
                }
                else
                {
                    eax = ((struct o_1005e180_0 *)edi)->f_b0;
                E_1008579b:;
                    ((struct o_10085620_v45 *)eax)->f_17a = (uint8_t)0u;
                }
            }
        }
    }
E_100857ab:;
    if (((struct o_1001ad00_v432 *)esi)->f_30 != 0u)
    {
        esi = ((struct o_1001ad00_v432 *)esi)->f_30;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_1008575b;
    }
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_100857b2:;
E_100857b2:;
    l_14.f_0 = (uintptr_t)(&g_10330ebc);
    *out_eax = eax;
    t31 = CYyObject_IsKindOf((uintptr_t *)self, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
    t32 = (*out_edx);
    if (((uint8_t)t31) == 0u)
    {
        eax = t31;
    }
    else
    {
        edx = t32;
    E_100857c2:;
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x814, 0x101c))) != 0)
        {
            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x814, 0x101c));
        }
        else
        {
        E_100857cc:;
            l_14.f_0 = 0x62697666u;
            l_18.f_0 = 5u;
            l_1c.f_0 = (uintptr_t)(&l_4);
            *out_eax = (uintptr_t)((struct o_100856f0_1 *)self)->f_0;
            *out_edx = edx;
            t33 = ((struct o_100856f0_1 *)self)->f_0;
            t34 = (struct o_100013c0_t3 *)XI_CALL_AT(-16, (uintptr_t)t33->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_4), (uintptr_t)5u, (uintptr_t)0x62697666u);
            t35 = (*out_edx);
            if (t34->f_0 == 0u)
            {
                eax = t34->f_0;
            }
            else
            {
                eax = t34->f_0;
                edx = t35;
            E_100857e9:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100857ef:;
                    l_14.f_0 = 0u;
                    l_18.f_0 = self;
                    l_1c.f_0 = self;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t36 = ((struct o_100856f0_v315 *)(XI_AT(-32) CMoGeneratorClone_CreateInstance(0u, ecx, self, self, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                    }
                    t37 = (*out_edx);
                    t36->f_64 = self;
                    t38 = (YmResource_AddRef((uintptr_t)t36, (uintptr_t)t36, (uintptr_t)t36, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                    t39 = t36->f_14;
                    *(uintptr_t *)((unsigned char *)self + XI_BY(0x814, 0x101c)) = t39;
                    eax = t38;
                }
            }
        }
    }
E_1008580d:;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_ResumeAllGenerater(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) XiActor_XiActor_ResumeAllGenerater(((a0) == 0x100856fdu ? 1u : (a0) == 0x10085708u ? 2u : (a0) == 0x1008571fu ? 3u : (a0) == 0x10085733u ? 4u : (a0) == 0x1008573du ? 5u : (a0) == 0x10085746u ? 6u : (a0) == 0x1008574du ? 7u : (a0) == 0x10085754u ? 8u : (a0) == 0x1008575bu ? 9u : (a0) == 0x10085766u ? 10u : (a0) == 0x1008577du ? 11u : (a0) == 0x10085791u ? 12u : (a0) == 0x1008579bu ? 13u : (a0) == 0x100857a4u ? 14u : (a0) == 0x100857abu ? 15u : (a0) == 0x100857b2u ? 16u : (a0) == 0x100857c2u ? 17u : (a0) == 0x100857ccu ? 18u : (a0) == 0x100857e9u ? 19u : (a0) == 0x100857efu ? 20u : (a0) == 0x1008580du ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
