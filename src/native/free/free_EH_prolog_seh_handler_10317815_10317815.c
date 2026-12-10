/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317815.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_seh_handler_10317815_10317815.h"

void free_EH_prolog_seh_handler_10317815(uint32_t in_eax, uint32_t in_ebp, uint32_t in_fs_base, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t sp2;
    uint32_t sp2_10317829;
    uint32_t t1;
    uint32_t t2;
    ;
;

    sp2 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-24));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4));
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(0xffffffffu));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t2));
    sp2_10317829 = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x1031782au, "returns from another frame");
    *out_ebx = xi_ld32(XI_PTR(unsigned char *, sp2_10317829) + (8));
    *out_esi = xi_ld32(XI_PTR(unsigned char *, sp2_10317829) + (4));
    *out_edi = xi_ld32(XI_PTR(unsigned char *, sp2_10317829) + (0));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return;
}
