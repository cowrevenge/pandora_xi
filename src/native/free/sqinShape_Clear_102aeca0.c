/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aeca0 */
#define XI_TYPED
#include "sqinShape_Clear_102aeca0.h"
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"
#include "sqMemFree_10276110.h"

void sqinShape_Clear(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((param_1 != 0) && (((struct o_102aeca0_0 *)param_1)->f_0 != 0))
    {
        if ((((struct o_102aeca0_0 *)param_1)->f_c_1 & 1) != 0)
        {
            if (((struct o_102aeca0_0 *)param_1)->f_4 != 0)
            {
                *out_eax = (XI_AT(-20) sqMemFree(((struct o_102aeca0_0 *)param_1)->f_4, (uintptr_t)(&g_103bf234), 0x48, 0u, out_eax, &pnx_callee_ecx, out_edx));
                ((struct o_102aeca0_0 *)param_1)->f_4 = 0;
            }
            if (((struct o_102aeca0_0 *)param_1)->f_8 != 0)
            {
                *out_eax = (XI_AT(-20) sqMemFree(((struct o_102aeca0_0 *)param_1)->f_8, (uintptr_t)(&g_103bf234), 0x49, 0u, out_eax, &pnx_callee_ecx, out_edx));
                ((struct o_102aeca0_0 *)param_1)->f_8 = 0;
            }
        }
        ((struct o_102aeca0_0 *)param_1)->f_c_4 = (uint32_t)((uint32_t)((struct o_102aeca0_0 *)param_1)->f_c_4 & 0xfffffffe);
        *out_eax = (XI_AT(-12) SqdfShape_in_file_sqdfShape_d(((void *)(*out_ecx)), (struct o_10205310_v5 **)param_1, (*out_edx), &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinShape_Clear(a0, a1, a2, a3, a4) (XI_SP(a1) sqinShape_Clear((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
