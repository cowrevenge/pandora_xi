/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb20 */
#define XI_TYPED
#include "FaqWndClipTextBox_DrawString_1021bb20.h"
#include "FaqWndTextBox_drawClipString_1021b3f0.h"

void FaqWndClipTextBox_DrawString(struct o_1021bb20_0 *self, uint32_t arg4, uintptr_t arg1, struct x_menu_conf1 *arg2, struct o_10003640_1 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_f_1;
    t2 = ((uint32_t)in_edx & 0xffffff00u) | self->f_e_1;
    t3 = ((t1 & 0xffff0000u) | ((uint8_t)arg4)) * 0xeu;
    ((XI_AT(-28) FaqWndTextBox_drawClipString(0u, (uintptr_t)self, t3, t2, t1, arg1, (uint8_t *)arg2, arg3, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndClipTextBox_DrawString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a12) FaqWndClipTextBox_DrawString((struct o_1021bb20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_10003640_1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11)))
