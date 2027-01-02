/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd8e6 */
#define XI_TYPED
#include "TF_Row_vector_deleting_dtor_102dd8e6.h"
#include "eh_vector_constructor_iterator_1031774f.h"
#include "operator_delete_10311bf0.h"

uintptr_t TF_Row_vector_deleting_dtor(uint32_t *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg1 & 2u) == 0u)
    {
        *out_eax = in_eax;
        t6 = *self;
        t7 = (uint32_t)(XI_AT(-16) operator_delete(t6, &pnx_callee_eax, out_ecx));
        t8 = (*out_edx);
        if (!(arg1 & 1u))
        {
            edx = t8;
        }
        else
        {
            eax = t7;
            ecx = t6;
            edx = t8;
            (XI_AT(-16) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
            t9 = (*out_edx);
            edx = t9;
        }
        eax = (uintptr_t)self;
    }
    else
    {
        t1 = self[-1];
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-32) eh_vector_constructor_iterator(0u, (void *)self, (uint32_t)(uintptr_t)c_102dd620, 0xcu, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, (uintptr_t)self, t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (!(arg1 & 1u))
        {
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            (XI_AT(-20) operator_delete((uintptr_t)(self + (-1)), &pnx_callee_eax, out_ecx));
            t5 = (*out_edx);
            edx = t5;
        }
        eax = (uintptr_t)(self + (-1));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TF_Row_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) TF_Row_vector_deleting_dtor((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
