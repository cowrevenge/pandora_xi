/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c520 */
#define XI_TYPED
#include "FDtDataSet_close_file_1010c520.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_10311f70_10311f70.h"

void FDtDataSet_close_file(struct o_1010c520_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (self->f_0 == 0)
    {
        eax = self->f_0;
        edx = in_edx;
    }
    else
    {
        eax = self->f_0;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-12) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, reg_edi, (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        t2 = (uint32_t)(*out_edx);
        self->f_0 = 0u;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    *out_eax = (XI_AT(0) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_1010[0]), edx, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_close_file(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FDtDataSet_close_file((struct o_1010c520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
