/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10162fe0_10162fe0.h"
#include "CTkDrawMessageWindow_fn_10163050_10163050.h"
#include "TargetMenu_open_by_object_10163020.h"

uint32_t CTkDrawMessageWindow_fn_10162fe0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_ebx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1016300eu: in_ebx = machine_ebx; goto E_1016300e;
    default: break;
    }
E_10162fe0:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (77)) == (uint8_t)arg2) goto L_1016300e;
E_10162ff1:
    if ((uint8_t)arg2 == 0u) goto L_10163001;
E_10162ff6:
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (CTkDrawMessageWindow_fn_10163050(arg1, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return 0xffffffffu;
L_10163001: ;
E_10163001:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (TargetMenu_open_by_object(arg1, 0u, (in_edx & 0xffffff00u) | (uint8_t)arg2, 0u, 0u, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx), 0u);
    *out_ebx = in_ebx;
    return 1u;
L_1016300e: ;
E_1016300e:
    *out_ebx = in_ebx;
    return 0u;
    return 0u;
}
