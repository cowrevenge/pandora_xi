/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178900 */
#define XI_TYPED
#include "KO_fn_10178900_10178900.h"
#include "GetIndoorPos_thunk_101779b0.h"
#include "KO_fn_10178ac0_10178ac0.h"
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_wraps_InitArea_10186d30.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "gcZoneSubMapChangeSet_100fc680.h"
#include "identity_arg_passthrough_10178dd0.h"

uintptr_t KO_fn_10178900(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define arg_at_4 (*(struct o_10178900_v139 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct x_YmMcb l_10;
    struct o_10178900_v139 arg_at_4;
    arg_at_4.f_0 = (struct o_10002760_0 *)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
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
    uintptr_t t23;
    uintptr_t t3;
    struct x_XiDateTime *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10178900_v139 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10178914;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10178927;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10178938;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1017894d;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10178962;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1017896a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10178970;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789a2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789a6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789a8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789b9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789be;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789c6;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789dc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101789e3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10178a14;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((int32_t)arg1) <= 0)
    {
        eax = in_eax;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
    E_10178914:;
        ((struct o_10178900_1 *)self)->a_14[2].f_4_4 = 1u;
        if (((struct o_10178900_1 *)self)->a_14[12].f_4_4 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_10178927:;
            l_20.f_0 = 1u;
            (XI_AT(-36) KO_fn_10178ac0((struct o_10178ac0_0 *)self, 1u, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_edx));
            t1 = (*out_edx);
            ((struct o_10178900_1 *)self)->f_17c = 0xffffffffu;
            edx = t1;
        }
    E_10178938:;
        l_20.f_0 = arg1;
        l_24.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = edx;
        {
            *out_ecx = self;
            GetIndoorPos_thunk((*out_eax), out_ecx, out_edx);
            t2 = 0u;
        }
        t3 = (*out_edx);
        if (t2 == 0)
        {
            eax = t2;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            edx = t3;
        E_1017894d:;
            ((struct o_10178900_1 *)self)->a_14[3].f_4_4 = arg1;
            ((struct o_10178900_1 *)self)->a_14[4].f_0_4 = 1u;
            if (((int32_t)arg1) >= 700)
            {
                goto L_1017896a;
            }
        E_10178962:;
            if (((int32_t)arg1) < 600)
            {
                eax = arg1 + 0x64u;
                goto L_10178970;
            }
        L_1017896a:;
        E_1017896a:;
            eax = arg1 + 0x144f7u;
        L_10178970:;
        E_10178970:;
            l_20.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (identity_arg_passthrough(eax, &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
            }
            t5 = (*out_edx);
            l_20.f_0 = (uintptr_t)t4;
            l_24.f_0 = (uintptr_t)(&arg_at_4);
            {
                pnx_callee_eax = (*out_eax);
                t6 = (XI_AT(-40) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_4), (uintptr_t)t4, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            l_20.f_0 = (uintptr_t)t4;
            l_24.f_0 = (uintptr_t)(&arg_at_4);
            *out_edx = (uintptr_t)(&arg_at_4);
            {
                pnx_callee_eax = (*out_eax);
                t7 = ((struct o_10178900_v139 *)(XI_AT(-40) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_4), (struct o_10004ed0_0 *)t4, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            t8 = (*out_edx);
            if (t7->f_0 == 0)
            {
                edx = t8;
            E_101789a6:;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t7->f_0;
                edx = t8;
            E_101789a2:;
                eax = *((uintptr_t *)eax);
            }
        E_101789a8:;
            ((struct o_10178900_1 *)self)->a_14[17].f_8_4 = eax;
            ((struct o_10178900_1 *)self)->a_14[4].f_0_4 = 0u;
            if (((struct o_10178900_1 *)self)->a_14[17].f_8_4 == 0)
            {
                ecx = ((struct o_10178900_1 *)self)->a_14[17].f_8_4;
            }
            else
            {
                ecx = ((struct o_10178900_1 *)self)->a_14[17].f_8_4;
            E_101789b9:;
                *out_edx = edx;
                (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
                t9 = (uintptr_t)((void *)(*out_ecx));
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
            }
        E_101789be:;
            if (arg2 != 0)
            {
            E_101789dc:;
                g_10376ee8.f_0_1 = (uint8_t)1u;
                eax = arg2;
            }
            else
            {
            E_101789c6:;
                t11 = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_10178900_1 *)self)->a_14[3].f_4_2;
                l_20.f_0 = t11;
                l_24.f_0 = 1u;
                *out_eax = t11;
                *out_edx = edx;
                t12 = gcZoneSubMapChangeSet(((void *)(*out_ecx)), 1u, t11, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                t13 = (*out_edx);
                g_10376ee8.f_0_1 = (uint8_t)((uint8_t)t12);
                eax = t12;
                edx = t13;
            }
        E_101789e3:;
            t14 = ((struct o_10178900_1 *)self)->a_14[3].f_4_4;
            ((struct o_10178900_1 *)self)->f_17c = t14;
            *out_eax = eax;
            t15 = VCalibrate2_es_anmo_shared_step_a((struct o_1017a630_0 *)self);
            l_20.f_0 = self + 0xd8u;
            t16 = ((struct o_10178900_1 *)self)->a_14[17].f_8_4;
            l_24.f_0 = t16;
            *out_edx = t16;
            t17 = (XI_AT(-40) XiZone_wraps_InitArea(t16, self + 0xd8u, (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            l_20.f_0 = 0x30317665u;
            *out_ecx = t18;
            *out_edx = t19;
            {
                pnx_callee_eax = (*out_eax);
                t20 = (XiZone_FindSubArea(0x30317665u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ((struct o_10178900_1 *)self)->a_14[3].f_c_4 = t20;
            t23 = (XI_AT(-32) XiActor_fn_100852d0(0u, (*out_eax), t22, (*out_esi), (struct o_100852d0_4 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
            eax = t23;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
E_10178a14:;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178900(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) KO_fn_10178900(((a0) == 0x10178914u ? 1u : (a0) == 0x10178927u ? 2u : (a0) == 0x10178938u ? 3u : (a0) == 0x1017894du ? 4u : (a0) == 0x10178962u ? 5u : (a0) == 0x1017896au ? 6u : (a0) == 0x10178970u ? 7u : (a0) == 0x101789a2u ? 8u : (a0) == 0x101789a6u ? 9u : (a0) == 0x101789a8u ? 10u : (a0) == 0x101789b9u ? 11u : (a0) == 0x101789beu ? 12u : (a0) == 0x101789c6u ? 13u : (a0) == 0x101789dcu ? 14u : (a0) == 0x101789e3u ? 15u : (a0) == 0x10178a14u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
