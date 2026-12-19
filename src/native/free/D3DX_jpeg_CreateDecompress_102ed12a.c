/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed12a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_CreateDecompress_102ed12a.h"
#include "D3DX_jinit_input_controller_102f5e83.h"
#include "D3DX_jinit_marker_reader_102eefa4.h"
#include "D3DX_jinit_memory_mgr_102f6839.h"

void D3DX_jpeg_CreateDecompress(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1));
    }
    if (arg3 != 0x1a8u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x13u));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, t3) + (24), (uint32_t)(0x1a8u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (28), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1));
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edi = arg1;
    eax = 0u;
    ecx = 0x6au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (12), (uint8_t)(1u));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (D3DX_jinit_memory_mgr(XI_CAST(unsigned char *, arg1), arg1, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = in_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t6 = (D3DX_jinit_marker_reader(XI_CAST(unsigned char *, ecx), arg1, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t9 = (D3DX_jinit_input_controller(XI_CAST(unsigned char *, t7), arg1, t8, t8, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t10 = in_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t11 = pnx_gcall(0x102f5979u, 0x0u, 0u, 0u, 0u, 0u);
        t12 = in_edx;
        XI_GLOBAL(uint8_t, 0x103ce448u) = (uint8_t)((uint8_t)t11);
;
        edx = t12;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xc8u));
    *out_edx = edx;
    return;
}
