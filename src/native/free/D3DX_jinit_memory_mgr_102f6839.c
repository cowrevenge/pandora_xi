/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6839.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_memory_mgr_102f6839.h"
#include "D3DX_jpeg_get_small_103028cb.h"
#include "D3DX_jpeg_mem_init_10302910.h"
#include "D3DX_jpeg_mem_term_10302913.h"

uint32_t D3DX_jinit_memory_mgr(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx = (*out_ecx);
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
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (D3DX_jpeg_mem_init(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = D3DX_jpeg_get_small(arg1, 0x50u, ecx, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edi = t1;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x102f5ed9u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0x102f5fd5u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0x102f6063u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0x102f60f5u));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0x102f6193u));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0x102f61f4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0x102f6255u));
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0x102f64e7u));
        xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(0x102f6605u));
        xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(0x102f6728u));
        xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(0x102f6809u));
        xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(edi));
        ecx = eax + 0x3cu;
        edx = 2u;
L_102f68ce: ;
        xi_st32(XI_PTR(unsigned char *, ecx) + (-8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
        if (edx != 1u)
        {
            ecx = ecx - 4u;
            edx = edx - 1u;
            goto L_102f68ce;
        }
        edx = edx - 1u;
        xi_st32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x50u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(eax));
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        (D3DX_jpeg_mem_term(), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x35u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(0u));
        *out_edx = t8;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1));
        t9 = (*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
