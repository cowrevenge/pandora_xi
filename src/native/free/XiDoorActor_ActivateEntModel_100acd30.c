/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acd30 */
#define XI_TYPED
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "VCalibrate2_fn_10186d60_10186d60.h"
#include "XiDoorActor_XiDoorActor_GetDirID_100acd70.h"

uintptr_t XiDoorActor_ActivateEntModel(struct o_100acd30_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_n21898 **t5;
    uintptr_t t6;
    if (self->a_13c[82].f_8_4 == 0)
    {
        eax = self->a_13c[82].f_8_4;
    }
    else
    {
        *out_edx = in_edx;
        t1 = XiDoorActor_XiDoorActor_GetDirID((struct o_100acd70_0 *)self);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = (uint8_t)(-(((uint8_t)arg1) != 0u));
        t5 = (struct o_n21898 **)XI_NARROW((((uint32_t)t1 & 0xffffff00u) | ((uint32_t)t1 & 0x79u)) | 0x79u);
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_edi = reg_edi;
            t6 = ((XI_AT(-12) VCalibrate2_fn_10186d60(g_10631f24, t5, t4, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        eax = t6;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_ActivateEntModel(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiDoorActor_ActivateEntModel((struct o_100acd30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
