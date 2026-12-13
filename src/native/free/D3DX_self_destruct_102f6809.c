/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6809.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_self_destruct_102f6809.h"
#include "D3DX_free_pool_102f6728.h"
#include "D3DX_jpeg_free_small_103028d6.h"
#include "D3DX_jpeg_mem_term_10302913.h"

void D3DX_self_destruct(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (D3DX_free_pool(XI_CAST(unsigned char *, ecx), arg1, edi, machine_eax, edx, edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t4 = (D3DX_jpeg_free_small(arg1, t3), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t7 = (D3DX_jpeg_mem_term(), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return;
}
