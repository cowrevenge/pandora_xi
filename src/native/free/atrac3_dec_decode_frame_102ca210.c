/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_decode_frame_102ca210.h"
#include "atrac3_dec_decode_frame_impl_102ca260.h"

uint32_t atrac3_dec_decode_frame(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(arg3));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t1));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = atrac3_dec_decode_frame_impl(arg3, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        goto L_102ca240;
    }
    return 0x80000005u;
L_102ca240: ;
    if (eax != 1u) goto L_102ca253;
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    return 0u;
L_102ca253: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
    return 0u;
    return eax;
}
