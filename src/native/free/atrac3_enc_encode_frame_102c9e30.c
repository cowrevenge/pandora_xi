/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_encode_frame_102c9e30.h"
#include "atrac3_enc_encode_frame_impl_102c9e90.h"

uint32_t atrac3_enc_encode_frame(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
    *out_edx = arg4;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = atrac3_enc_encode_frame_impl(arg1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi);
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        edx = t3;
        goto L_102c9e7e;
    }
    eax = t2;
    edx = t3;
    if (eax != 1u) goto L_102c9e6c;
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    *out_edx = edx;
    return 0u;
L_102c9e6c: ;
    if (eax != 2u) goto L_102c9e7e;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t4));
    *out_edx = t4;
    return 0u;
L_102c9e7e: ;
    *out_edx = edx;
    return 0x80000005u;
    return eax;
}
