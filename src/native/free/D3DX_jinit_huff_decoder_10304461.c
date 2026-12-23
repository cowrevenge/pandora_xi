/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10304461.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_huff_decoder_10304461.h"

void D3DX_jinit_huff_decoder(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x58u));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (404), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x10304332u));
    xi_st32(XI_PTR(unsigned char *, t2) + (4), (uint32_t)(0x10303f65u));
    eax = t2 + 0x34u;
    ecx = 4u;
    edx = t3;
L_1030448d: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_1030448d;
    }
    *out_edx = edx;
    return;
}
