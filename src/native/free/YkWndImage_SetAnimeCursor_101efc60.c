/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efc60 */
#define XI_TYPED
#include "YkWndImage_SetAnimeCursor_101efc60.h"

/* not converted yet: CTkMenuCtrlData_SetCursolShape */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursolShape(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (CTkMenuCtrlData_SetCursolShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkMenuCtrlData_SetCursolShape(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (CTkMenuCtrlData_SetCursolShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkMenuCtrlData_SetCursolShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursolShape(sp, ...) (CTkMenuCtrlData_SetCursolShape)(__VA_ARGS__)
#endif
void YkWndImage_SetAnimeCursor(struct o_101efc60_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_101335e0_t3 *)(*out_ecx));
    *out_edx = 0u;
    if (param_1->f_8 != 0)
    {
        if (param_2 != 0)
        {
            (CTkMenuCtrlData_SetCursolShape(-20, (uintptr_t)((struct o_101335e0_t3 *)(*out_ecx)), param_2, 0, 1, in_eax, (*out_edx), 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
            param_1->f_8->f_62 = (uint8_t)1;
            param_1->f_a3 = (uint8_t)1;
            return;
        }
        param_1->f_8->f_62 = (uint8_t)0;
    }
    param_1->f_a3 = (uint8_t)0;
    return;
}

#undef CTkMenuCtrlData_SetCursolShape

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_SetAnimeCursor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
