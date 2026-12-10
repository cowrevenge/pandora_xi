/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320f99.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_chsize_lk_seh_handler_10320f99_10320f99.h"

uint32_t free_chsize_lk_seh_handler_10320f99(uint32_t in_ebp, uint32_t in_fs_base, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t sp2;
    uint32_t sp2_10320faf;
    uint32_t t1;
    uint32_t t2;
    ;
;

    sp2 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-24));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-4));
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-4), (uint32_t)(0xffffffffu));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t2));
    sp2_10320faf = sp2;
    sp2 = in_ebp;
    if (sp2 + 4u != (uint32_t)(uintptr_t)(pnx_sp0 + (0))) XI_TRAP(0x10320fb0u, "returns from another frame");
    *out_ebx = xi_ld32(XI_PTR(unsigned char *, sp2_10320faf) + (8));
    *out_esi = xi_ld32(XI_PTR(unsigned char *, sp2_10320faf) + (4));
    *out_edi = xi_ld32(XI_PTR(unsigned char *, sp2_10320faf) + (0));
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2) + (0));
    return 0u;
    return 0u;
}
