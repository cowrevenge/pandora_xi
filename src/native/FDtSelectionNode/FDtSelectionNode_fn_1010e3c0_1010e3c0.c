/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e3c0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_1010e3c0_1010e3c0.h"
#include "FDtFileParser_do_Release_1010e0d0.h"
#include "FDtFileParser_do_dtor_thunk_1010ea00_1010e530.h"
#include "FDtFileParser_dtor_free_history_tail_step_Release_1010e6a0.h"
#include "FDtHist_free_tail_node_1010e730.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "GNHeap_free_filled_10108600.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtSelectionNode_fn_1010e3c0(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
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
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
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
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10074e60_v26 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_1010e3db;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_1010e3e2;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_1010e3ef;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e3f9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e409;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e41a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e427;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e42e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e43d;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e45c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e493;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e4a0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e4b0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e4b7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e4ea;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e4f8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010e508;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_1010e513;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_1010e51c;
        default:
            break;
    }
    t1 = ((struct o_1010b790_1 *)self)->f_18;
    ((struct o_1010b790_1 *)self)->f_0 = (uintptr_t)c_10332e8c;
    ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
    if (((struct o_1010b790_1 *)self)->f_4_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010b790_1 *)self)->f_4_1;
    }
    else
    {
    E_1010e3db:;
        if (((struct o_1010b790_1 *)self)->f_10 == 0)
        {
            eax = ((struct o_1010b790_1 *)self)->f_10;
            goto L_1010e3ef;
        }
        eax = ((struct o_1010b790_1 *)self)->f_10;
    L_1010e3e2:;
    E_1010e3e2:;
        ((struct o_1010b790_v114 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v114 *)eax)->f_8 != 0u)
        {
            eax = ((struct o_1010b790_v114 *)eax)->f_8;
            goto L_1010e3e2;
        }
        eax = ((struct o_1010b790_v114 *)eax)->f_8;
    }
L_1010e3ef:;
E_1010e3ef:;
    if (((struct o_1010b790_1 *)self)->f_10 == 0)
    {
        ecx = self;
        edx = in_edx;
        goto L_1010e43d;
    }
    edx = in_edx;
    esi = ((struct o_1010b790_1 *)self)->f_10;
L_1010e3f9:;
E_1010e3f9:;
    t2 = ((struct o_1010b790_v114 *)esi)->f_8;
    ((struct o_1010b790_v114 *)esi)->f_8 = 0u;
    if (((struct o_1010b790_v114 *)esi)->f_0 == 0u)
    {
        ebp = t2;
    }
    else
    {
        ebp = t2;
        edi = ((struct o_1010b790_v114 *)esi)->f_0;
    E_1010e409:;
        *out_ebx = self;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-24) FDtFileParser_do_Release(0u, (uintptr_t)(&((struct o_1010cf30_v183 *)edi)->a_8[0]), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = (uint32_t)(XI_AT(-28) operator_delete((uintptr_t)((struct o_1010cf30_v183 *)edi), &pnx_callee_eax, out_ecx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_1010e41a:;
    t8 = ((struct o_1010b790_v108 *)esi)->f_8;
    ((struct o_1010b790_v108 *)esi)->f_0 = 0xefefefefu;
    if (t8 == 0)
    {
        ecx = t8;
    }
    else
    {
        ecx = t8;
    E_1010e427:;
        *out_ebx = self;
        *out_esi = esi;
        *out_ebp = (uint32_t)ebp;
        *out_eax = (uintptr_t)((struct o_10003640_1 *)eax);
        {
            pnx_callee_eax = (uintptr_t)((struct o_10003640_1 *)(*out_eax));
            t9 = (XI_AT(-28) FDtFileParser_do_dtor_thunk_1010ea00(0u, ecx, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1010e42e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-28) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint32_t)ebp) != 0u)
    {
        eax = t12;
        edx = t14;
        esi = (uint32_t)ebp;
        goto L_1010e3f9;
    }
    ecx = t13;
    edx = t14;
L_1010e43d:;
E_1010e43d:;
    ((struct o_1010b790_1 *)self)->f_10 = self + 0x14u;
    ((struct o_1010b790_1 *)self)->f_18 = self + 8u;
    ((struct o_1010b790_1 *)self)->f_6_2 = (uint16_t)0u;
    ((struct o_1010b790_1 *)self)->f_10 = 0u;
    t15 = ((struct o_1010b790_1 *)self)->f_14;
    if (((struct o_1010b790_1 *)self)->f_14 == 0)
    {
        eax = 0u;
        loc_4 = t15;
    }
    else
    {
        esi = t15;
        loc_4 = t15;
    E_1010e45c:;
        ((struct o_1010e3c0_v221 *)esi)->f_8 = (uintptr_t)c_10332e88;
        *out_eax = 0u;
        {
            pnx_callee_eax = (*out_eax);
            t16 = ((XI_AT(-24) FDtFileParser_dtor_free_history_tail_step_Release(0u, (struct o_1010e6a0_1 *)(&((struct o_1010e3c0_v221 *)esi)->f_8), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_1010e6a0_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t17 = (*out_edx);
        ((struct o_1010e3c0_v221 *)esi)->f_20->f_8 = 0u;
        *out_ebx = self;
        *out_ebp = self + 8u;
        t18 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730(t16, (uintptr_t)(&((struct o_1010e3c0_v221 *)esi)->a_c[4]), t17, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t19 = (*out_edx);
        *out_ebx = self;
        *out_ebp = self + 8u;
        t20 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730(t18, (uintptr_t)(&((struct o_1010e3c0_v221 *)esi)->a_c[1]), t19, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (XI_AT(-28) operator_delete(loc_4, &pnx_callee_eax, out_ecx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_1010e493:;
    ((struct o_1010b790_1 *)self)->f_14 = 0xefefefefu;
    if (((struct o_1010b790_1 *)self)->f_1c != 0)
    {
        edi = ((struct o_1010b790_1 *)self)->f_1c;
    E_1010e4a0:;
        *out_edi = (uintptr_t)((struct o_10014390_v539 *)edi);
        *out_ebp = self + 8u;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            l_c.f_0 = in_ebp;
            l_8.f_0 = in_ebx;
            l_4.f_0 = loc_4;
            t25 = ((XI_AT(-24) FDtHist_unlink_all_nodes(0u, (uintptr_t)((struct o_10014390_v539 *)edi), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        *out_ecx = t26;
        *out_edx = t27;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10014390_v539 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    }
E_1010e4b0:;
    if (((struct o_1010b790_1 *)self)->f_8 == 0)
    {
        edi = ((struct o_1010b790_1 *)self)->f_8;
    }
    else
    {
        edi = ((struct o_1010b790_1 *)self)->f_8;
    E_1010e4b7:;
        ((struct o_1010e3c0_v221 *)edi)->f_8 = (uintptr_t)c_10332e88;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-24) FDtFileParser_dtor_free_history_tail_step_Release(0u, (struct o_1010e6a0_1 *)(&((struct o_1010e3c0_v221 *)edi)->f_8), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_1010e6a0_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t31 = (*out_edx);
        t32 = ((struct o_1010e3c0_v221 *)edi)->f_20;
        t32->f_8 = 0u;
        *out_ebx = self;
        *out_ebp = self + 8u;
        t33 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730((uintptr_t)t32, (uintptr_t)(&((struct o_1010e3c0_v221 *)edi)->a_c[4]), t31, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t34 = (*out_edx);
        *out_ebx = self;
        *out_ebp = self + 8u;
        t35 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730(t33, (uintptr_t)(&((struct o_1010e3c0_v221 *)edi)->a_c[1]), t34, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        t38 = (XI_AT(-28) operator_delete((uintptr_t)((struct o_1010e3c0_v221 *)edi), &pnx_callee_eax, out_ecx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    }
E_1010e4ea:;
    ((struct o_1010b790_1 *)self)->f_8 = 0xefefefefu;
    if (((struct o_1010b790_1 *)self)->f_10 != 0)
    {
        ebp = ((struct o_1010b790_1 *)self)->f_10;
    E_1010e4f8:;
        *out_edi = edi;
        *out_ebp = (uintptr_t)((struct o_10014390_v539 *)ebp);
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            l_c.f_0 = in_ebp;
            l_8.f_0 = in_ebx;
            l_4.f_0 = loc_4;
            t41 = ((XI_AT(-24) FDtHist_unlink_all_nodes(0u, (uintptr_t)((struct o_10014390_v539 *)ebp), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t42 = (*out_ecx);
        t43 = (*out_edx);
        *out_ecx = t42;
        *out_edx = t43;
        {
            pnx_callee_eax = (*out_eax);
            t44 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10014390_v539 *)ebp), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    }
E_1010e508:;
    if (arg1 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    E_1010e513:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) GNHeap_free_filled(0u, self, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t47 = (*out_edx);
        edx = t47;
    }
E_1010e51c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return self;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_1010e3c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FDtSelectionNode_fn_1010e3c0(((a0) == 0x1010e3dbu ? 1u : (a0) == 0x1010e3e2u ? 2u : (a0) == 0x1010e3efu ? 3u : (a0) == 0x1010e3f9u ? 4u : (a0) == 0x1010e409u ? 5u : (a0) == 0x1010e41au ? 6u : (a0) == 0x1010e427u ? 7u : (a0) == 0x1010e42eu ? 8u : (a0) == 0x1010e43du ? 9u : (a0) == 0x1010e45cu ? 10u : (a0) == 0x1010e493u ? 11u : (a0) == 0x1010e4a0u ? 12u : (a0) == 0x1010e4b0u ? 13u : (a0) == 0x1010e4b7u ? 14u : (a0) == 0x1010e4eau ? 15u : (a0) == 0x1010e4f8u ? 16u : (a0) == 0x1010e508u ? 17u : (a0) == 0x1010e513u ? 18u : (a0) == 0x1010e51cu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
