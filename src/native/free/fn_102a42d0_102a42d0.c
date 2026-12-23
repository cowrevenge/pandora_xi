/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a42d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a42d0_102a42d0.h"

uint32_t fn_102a42d0(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (44))) + (60));
    t4 = pnx_gcall_at(pnx_esp, 0x102a4330u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ebp = t2;
        esi = t3;
        t7 = ebp * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (52));
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        t9 = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (56));
        t10 = ebp * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        *out_edx = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x1027d290u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(in_ebx));
        t11 = (*out_edx);
        eax = ebp * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        edx = t11;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
