/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f8787.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_unknown_102f8787.h"
#include "D3DX_png_check_chunk_name_102f7788.h"
#include "D3DX_png_chunk_error_102ef267.h"

void D3DX_png_handle_unknown(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (D3DX_png_check_chunk_name(arg1, arg1 + 0x10cu, in_eax, in_ecx, in_edx, in_edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (268)) & 0x20u) != 0u)
    {
        ecx = arg1 + 0x10cu;
        edx = t2;
        goto L_102f87b5;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    (D3DX_png_chunk_error(0u, arg1, 0x10348dc8u, ecx, edx, edx, arg1, 0x10348dc8u, &pnx_callee_edx), 0u);
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t4 = machine_edx;
    edx = t4;
L_102f87ce: ;
    *out_edx = edx;
    return;
}
