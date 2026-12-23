/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fced0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b_100fced0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if ((uint8_t)arg1 >= 4u) goto L_100fcef4;
    *out_ebx = arg1;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), 0u);
    if (t1 == 0u) goto L_100fcef4;
    ecx = t1;
    *out_ebx = in_ebx;
    return xi_ld16(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 4u + 0x6eu));
L_100fcef4: ;
    *out_ebx = in_ebx;
    return 0u;
    return 0u;
}
