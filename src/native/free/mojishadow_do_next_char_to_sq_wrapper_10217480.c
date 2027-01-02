/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217480 */
#define XI_TYPED
#include "mojishadow_do_next_char_to_sq_wrapper_10217480.h"
#include "mojishadow_do_next_char_to_sq_10216d30.h"

uint32_t mojishadow_do_next_char_to_sq_wrapper(uintptr_t self, struct x_menu_conf1 *arg1, struct o_10003640_1 *arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = (in_eax & 0xffffff00u) | ((struct o_10217480_0 *)self)->f_f;
    t2 = (in_edx & 0xffffff00u) | ((struct o_10217480_0 *)self)->f_e;
    t3 = ((t1 & 0xffff0000u) | ((uint8_t)arg3)) * 0xeu;
    t4 = (XI_AT(-28) mojishadow_do_next_char_to_sq(0u, self, t2, t1, 0x80808080u, (uint8_t *)arg1, arg2, t3, reg_ebp, reg_ebx, reg_edi, (uintptr_t)arg1, reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_do_next_char_to_sq_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) mojishadow_do_next_char_to_sq_wrapper((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_10003640_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12)))
