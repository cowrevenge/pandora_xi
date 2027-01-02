/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112fe0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_wraps_dtor_10112fe0.h"
#include "FDtFileParser_dtor_1010c860.h"
#include "XiFileManager_dtor_101c4570.h"

void FDtDataSet_FDtDataSet_wraps_dtor(struct o_10112fe0_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (struct o_10003710_v59 *)c_10332f70;
    ((XI_AT(-8) XiFileManager_dtor((struct o_101c4570_0 *)(&self->a_8e0[2]))), 0u);
    ((XI_AT(-4) FDtFileParser_dtor((struct o_1010c860_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_wraps_dtor(a0, a1) (XI_SP(a1) FDtDataSet_FDtDataSet_wraps_dtor((struct o_10112fe0_0 *)(uintptr_t)(a0)))
