/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112fe0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_wraps_dtor_10112fe0.h"
#include "XiFileManager_dtor_101c4570.h"

/* not converted yet: FDtFileParser_dtor */
#ifdef XI_JUDGE32
#include "FDtFileParser_dtor_1010c860.h"
#define FDtFileParser_dtor(a0, a2, a3, a4, a5) (FDtFileParser_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FDtFileParser_dtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtDataSet_FDtDataSet_wraps_dtor(struct o_10112fe0_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (void *)c_10332f70;
    (XiFileManager_dtor((struct o_101c4570_0 *)(&self->f_8e8)), 0u);
    (FDtFileParser_dtor((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_wraps_dtor(a0, a1) FDtDataSet_FDtDataSet_wraps_dtor((struct o_10112fe0_0 *)(uintptr_t)(a0))
