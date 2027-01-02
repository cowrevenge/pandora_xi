/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e370 */
#define XI_TYPED
#include "FDtHist_free_head_node_1010e370.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtHist_free_head_node(uint32_t pnx_entry, struct o_1010e370_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_edi, struct o_1010e370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1010cf30_v332 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010e37a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010e38b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010e398;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010e39f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010e3a6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010e3af;
        default:
            break;
    }
    if (self->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = (uintptr_t)self->f_0;
    E_1010e37a:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) NetCellFont_Release((struct o_101090a0_0 *)(&((struct o_1010e0d0_v147 *)edi)->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = (XI_AT(-16) operator_delete((uintptr_t)((struct o_1010e0d0_v147 *)edi), &pnx_callee_eax, out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_1010e38b:;
    t6 = self->f_8;
    self->f_0 = (void *)(uintptr_t)0xefefefefu;
    if (t6 == 0)
    {
        ecx = (uintptr_t)t6;
    }
    else
    {
        ecx = (uintptr_t)t6;
    E_1010e398:;
        t7 = (XI_AT(-16) FDtHist_free_head_node(0u, (struct o_1010e370_1 *)((struct o_1010cf30_v332 *)ecx), 1u, eax, (*out_edi), edx, (*out_esi), (void *)(*out_edi), (struct o_1010e370_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_1010e39f:;
    if (arg1 & 1u)
    {
    E_1010e3a6:;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) GNHeap_free_filled(0u, (uintptr_t)self, 0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_1010e3af:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_free_head_node(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtHist_free_head_node(((a0) == 0x1010e37au ? 1u : (a0) == 0x1010e38bu ? 2u : (a0) == 0x1010e398u ? 3u : (a0) == 0x1010e39fu ? 4u : (a0) == 0x1010e3a6u ? 5u : (a0) == 0x1010e3afu ? 6u : 0u), (struct o_1010e370_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (void *)(uintptr_t)(a7), (struct o_1010e370_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
