/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112b90 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_dtor_wrapper_10112b90.h"
#include "FDtBrowser_dtor_1010a230.h"

uintptr_t FDtDataSet_FDtDataSet_dtor_wrapper(struct o_10112b90_0 *self, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    self->f_0 = (uintptr_t)c_10332f50;
    if ((uintptr_t)self != (uintptr_t)g_104e170c)
    {
        eax = (uintptr_t)g_104e170c;
    }
    else
    {
        eax = (uintptr_t)g_104e170c;
        g_104e170c = 0;
    }
    reg_eax = ((XI_AT(0) FDtBrowser_dtor((struct o_1010a230_0 *)self, eax, reg_ebp, reg_ebx, in_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_dtor_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FDtDataSet_FDtDataSet_dtor_wrapper((struct o_10112b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
