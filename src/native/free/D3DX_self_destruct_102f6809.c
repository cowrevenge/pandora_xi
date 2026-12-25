/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6809.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_self_destruct_102f6809.h"
#include "D3DX_free_pool_102f6728.h"
#include "D3DX_jpeg_free_small_103028d6.h"
#include "D3DX_jpeg_mem_term_10302913.h"

void D3DX_self_destruct(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 1u;
L_102f6812: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (D3DX_free_pool(XI_CAST(unsigned char *, ecx), arg1, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((int32_t)(edi - 1u) >= 0)
    {
        eax = t1;
        ecx = edi;
        edx = t2;
        edi = edi - 1u;
        goto L_102f6812;
    }
    eax = t1;
    ecx = edi;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (D3DX_jpeg_free_small(arg1, t3, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (D3DX_jpeg_mem_term(), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}
