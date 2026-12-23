/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_draw_separator_1013d5f0.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"

void CTkItemInfo_draw_separator(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = ((in_eax & 0xffff0000u) << 4u | (uint16_t)((uint8_t)arg1 * 0x10u + xi_ld16(self + (848)))) + 4u;
    t2 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u));
    CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), t2, t1, 0x1036fd94u, 0x80808080u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), 0x1036fd94u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
