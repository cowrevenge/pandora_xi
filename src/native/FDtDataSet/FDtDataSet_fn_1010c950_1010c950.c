/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c950 */
#define XI_TYPED
#include "FDtDataSet_fn_1010c950_1010c950.h"

uintptr_t FDtDataSet_fn_1010c950(struct o_1010c950_0 *self, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    struct o_100013c0_v109 *ecx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    if (self->f_80c == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = self->f_80c;
        reg_eax = (uintptr_t)ecx->f_0;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t2;
    }
    self->f_80c = 0;
    self->f_818 = (uint16_t)0u;
    self->f_814 = 0u;
    self->f_810 = 0u;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_fn_1010c950(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))))
