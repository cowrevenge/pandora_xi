/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_draw_text_block_a_1013d440.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"

void CTkItemInfo_draw_text_block_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(self + (44)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (44));
        if ((uint8_t)arg2 == 0u)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u);
            eax = eax - 0x14u;
        }
        t1 = xi_ld32(self + (824));
    t2 = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x2cu & 0xffff0000u) | (uint16_t)((uint8_t)arg1 * 0x10u + xi_ld16(self + (848)))) + 4u);
        *out_ecx = t2;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, in_ecx), eax, t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), t1, in_ecx, 0u, in_edx, 0u, in_edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        t4 = in_ecx;
        t5 = in_edx;
        if ((uint8_t)arg2 != 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            t6 = ((edx & 0xffff0000u) | (uint16_t)((uint8_t)arg1 * 0x10u + xi_ld16(self + (848)))) + 4u;
            t7 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u);
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, in_ecx), t7, t6, 0x1036fd94u, 0x80808080u, in_ecx, 0u, in_edx, 0u, in_edx, 0x1036fd94u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        }
    }
    return;
}
