/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroController__checkAndRunMacro_101a3500.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "FsMacroContainer_runMacro_101a3300.h"

uint32_t FsMacroController__checkAndRunMacro(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkInputCtrl_fn_10123a70(0x3eu, arg1, 1u, (*out_edx), (pnx_esp - 0x14u), arg1, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_101a3543;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(self + (12)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a3537;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
    t3 = (edx & 0xffffff00u) | xi_ld8(self + (13));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((FsMacroContainer_runMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, arg2, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx), 0u));
    return (t4 & 0xffffff00u) | 1u;
L_101a3537: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((FsMacroContainer_runMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, arg2, 0u, (pnx_esp - 0xcu), &pnx_callee_ebx), 0u));
    return (t5 & 0xffffff00u) | 1u;
L_101a3543: ;
    return eax & 0xffffff00u;
    return eax;
}
