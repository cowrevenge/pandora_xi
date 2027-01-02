/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efc60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"

void YkWndImage_SetAnimeCursor(struct o_101efc60_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct x_CEnv *)(*out_ecx));
    *out_edx = 0u;
    if ((*(struct o_101ee580_v26 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) != 0)
    {
        if (param_2 != 0)
        {
            ((XI_AT(-20) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)((struct x_CEnv *)(*out_ecx)), param_2, 0, 1, in_eax, (*out_edx), 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
            (*(struct o_101ee580_v26 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_62 = (uint8_t)1;
            param_1->f_a3_1 = (uint8_t)1;
            return;
        }
        (*(struct o_101ee580_v26 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_62 = (uint8_t)0;
    }
    param_1->f_a3_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_SetAnimeCursor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
