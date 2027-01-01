/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112fe0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_wraps_dtor_10112fe0.h"
#include "XiFileManager_dtor_101c4570.h"

/* not converted yet: FDtFileParser_dtor */
#ifdef XI_JUDGE32
#include "FDtFileParser_dtor_1010c860.h"
#ifdef XI_STACK
#define FDtFileParser_dtor(sp, a0, a2, a3, a4, a5) (FDtFileParser_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FDtFileParser_dtor(sp, a0, a2, a3, a4, a5) (FDtFileParser_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FDtFileParser_dtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtFileParser_dtor(sp, ...) (FDtFileParser_dtor)(__VA_ARGS__)
#endif
void FDtDataSet_FDtDataSet_wraps_dtor(struct o_10112fe0_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (struct x_KzFQuat *)c_10332f70;
    ((XI_AT(-8) XiFileManager_dtor((struct o_101c4570_0 *)(&self->f_8e8))), 0u);
    (FDtFileParser_dtor(-4, (uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
}

#undef FDtFileParser_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_wraps_dtor(a0, a1) (XI_SP(a1) FDtDataSet_FDtDataSet_wraps_dtor((struct o_10112fe0_0 *)(uintptr_t)(a0)))
