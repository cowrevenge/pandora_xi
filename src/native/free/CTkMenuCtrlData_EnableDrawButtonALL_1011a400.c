/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a400 */
#define XI_TYPED
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

uintptr_t CTkMenuCtrlData_EnableDrawButtonALL(struct o_101187a0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    t1 = self->f_58;
    if (((int16_t)t1) < 1)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1011a420;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a40f:;
    *out_edi = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = edx;
        ((XI_AT(-16) CTkMenuCtrlData_EnableDrawButton((uintptr_t)self, esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    edx = t2;
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)self->f_58))
    {
        eax = (uint32_t)((int16_t)self->f_58);
        esi = (uint32_t)esi + 1u;
        goto L_1011a40f;
    }
    eax = (uint32_t)((int16_t)self->f_58);
L_1011a420:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_EnableDrawButtonALL(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuCtrlData_EnableDrawButtonALL((struct o_101187a0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
