/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_100fcf30.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100fcf3au: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100fcf3a;
    case 0x100fcf43u: eax = (*out_eax); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100fcf43;
    case 0x100fcf50u: eax = (*out_eax); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100fcf50;
    default: break;
    }
E_100fcf30:
    if ((uint8_t)arg1 >= 7u) goto L_100fcf50;
E_100fcf3a:
    *out_ebx = arg1;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    if (t1 == 0u) goto L_100fcf50;
    eax = t1;
E_100fcf43:
    *out_ebx = in_ebx;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + (uint8_t)arg1 * 4u + 0x7eu)));
L_100fcf50: ;
E_100fcf50:
    *out_ebx = in_ebx;
    return 0u;
    return eax;
}
