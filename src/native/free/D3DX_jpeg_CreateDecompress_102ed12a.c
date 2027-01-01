/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed12a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_CreateDecompress_102ed12a.h"
#include "D3DX_jinit_input_controller_102f5e83.h"
#include "D3DX_jinit_marker_reader_102eefa4.h"
#include "D3DX_jinit_memory_mgr_102f6839.h"

void D3DX_jpeg_CreateDecompress(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    if (arg2 != 0x3du)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0xau));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0x3du));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, t2) + (28), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1));
    }
    if (arg3 != 0x1a8u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x13u));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, t3) + (24), (uint32_t)(0x1a8u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (28), (uint32_t)(arg3));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1));
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edi = arg1;
    eax = 0u;
    ecx = 0x6au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (12), (uint8_t)(1u));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = D3DX_jinit_memory_mgr(XI_CAST(unsigned char *, (*out_ecx)), arg1, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    edi = arg1 + 0x90u;
    eax = 0u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
    eax = arg1 + 0xb0u;
    ecx = 4u;
    edx = t5;
L_102ed1b4: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_102ed1b4;
    }
    eax = eax + 4u;
    ecx = ecx - 1u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (D3DX_jinit_marker_reader(XI_CAST(unsigned char *, ecx), arg1, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    t9 = (D3DX_jinit_input_controller(XI_CAST(unsigned char *, t7), arg1, t8, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x103ce448u)) != 2u)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = pnx_gcall_at(pnx_esp, 0x102f5979u, 0x2u, 0u, (uint32_t)(uintptr_t)(arg1), 0u, 0u);
        t12 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x103ce448u) = (uint8_t)((uint8_t)t11);
;
        edx = t12;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xc8u));
    *out_edx = edx;
    return;
}
