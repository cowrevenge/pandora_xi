/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010cf30 */
#define XI_TYPED
#include "FDtHist_dtor_1010cf30.h"
#include "FDtFileParser_do_Release_1010e0d0.h"
#include "FDtFileParser_do_dtor_thunk_1010ea00_1010e530.h"
#include "FDtHist_free_head_node_1010e370.h"
#include "FDtHist_free_nodes_1010e8e0.h"
#include "FDtHist_free_tail_node_1010e730.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_dtor_thunk_1010ea00_1010ea00.h"
#include "operator_delete_10311bf0.h"

void FDtHist_dtor(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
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
    uint32_t t19;
    uintptr_t t2;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010cf4d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010cf54;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010cf5d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010cf64;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010cf80;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010cf9d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010cfb2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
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
            goto E_1010cfbf;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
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
            goto E_1010cfc8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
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
            goto E_1010cfcf;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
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
            goto E_1010cfd6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010cfe4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010cfed;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010d001;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010d008;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010d011;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010d018;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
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
            goto E_1010d034;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            self = (uint32_t)machine_ebp - 0xcu;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010d04d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            self = (uint32_t)machine_ebp - 0xcu;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010d05d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            self = (uint32_t)machine_ebp - 0xcu;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010d06a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            self = (uint32_t)machine_ebp - 0xcu;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1010d073;
        default:
            break;
    }
    t1 = ((struct o_1010cf30_1 *)self)->f_3c;
    ((struct o_1010cf30_1 *)self)->f_24 = (uintptr_t)c_10332e8c;
    ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
    if (((struct o_1010cf30_1 *)self)->f_28_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010cf30_1 *)self)->f_28_1;
    }
    else
    {
    E_1010cf4d:;
        if (((struct o_1010cf30_1 *)self)->f_34 == 0)
        {
            eax = ((struct o_1010cf30_1 *)self)->f_34;
            goto L_1010cf5d;
        }
        eax = ((struct o_1010cf30_1 *)self)->f_34;
    L_1010cf54:;
    E_1010cf54:;
        ((struct o_1010b790_v114 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v114 *)eax)->f_8 != 0u)
        {
            eax = ((struct o_1010b790_v114 *)eax)->f_8;
            goto L_1010cf54;
        }
        eax = ((struct o_1010b790_v114 *)eax)->f_8;
    }
L_1010cf5d:;
E_1010cf5d:;
    if (((struct o_1010cf30_1 *)self)->f_34 == 0)
    {
        edx = in_edx;
        goto L_1010cf80;
    }
    edx = in_edx;
    edi = ((struct o_1010cf30_1 *)self)->f_34;
L_1010cf64:;
E_1010cf64:;
    t2 = ((struct o_10052b60_0 *)edi)->f_8;
    ((struct o_10052b60_0 *)edi)->f_8 = 0u;
    *out_edi = (uintptr_t)((struct o_10052b60_0 *)edi);
    *out_ebp = t2;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        l_8.f_0 = in_ebx;
        l_4.f_0 = self;
        t3 = ((XI_AT(-24) FDtHist_unlink_all_nodes(0u, (uintptr_t)((struct o_10052b60_0 *)edi), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_10052b60_0 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (t2 != 0)
    {
        eax = t6;
        edx = t7;
        edi = t2;
        goto L_1010cf64;
    }
    edx = t7;
L_1010cf80:;
E_1010cf80:;
    ((struct o_1010cf30_1 *)self)->f_34 = self + 0x38u;
    ((struct o_1010cf30_1 *)self)->f_3c = self + 0x2cu;
    ((struct o_1010cf30_1 *)self)->f_2a_2 = (uint16_t)0u;
    ((struct o_1010cf30_1 *)self)->f_34 = 0u;
    t8 = ((struct o_1010cf30_1 *)self)->f_38;
    if (((struct o_1010cf30_1 *)self)->f_38 == 0)
    {
        eax = t8;
    }
    else
    {
        eax = t8;
        loc_4 = t8;
    E_1010cf9d:;
        *out_ebx = 0u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t9 = ((XI_AT(-24) FDtFileParser_do_Release(0u, eax + 8u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t10 = (*out_edx);
        t11 = (XI_AT(-28) operator_delete(loc_4, &pnx_callee_eax, out_ecx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
E_1010cfb2:;
    ((struct o_1010cf30_1 *)self)->f_38 = 0xefefefefu;
    if (((struct o_1010cf30_1 *)self)->f_40 != 0)
    {
        edi = ((struct o_1010cf30_1 *)self)->f_40;
    E_1010cfbf:;
        *out_ebx = 0u;
        *out_esi = self;
        *out_ebp = self + 0x2cu;
        *out_eax = (uintptr_t)((struct o_10003640_1 *)eax);
        {
            pnx_callee_eax = (uintptr_t)((struct o_10003640_1 *)(*out_eax));
            t13 = (XI_AT(-28) FDtFileParser_do_dtor_thunk_1010ea00(0u, edi, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_1010cfc8:;
    if (((struct o_1010cf30_1 *)self)->f_2c != 0)
    {
        ecx = ((struct o_1010cf30_1 *)self)->f_2c;
    E_1010cfcf:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (XI_AT(-28) FDtHist_free_nodes(0u, ecx, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_1010cfd6:;
    ((struct o_1010cf30_1 *)self)->f_2c = 0xefefefefu;
    if (((struct o_1010cf30_1 *)self)->f_34 != 0)
    {
        ebp = ((struct o_1010cf30_1 *)self)->f_34;
    E_1010cfe4:;
        *out_ebx = 0u;
        *out_esi = self;
        *out_ebp = ebp;
        *out_eax = (uintptr_t)((struct o_10003640_1 *)eax);
        {
            pnx_callee_eax = (uintptr_t)((struct o_10003640_1 *)(*out_eax));
            t17 = (XI_AT(-28) FDtFileParser_do_dtor_thunk_1010ea00(0u, ebp, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t17;
    }
E_1010cfed:;
    t18 = ((struct o_1010cf30_1 *)self)->f_1c;
    ((struct o_1010cf30_1 *)self)->f_4 = (uintptr_t)c_10332e88;
    ((struct o_10074e60_v26 *)t18)->f_8 = 0u;
    if (((struct o_1010cf30_1 *)self)->f_8_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1010cf30_1 *)self)->f_8_1;
        edx = t18;
    }
    else
    {
        edx = t18;
    E_1010d001:;
        if (((struct o_1010cf30_1 *)self)->f_14 == 0)
        {
            eax = ((struct o_1010cf30_1 *)self)->f_14;
            goto L_1010d011;
        }
        eax = ((struct o_1010cf30_1 *)self)->f_14;
    L_1010d008:;
    E_1010d008:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_1010d008;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_1010d011:;
E_1010d011:;
    if (((struct o_1010cf30_1 *)self)->f_14 == 0)
    {
        goto L_1010d034;
    }
    edi = ((struct o_1010cf30_1 *)self)->f_14;
L_1010d018:;
E_1010d018:;
    t19 = ((struct o_100030c0_v5 *)edi)->f_8;
    ((struct o_100030c0_v5 *)edi)->f_8 = 0u;
    *out_ebx = 0u;
    *out_ebp = t19;
    t20 = ((XI_AT(-24) FDtHist_free_tail_node_1010e730(eax, (uintptr_t)((struct o_100030c0_v5 *)edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (XI_AT(-28) GNHeap_free_filled(0u, (uintptr_t)((struct o_100030c0_v5 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    if (t19 != 0u)
    {
        eax = t23;
        edx = t24;
        edi = t19;
        goto L_1010d018;
    }
    eax = t23;
    edx = t24;
L_1010d034:;
E_1010d034:;
    ((struct o_1010cf30_1 *)self)->f_14 = self + 0x18u;
    ((struct o_1010cf30_1 *)self)->f_1c = self + 0xcu;
    ((struct o_1010cf30_1 *)self)->f_a_2 = (uint16_t)0u;
    ((struct o_1010cf30_1 *)self)->f_14 = 0u;
    if (((struct o_1010cf30_1 *)self)->f_18 != 0)
    {
        esi = ((struct o_1010cf30_1 *)self)->f_18;
    E_1010d04d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = esi;
            t25 = (XI_AT(-24) GNString_dtor_thunk_1010ea00((*out_eax), out_ecx, out_edx));
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        t28 = (XI_AT(-28) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
E_1010d05d:;
    ((struct o_1010cf30_1 *)self)->f_18 = 0xefefefefu;
    if (((struct o_1010cf30_1 *)self)->f_20 != 0)
    {
        edi = ((struct o_1010cf30_1 *)self)->f_20;
    E_1010d06a:;
        *out_ebx = 0u;
        *out_ebp = self + 0xcu;
        t30 = (XI_AT(-28) FDtHist_free_head_node(0u, (struct o_1010e370_1 *)((struct o_1010cf30_v332 *)edi), 1u, eax, (*out_edi), edx, (*out_esi), (void *)(*out_edi), (struct o_1010e370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_1010d073:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    *out_eax = ((XI_AT(0) FDtHist_free_tail_node_1010e730(eax, self + 0xcu, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) FDtHist_dtor(((a0) == 0x1010cf4du ? 1u : (a0) == 0x1010cf54u ? 2u : (a0) == 0x1010cf5du ? 3u : (a0) == 0x1010cf64u ? 4u : (a0) == 0x1010cf80u ? 5u : (a0) == 0x1010cf9du ? 6u : (a0) == 0x1010cfb2u ? 7u : (a0) == 0x1010cfbfu ? 8u : (a0) == 0x1010cfc8u ? 9u : (a0) == 0x1010cfcfu ? 10u : (a0) == 0x1010cfd6u ? 11u : (a0) == 0x1010cfe4u ? 12u : (a0) == 0x1010cfedu ? 13u : (a0) == 0x1010d001u ? 14u : (a0) == 0x1010d008u ? 15u : (a0) == 0x1010d011u ? 16u : (a0) == 0x1010d018u ? 17u : (a0) == 0x1010d034u ? 18u : (a0) == 0x1010d04du ? 19u : (a0) == 0x1010d05du ? 20u : (a0) == 0x1010d06au ? 21u : (a0) == 0x1010d073u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
