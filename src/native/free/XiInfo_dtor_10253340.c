/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253340 */
#define XI_TYPED
#include "XiInfo_dtor_10253340.h"
#include "XiInfo_End_10253360.h"

void XiInfo_dtor(struct o_10004ed0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_1033ce34;
    (XI_AT(0) XiInfo_End((void *)param_1, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_edi, &pnx_callee_esi, in_eax, in_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) XiInfo_dtor((struct o_10004ed0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
