/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e850 */
#define XI_TYPED
#include "CTkMenuMng_SetCurMCD_1015e850.h"
#include "CTkMenuCtrlData_OnActive_10119200.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"

void CTkMenuMng_SetCurMCD(struct o_1015e850_0 *self, struct o_1015e850_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    struct o_1015e850_t3 *ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    struct o_1015e850_t3 *t2;
    struct o_1015e850_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if ((uintptr_t)self->f_54 != (uintptr_t)arg1)
    {
        ecx = self->f_54;
        if (ecx == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            ((XI_AT(-16) CTkMenuCtrlData_OnActive((struct o_10119200_0 *)ecx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
            t1 = (*out_edx);
            t2 = self->f_54;
            t2->f_98 = (uint8_t)0u;
            eax = (uintptr_t)t2;
            edx = t1;
        }
        t3 = self->f_54;
        self->f_54 = (struct o_1015e850_t3 *)arg1;
        self->f_58 = (uintptr_t)t3;
        if (arg1 != 0)
        {
            *out_eax = eax;
            *out_edx = edx;
            t4 = ((XI_AT(-16) CTkMenuCtrlData_OnActive((struct o_10119200_0 *)arg1, 1u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
            t5 = (*out_edx);
            ((XI_AT(-12) CTkMouse_RequestJumpWindow((struct o_10124b70_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), edx, 0u, out_edx)), 0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_SetCurMCD(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuMng_SetCurMCD((struct o_1015e850_0 *)(uintptr_t)(a0), (struct o_1015e850_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
