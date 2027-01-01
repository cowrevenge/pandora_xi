/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313cef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313cef_10313cef.h"
#include "free_ftbuf_1031f0c6_1031f0c6.h"
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_output_10318c9e_10318c9e.h"
#include "free_stbuf_1031f039_1031f039.h"
#include "free_unlock_file2_1031722e_1031722e.h"

uint32_t fn_10313cef(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103d03c0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    free_lock_file2_103171dc(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, 0x103d03c0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x18u), out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103d03c0u));
    *out_ecx = t1;
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103d03c0u)); pnx_callee_eax = (*out_eax); t3 = free_stbuf_1031f039(0u, 0x103d03c0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103d03c0u));
    *out_ecx = t4;
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103d03c0u)); pnx_callee_eax = (*out_eax); t6 = free_output_10318c9e(0u, 0x103d03c0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103d03c0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    *out_ecx = t7;
    *out_edx = t8;
    free_ftbuf_1031f0c6(t3, 0x103d03c0u, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x30u), out_edx); t9 = 0u;
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103d03c0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    free_unlock_file2_1031722e(XI_CAST(unsigned char *, t10), 1u, 0x103d03c0u, (*out_eax), t11, (pnx_sp0_src - 0x38u), out_edx);
    return t6;
}
