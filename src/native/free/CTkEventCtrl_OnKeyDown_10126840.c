/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_OnKeyDown_10126840.h"
#include "CTkEventCtrl_CTkEventCtrl_on_cancel_key_10126880.h"

uint32_t CTkEventCtrl_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CTkEventCtrl_CTkEventCtrl_on_cancel_key((uint32_t)(uintptr_t)(self), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    if ((uint32_t)(uintptr_t)(self) != (XI_GLOBAL(uint32_t, 0x104e2150u)))
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x104e2150u));
        edx = t2;
        goto L_10126869;
    }
    eax = t1;
    edx = t2;
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)((CTkEventCtrl_CTkEventCtrl_on_cancel_key((XI_GLOBAL(uint32_t, 0x104e2154u)), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_10126869: ;
    if ((uint32_t)(uintptr_t)(self) == (XI_GLOBAL(uint32_t, 0x104e2154u)))
    {
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkEventCtrl_CTkEventCtrl_on_cancel_key(ecx, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    return (uint32_t)(eax);
}
