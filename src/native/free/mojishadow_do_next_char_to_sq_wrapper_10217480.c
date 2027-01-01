/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_do_next_char_to_sq_wrapper_10217480.h"
#include "mojishadow_do_next_char_to_sq_10216d30.h"

uint32_t mojishadow_do_next_char_to_sq_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfu));
    t2 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu));
    t3 = ((t1 & 0xffff0000u) | (uint8_t)arg3) * 0xeu;
    t4 = mojishadow_do_next_char_to_sq(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t2, t1, 0x80808080u, arg1, arg2, t3, reg_ebp, reg_ebx, reg_edi, arg1, reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
