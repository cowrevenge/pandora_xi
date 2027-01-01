/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef021.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "error_exit_102ef021.h"
#include "D3DX_jpeg_destroy_102f690f.h"
#include "fn_103158ee_103158ee.h"

uint32_t error_exit(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, arg1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    { pnx_callee_eax = (*out_eax); t5 = D3DX_jpeg_destroy(arg1, XI_CAST(unsigned char *, t3), reg_ebp, reg_ebx, reg_edi, t4, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    fn_103158ee(1u, (*out_eax), reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-204))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-204));
    t7 = pnx_gcall_at((pnx_sp0_src - 0xccu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0xcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 2u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-204)));
    t8 = (*out_edx);
    *out_esi = 1u;
    *out_edx = t8;
    return t7;
}
