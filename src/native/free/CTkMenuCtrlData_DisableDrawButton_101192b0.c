/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101192b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

uint32_t CTkMenuCtrlData_DisableDrawButton(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = 0u;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st8(XI_PTR(unsigned char *, eax) + (60), (uint8_t)(0u));
        if ((uint8_t)arg2 == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (74), (uint8_t)(0u));
        }
    }
    return (uint32_t)(eax);
}
