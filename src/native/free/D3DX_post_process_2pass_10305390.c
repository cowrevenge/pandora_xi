/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_post_process_2pass_10305390.h"

void D3DX_post_process_2pass(unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (392))) + (24)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (392));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (392));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (28))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t5));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - xi_ld32(XI_PTR(unsigned char *, esi) + (24)) <= arg7 - xi_ld32(XI_PTR(unsigned char *, arg6) + (0)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    }
    else
    {
        eax = arg7 - xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        edi = eax;
    }
    if (edi > xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) - xi_ld32(XI_PTR(unsigned char *, esi) + (20)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) - xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        edi = eax;
    }
    t6 = arg5 + ecx * 4u;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * 4u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(edi));
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg6) + (0))));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, esi) + (24))));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) < xi_ld32(XI_PTR(unsigned char *, esi) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        edx = t9;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        edx = t9;
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax + xi_ld32(XI_PTR(unsigned char *, esi) + (20))));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
    }
    *out_edx = edx;
    return;
}
