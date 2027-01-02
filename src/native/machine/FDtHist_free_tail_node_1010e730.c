/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e730 */
#define XI_TYPED
#include "FDtHist_free_tail_node_1010e730.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_Release_101090a0.h"
#include "operator_delete_10311bf0.h"

void FDtHist_free_tail_node_1010e730(uintptr_t in_eax, uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1010e0d0_v147 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((struct o_1010e730_1 *)self)->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = ((struct o_1010e730_1 *)self)->f_0;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) NetCellFont_Release((struct o_101090a0_0 *)(&edi->a_18[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    ((struct o_1010e730_1 *)self)->f_0 = (struct o_1010e0d0_v147 *)(uintptr_t)0xefefefefu;
    if (((struct o_1010e730_1 *)self)->f_8 != 0u)
    {
        esi = ((struct o_1010e730_1 *)self)->f_8;
        t6 = ((XI_AT(-12) FDtHist_free_tail_node_1010e730(eax, esi, edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) GNHeap_free_filled(0u, esi, 0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_free_tail_node_1010e730(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) FDtHist_free_tail_node_1010e730((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
