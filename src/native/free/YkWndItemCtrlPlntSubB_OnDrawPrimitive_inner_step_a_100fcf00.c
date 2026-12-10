/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a_100fcf00.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100fcf0au: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100fcf0a;
    case 0x100fcf15u: ecx = in_ecx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100fcf15;
    case 0x100fcf24u: ecx = in_ecx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100fcf24;
    default: break;
    }
E_100fcf00:
    if ((uint8_t)arg1 >= 7u) goto L_100fcf24;
E_100fcf0a:
    *out_ebx = arg1;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), 0u);
    if (t1 == 0u) goto L_100fcf24;
    ecx = t1;
E_100fcf15:
    *out_ebx = in_ebx;
    return xi_ld16(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 4u + 0x7cu));
L_100fcf24: ;
E_100fcf24:
    *out_ebx = in_ebx;
    return 0u;
    return 0u;
}
