/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102324f0 */
#define XI_TYPED
#include "MenuPanelsSubD_wraps_SetButtonStatus_102324f0.h"
#include "MenuPanelsSubD_wraps_SetButtonStatus_inner_step_102306e0.h"

/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void MenuPanelsSubD_wraps_SetButtonStatus(struct o_102324f0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (MenuPanelsSubD_wraps_SetButtonStatus_inner_step((struct o_102306e0_0 *)(&self->p_70), out_eax), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = self->f_8;
        edx = t2;
        goto L_10232519;
    }
    eax = t1;
    ecx = self->f_8;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (CTkMenuCtrlData_SetButtonStatus(ecx, 0xbu, 9u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    (CTkMenuCtrlData_SetButtonStatus(self->f_8, 0xbu, 0xau, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    return;
L_10232519:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (CTkMenuCtrlData_SetButtonStatus(ecx, 5u, 9u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    (CTkMenuCtrlData_SetButtonStatus(self->f_8, 5u, 0xau, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_wraps_SetButtonStatus(a0, a1, a2, a3, a4, a5) MenuPanelsSubD_wraps_SetButtonStatus((struct o_102324f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
