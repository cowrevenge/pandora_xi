/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ac30 */
#define XI_TYPED
#include "KzMotionQueList_dtor_1001ac30.h"
#include "KzMotionQueList_DeleteAll_1001b140.h"

uintptr_t KzMotionQueList_dtor(struct o_1001ac30_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_1032a210;
    {
        pnx_callee_edi = reg_edi;
        *out_edx = in_edx;
        return (XI_AT(0) KzMotionQueList_DeleteAll((struct o_1001b140_0 *)param_1, (struct o_100141c0_0 *)in_eax, reg_esi, out_ecx, &pnx_callee_edi, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KzMotionQueList_dtor((struct o_1001ac30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
