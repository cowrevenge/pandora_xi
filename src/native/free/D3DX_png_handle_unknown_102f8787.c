/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f8787.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_unknown_102f8787.h"
#include "D3DX_png_check_chunk_name_102f7788.h"
#include "D3DX_png_chunk_error_102ef267.h"

void D3DX_png_handle_unknown(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (D3DX_png_check_chunk_name(arg1, arg1 + 0x10cu, in_eax, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (268)) & 0x20u) != 0u)
    {
        ecx = arg1 + 0x10cu;
        edx = t2;
        goto L_102f87b5;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (D3DX_png_chunk_error(0u, arg1, 0x10348dc8u, (pnx_esp - 0x14u), arg1, 0x10348dc8u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (arg2 == 0u)
    {
        edx = t3;
        goto L_102f87ce;
    }
    ecx = 0x10348dc8u;
    edx = t3;
L_102f87b5: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(eax | 8u));
        eax = eax | 8u;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = pnx_gcall_at(pnx_esp, 0x102f7fe0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t4 = (*out_edx);
    edx = t4;
L_102f87ce: ;
    *out_edx = edx;
    return;
}
