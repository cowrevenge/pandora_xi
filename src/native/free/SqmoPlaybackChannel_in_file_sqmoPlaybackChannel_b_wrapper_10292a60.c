/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper_10292a60.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_10292aa0.h"

uint32_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, arg2, 0u, 0u, edx, in_esi, 0u, (pnx_sp0_src - 0x10u), arg1, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (84)) == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, 0x1027d290u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_esi));
        t8 = (*out_edx);
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
        edx = t8;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
