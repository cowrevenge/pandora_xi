/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e8e0 */
#define XI_TYPED
#include "FDtHist_free_nodes_1010e8e0.h"
#include "FDtHist_free_head_node_1010e370.h"
#include "FDtHist_free_tail_node_1010e730.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_dtor_thunk_1010ea00_1010ea00.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtHist_free_nodes(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010e8fb;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010e902;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010e90f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e919;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e929;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e93a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e947;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e94e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e95d;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e978;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e989;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e996;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e9a6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e9ac;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e9bc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e9c9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e9d9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010e9e4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010e9ed;
        default:
            break;
    }
    t1 = ((struct o_1010e8e0_1 *)self)->f_20;
    ((struct o_1010e8e0_1 *)self)->f_8 = (uintptr_t)c_10332e88;
    ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
    if (((struct o_1010e8e0_1 *)self)->f_c_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010e8e0_1 *)self)->f_c_1;
    }
    else
    {
    E_1010e8fb:;
        if (((struct o_1010e8e0_1 *)self)->f_18 == 0)
        {
            eax = ((struct o_1010e8e0_1 *)self)->f_18;
            goto L_1010e90f;
        }
        eax = ((struct o_1010e8e0_1 *)self)->f_18;
    L_1010e902:;
    E_1010e902:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_1010e902;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_1010e90f:;
E_1010e90f:;
    if (((struct o_1010e8e0_1 *)self)->f_18 == 0)
    {
        ecx = self;
        edx = in_edx;
        goto L_1010e95d;
    }
    edx = in_edx;
    esi = ((struct o_1010e8e0_1 *)self)->f_18;
L_1010e919:;
E_1010e919:;
    t2 = ((struct o_1010b790_v114 *)esi)->f_8;
    ((struct o_1010b790_v114 *)esi)->f_8 = 0u;
    if (((struct o_1010b790_v114 *)esi)->f_0 == 0u)
    {
        ebx = t2;
    }
    else
    {
        ebx = t2;
        edi = ((struct o_1010b790_v114 *)esi)->f_0;
    E_1010e929:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_AT(-20) NetCellFont_Release((struct o_101090a0_0 *)(&((struct o_1010e0d0_v147 *)edi)->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = (XI_AT(-24) operator_delete((uintptr_t)((struct o_1010e0d0_v147 *)edi), &pnx_callee_eax, out_ecx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_1010e93a:;
    t8 = ((struct o_1010b790_v108 *)esi)->f_8;
    ((struct o_1010b790_v108 *)esi)->f_0 = 0xefefefefu;
    if (t8 == 0)
    {
        ecx = t8;
    }
    else
    {
        ecx = t8;
    E_1010e947:;
        *out_ebx = ebx;
        *out_ebp = self;
        t9 = (XI_AT(-24) FDtHist_free_head_node(0u, (struct o_1010e370_1 *)ecx, 1u, eax, (*out_edi), edx, (*out_esi), (void *)(*out_edi), (struct o_1010e370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1010e94e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-24) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (ebx != 0)
    {
        eax = t12;
        edx = t14;
        esi = ebx;
        goto L_1010e919;
    }
    ecx = t13;
    edx = t14;
L_1010e95d:;
E_1010e95d:;
    ((struct o_1010e8e0_1 *)self)->f_18 = self + 0x1cu;
    ((struct o_1010e8e0_1 *)self)->f_20 = self + 0x10u;
    ((struct o_1010e8e0_1 *)self)->f_e_2 = (uint16_t)0u;
    ((struct o_1010e8e0_1 *)self)->f_18 = 0u;
    if (((struct o_1010e8e0_1 *)self)->f_1c == 0)
    {
        eax = 0u;
        ebx = ((struct o_1010e8e0_1 *)self)->f_1c;
    }
    else
    {
        ebx = ((struct o_1010e8e0_1 *)self)->f_1c;
    E_1010e978:;
        *out_eax = 0u;
        *out_edx = edx;
        t15 = (XI_AT(-20) NetCellFont_Release((struct o_101090a0_0 *)(&((struct o_1010e0d0_v147 *)ebx)->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        t18 = (XI_AT(-24) operator_delete((uintptr_t)((struct o_1010e0d0_v147 *)ebx), &pnx_callee_eax, out_ecx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
E_1010e989:;
    ((struct o_1010e8e0_1 *)self)->f_1c = 0xefefefefu;
    if (((struct o_1010e8e0_1 *)self)->f_24 != 0)
    {
        esi = ((struct o_1010e8e0_1 *)self)->f_24;
    E_1010e996:;
        *out_ebx = ebx;
        *out_ebp = self;
        t21 = ((XI_AT(-20) FDtHist_free_tail_node_1010e730(eax, esi, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        *out_ecx = t22;
        *out_edx = t23;
        {
            pnx_callee_eax = (*out_eax);
            t24 = (XI_AT(-24) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
E_1010e9a6:;
    if (((struct o_1010e8e0_1 *)self)->f_10 != 0)
    {
        esi = ((struct o_1010e8e0_1 *)self)->f_10;
    E_1010e9ac:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = esi;
            t27 = (XI_AT(-20) GNString_dtor_thunk_1010ea00((*out_eax), out_ecx, out_edx));
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        t30 = (XI_AT(-24) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
E_1010e9bc:;
    ((struct o_1010e8e0_1 *)self)->f_10 = 0xefefefefu;
    if (((struct o_1010e8e0_1 *)self)->f_18 != 0)
    {
        edi = ((struct o_1010e8e0_1 *)self)->f_18;
    E_1010e9c9:;
        *out_ebx = ebx;
        *out_ebp = self;
        t33 = ((XI_AT(-20) FDtHist_free_tail_node_1010e730(eax, edi, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        *out_ecx = t34;
        *out_edx = t35;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (XI_AT(-24) GNHeap_free_filled(0u, edi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        eax = t36;
        ecx = t37;
        edx = t38;
    }
E_1010e9d9:;
    if (arg1 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    E_1010e9e4:;
        (XI_AT(-12) operator_delete(self, &pnx_callee_eax, out_ecx));
    }
E_1010e9ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return self;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_free_nodes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FDtHist_free_nodes(((a0) == 0x1010e8fbu ? 1u : (a0) == 0x1010e902u ? 2u : (a0) == 0x1010e90fu ? 3u : (a0) == 0x1010e919u ? 4u : (a0) == 0x1010e929u ? 5u : (a0) == 0x1010e93au ? 6u : (a0) == 0x1010e947u ? 7u : (a0) == 0x1010e94eu ? 8u : (a0) == 0x1010e95du ? 9u : (a0) == 0x1010e978u ? 10u : (a0) == 0x1010e989u ? 11u : (a0) == 0x1010e996u ? 12u : (a0) == 0x1010e9a6u ? 13u : (a0) == 0x1010e9acu ? 14u : (a0) == 0x1010e9bcu ? 15u : (a0) == 0x1010e9c9u ? 16u : (a0) == 0x1010e9d9u ? 17u : (a0) == 0x1010e9e4u ? 18u : (a0) == 0x1010e9edu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
