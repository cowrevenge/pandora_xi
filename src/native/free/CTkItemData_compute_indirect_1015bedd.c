/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bedd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_compute_indirect_1015bedd.h"

void CTkItemData_compute_indirect(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
;

    xi_st32(XI_PTR(unsigned char *, in_edi) + (5324), (uint32_t)(in_esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
}
