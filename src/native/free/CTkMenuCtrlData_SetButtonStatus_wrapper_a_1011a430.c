/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a430 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_a_1011a430.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t CTkMenuCtrlData_SetButtonStatus_wrapper_a(struct o_101190f0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = in_eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (((int16_t)self->f_58) < 1)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1011a452;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a43f:;
    *out_edx = edx;
    ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self, 5u, esi, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)self->f_58))
    {
        eax = (uint32_t)((int16_t)self->f_58);
        edx = t1;
        esi = (uint32_t)esi + 1u;
        goto L_1011a43f;
    }
    eax = (uint32_t)((int16_t)self->f_58);
    edx = t1;
L_1011a452:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetButtonStatus_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a3) CTkMenuCtrlData_SetButtonStatus_wrapper_a((struct o_101190f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
