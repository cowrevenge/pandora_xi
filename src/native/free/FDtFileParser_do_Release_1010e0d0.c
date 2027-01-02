/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e0d0 */
#define XI_TYPED
#include "FDtFileParser_do_Release_1010e0d0.h"
#include "FDtHist_free_head_node_1010e370.h"
#include "FDtHist_free_tail_node_1010e730.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

void FDtFileParser_do_Release(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ebp;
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
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e0ec;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e0f3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e100;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e107;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e108;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e118;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e129;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e136;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e13d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e14c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e14d;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            self = (uint32_t)machine_ebp - 0x8u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e168;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            self = (uint32_t)machine_ebp - 0x8u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e179;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            self = (uint32_t)machine_ebp - 0x8u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e186;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            self = (uint32_t)machine_ebp - 0x8u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e196;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            self = (uint32_t)machine_ebp - 0x8u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e19d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            self = (uint32_t)machine_ebp - 0x8u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e1ae;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e1bc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e1cc;
        default:
            break;
    }
    t1 = ((struct o_1010e0d0_1 *)self)->f_18;
    ((struct o_1010e0d0_1 *)self)->f_0 = (uintptr_t)c_10332e88;
    ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
    if (((struct o_1010e0d0_1 *)self)->f_4_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010e0d0_1 *)self)->f_4_1;
    }
    else
    {
    E_1010e0ec:;
        if (((struct o_1010e0d0_1 *)self)->f_10 == 0)
        {
            eax = ((struct o_1010e0d0_1 *)self)->f_10;
            goto L_1010e100;
        }
        eax = ((struct o_1010e0d0_1 *)self)->f_10;
    L_1010e0f3:;
    E_1010e0f3:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_1010e0f3;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_1010e100:;
E_1010e100:;
    if (((struct o_1010e0d0_1 *)self)->f_10 == 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = ((struct o_1010e0d0_1 *)self)->f_10;
    E_1010e107:;
        edx = in_edx;
    L_1010e108:;
    E_1010e108:;
        t2 = ((struct o_1010b790_v114 *)esi)->f_8;
        ((struct o_1010b790_v114 *)esi)->f_8 = 0u;
        if (((struct o_1010b790_v114 *)esi)->f_0 == 0u)
        {
            ebx = t2;
            ebp = ((struct o_1010b790_v114 *)esi)->f_0;
        }
        else
        {
            ebx = t2;
            ebp = ((struct o_1010b790_v114 *)esi)->f_0;
        E_1010e118:;
            *out_eax = eax;
            *out_edx = edx;
            t3 = (XI_AT(-20) NetCellFont_Release((struct o_101090a0_0 *)(&((struct o_1010e0d0_v147 *)ebp)->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            t6 = (XI_AT(-24) operator_delete((uintptr_t)((struct o_1010e0d0_v147 *)ebp), &pnx_callee_eax, out_ecx));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    E_1010e129:;
        t8 = ((struct o_1010b790_v114 *)esi)->f_8;
        ((struct o_1010b790_v114 *)esi)->f_0 = 0xefefefefu;
        if (t8 == 0u)
        {
            ecx = t8;
        }
        else
        {
            ecx = t8;
        E_1010e136:;
            *out_ebx = ebx;
            *out_ebp = ebp;
            t9 = (XI_AT(-24) FDtHist_free_head_node(0u, (struct o_1010e370_1 *)ecx, 1u, eax, (*out_edi), edx, (*out_esi), (void *)(*out_edi), (struct o_1010e370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        }
    E_1010e13d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-24) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        if (ebx != 0)
        {
            eax = t12;
            edx = t13;
            esi = ebx;
            goto L_1010e108;
        }
        edx = t13;
    E_1010e14c:;
    }
E_1010e14d:;
    ((struct o_1010e0d0_1 *)self)->f_10 = self + 0x14u;
    ((struct o_1010e0d0_1 *)self)->f_18 = self + 8u;
    ((struct o_1010e0d0_1 *)self)->f_6_2 = (uint16_t)0u;
    ((struct o_1010e0d0_1 *)self)->f_10 = 0u;
    if (((struct o_1010e0d0_1 *)self)->f_14 == 0)
    {
        eax = 0u;
    }
    else
    {
        edi = ((struct o_1010e0d0_1 *)self)->f_14;
    E_1010e168:;
        *out_eax = 0u;
        *out_edx = edx;
        t14 = (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&((struct o_1010e0d0_v147 *)edi)->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        t17 = (XI_AT(-20) operator_delete((uintptr_t)((struct o_1010e0d0_v147 *)edi), &pnx_callee_eax, out_ecx));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_1010e179:;
    ((struct o_1010e0d0_1 *)self)->f_14 = 0xefefefefu;
    if (((struct o_1010e0d0_1 *)self)->f_1c != 0)
    {
        esi = ((struct o_1010e0d0_1 *)self)->f_1c;
    E_1010e186:;
        *out_ebx = in_ebx;
        *out_ebp = self + 8u;
        t19 = ((XI_AT(-16) FDtHist_free_tail_node_1010e730(eax, esi, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_edx = t21;
        {
            pnx_callee_eax = (*out_eax);
            t22 = (XI_AT(-20) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_1010e196:;
    if (((struct o_1010e0d0_1 *)self)->f_8 != 0)
    {
        esi = ((struct o_1010e0d0_1 *)self)->f_8;
    E_1010e19d:;
        *out_eax = eax;
        *out_edx = edx;
        t24 = (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&((struct o_1010e0d0_v147 *)esi)->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        t27 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_1010e0d0_v147 *)esi), &pnx_callee_eax, out_ecx));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_1010e1ae:;
    ((struct o_1010e0d0_1 *)self)->f_8 = 0xefefefefu;
    if (((struct o_1010e0d0_1 *)self)->f_10 != 0)
    {
        ebp = ((struct o_1010e0d0_1 *)self)->f_10;
    E_1010e1bc:;
        *out_ebx = in_ebx;
        *out_ebp = ebp;
        t29 = ((XI_AT(-16) FDtHist_free_tail_node_1010e730(eax, ebp, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) GNHeap_free_filled(0u, ebp, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_1010e1cc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileParser_do_Release(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FDtFileParser_do_Release(((a0) == 0x1010e0ecu ? 1u : (a0) == 0x1010e0f3u ? 2u : (a0) == 0x1010e100u ? 3u : (a0) == 0x1010e107u ? 4u : (a0) == 0x1010e108u ? 5u : (a0) == 0x1010e118u ? 6u : (a0) == 0x1010e129u ? 7u : (a0) == 0x1010e136u ? 8u : (a0) == 0x1010e13du ? 9u : (a0) == 0x1010e14cu ? 10u : (a0) == 0x1010e14du ? 11u : (a0) == 0x1010e168u ? 12u : (a0) == 0x1010e179u ? 13u : (a0) == 0x1010e186u ? 14u : (a0) == 0x1010e196u ? 15u : (a0) == 0x1010e19du ? 16u : (a0) == 0x1010e1aeu ? 17u : (a0) == 0x1010e1bcu ? 18u : (a0) == 0x1010e1ccu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
