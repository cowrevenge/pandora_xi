/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_draw_text_block_c_1013d560.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"

void CTkItemInfo_draw_text_block_c(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(self + (632)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (632));
        if ((uint8_t)arg2 == 0u)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u);
            eax = eax - 0x14u;
        }
    t1 = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x278u & 0xffff0000u) | (uint16_t)((uint8_t)arg1 * 0x10u + xi_ld16(self + (848)))) + 4u);
        *out_ecx = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), eax, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x278u), 0x80808080u, in_edi, (*out_edx), 0u, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x278u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((uint8_t)arg2 != 0u)
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            t5 = ((edx & 0xffff0000u) | (uint16_t)((uint8_t)arg1 * 0x10u + xi_ld16(self + (848)))) + 4u;
            t6 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (846)) + 0x168u);
            pnx_esp = pnx_sp0_src - 0x8u;
            CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), t6, t5, 0x1036fd94u, 0x80808080u, in_edi, (*out_edx), 0u, (pnx_esp - 0x18u), 0x1036fd94u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
    return;
}
