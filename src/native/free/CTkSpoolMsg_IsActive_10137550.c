/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10137550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsg_IsActive_10137550.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uint32_t CTkSpoolMsg_IsActive(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        goto L_1013756e;
    }
    ecx = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, ecx), eax, ecx, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1013756e;
    }
    eax = t1;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (68)) == 2u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (68));
        goto L_1013756e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (68));
    if ((uint8_t)eax == 1u) goto L_1013756e;
    return (eax & 0xffffff00u) | 1u;
L_1013756e: ;
    return eax & 0xffffff00u;
    return eax;
}
