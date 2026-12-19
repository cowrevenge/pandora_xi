/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_get_row_entry_101f2d70.h"

uint32_t YkWndItem_get_row_entry(unsigned char *self, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (92)) == 0u) goto L_101f2d8c;
    ecx = xi_ld32(self + (92));
    t1 = arg_0x8;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x8 = (uint32_t)(t1);
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    return pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (92))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3));
L_101f2d8c: ;
    return in_eax & 0xffffff00u;
    return 0u;
}
