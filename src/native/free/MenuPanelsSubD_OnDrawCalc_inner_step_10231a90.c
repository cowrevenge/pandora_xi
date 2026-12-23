/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawCalc_inner_step_10231a90.h"
#include "MenuPanelsSubD_do_free_buffers_102319c0.h"

void MenuPanelsSubD_OnDrawCalc_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)xi_ld32(self + (64)) >= 1) goto L_10231ab3;
    t1 = xi_ld32(self + (104));
    arg_0x4 = (uint32_t)(0u);
    if (t1 == 5u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(1u);
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    MenuPanelsSubD_do_free_buffers(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), eax, in_edx, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx); return;
    return;
L_10231ab3: ;
    return;
}
