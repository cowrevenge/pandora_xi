/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"

void KaListBox_EnableDraw(unsigned char *self, uint32_t edx_tail, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t p = xi_ld32(self + (8));
    if (p != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, p) + (105), (uint8_t)(1u));
        p = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, p) + (106), (uint8_t)(1u));
        edx_tail = (edx_tail & 0xFFFFFF00u) | 1u;
    }

    *out_eax = p;
    *out_edx = edx_tail;

    KaListBox_EnableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)(self), edx_tail, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx, &pnx_callee_esi);
}
