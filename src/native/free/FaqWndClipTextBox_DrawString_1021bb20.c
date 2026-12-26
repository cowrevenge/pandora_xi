/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndClipTextBox_DrawString_1021bb20.h"
#include "FaqWndTextBox_drawClipString_1021b3f0.h"

void FaqWndClipTextBox_DrawString(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (15));
    t2 = (in_edx & 0xffffff00u) | xi_ld8(self + (14));
    t3 = ((t1 & 0xffff0000u) | (uint8_t)arg4) * 0xeu;
    (FaqWndTextBox_drawClipString(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, t3, t2, t1, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}
