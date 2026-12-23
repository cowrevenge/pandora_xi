/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10306970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_merged_upsampler_10306970.h"
#include "D3DX_jdmerge_build_ycc_rgb_table_10306498.h"

void D3DX_jinit_merged_upsampler(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x30u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (412), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, t2) + (8), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x10306548u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    xi_st32(XI_PTR(unsigned char *, t2) + (40), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (272)) != 2u)
    {
        ecx = t3;
        edx = t4;
        esi = t2;
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x10306603u));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x10306634u));
    }
    else
    {
        ecx = t3;
        edx = t4;
        esi = t2;
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x1030655du));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x1030678au));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(t6));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t8));
        ecx = t9;
        edx = t10;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    D3DX_jdmerge_build_ycc_rgb_table(0u, XI_CAST(unsigned char *, ecx), arg_0x18, arg_0x1c, arg_0x20, arg1, in_edi, edx, esi, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
