/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e6a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtFileParser_dtor_free_history_tail_step_Release_1010e6a0.h"
#include "FDtHist_free_head_node_1010e370.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

void FDtFileParser_dtor_free_history_tail_step_Release(uint32_t pnx_entry, struct o_1010e6a0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_1010e6a0_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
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
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6b5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6bc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6c9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6d0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6d2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6e2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e6f3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e700;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e707;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e716;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1010e718;
        default:
            break;
    }
    t1 = self->f_18;
    ((struct o_10074e60_v26 *)t1)->f_8 = 0u;
    if (self->f_4_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_4_1;
    }
    else
    {
    E_1010e6b5:;
        if (self->f_10 == 0)
        {
            eax = self->f_10;
            goto L_1010e6c9;
        }
        eax = self->f_10;
    L_1010e6bc:;
    E_1010e6bc:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_1010e6bc;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_1010e6c9:;
E_1010e6c9:;
    if (self->f_10 != 0)
    {
        esi = self->f_10;
    E_1010e6d0:;
        edx = in_edx;
    L_1010e6d2:;
    E_1010e6d2:;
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
        E_1010e6e2:;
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
    E_1010e6f3:;
        t8 = ((struct o_1010b790_v114 *)esi)->f_8;
        ((struct o_1010b790_v114 *)esi)->f_0 = 0xefefefefu;
        if (t8 == 0u)
        {
            ecx = t8;
        }
        else
        {
            ecx = t8;
        E_1010e700:;
            *out_ebx = (uintptr_t)self;
            *out_ebp = ebp;
            t9 = (XI_AT(-24) FDtHist_free_head_node(0u, (struct o_1010e370_1 *)ecx, 1u, eax, (*out_edi), edx, (*out_esi), (void *)(*out_edi), (struct o_1010e370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        }
    E_1010e707:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-24) GNHeap_free_filled(0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        if (ebp != 0)
        {
            eax = t12;
            edx = t13;
            esi = ebp;
            goto L_1010e6d2;
        }
    E_1010e716:;
    }
E_1010e718:;
    self->f_10 = (uintptr_t)(((unsigned char *)self + XI_BY(0x14, 0x28)));
    self->f_18 = (uintptr_t)(&self->a_8[0]);
    self->f_6_2 = (uint16_t)0u;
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
#define FDtFileParser_dtor_free_history_tail_step_Release(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FDtFileParser_dtor_free_history_tail_step_Release(((a0) == 0x1010e6b5u ? 1u : (a0) == 0x1010e6bcu ? 2u : (a0) == 0x1010e6c9u ? 3u : (a0) == 0x1010e6d0u ? 4u : (a0) == 0x1010e6d2u ? 5u : (a0) == 0x1010e6e2u ? 6u : (a0) == 0x1010e6f3u ? 7u : (a0) == 0x1010e700u ? 8u : (a0) == 0x1010e707u ? 9u : (a0) == 0x1010e716u ? 10u : (a0) == 0x1010e718u ? 11u : 0u), (struct o_1010e6a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1010e6a0_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
