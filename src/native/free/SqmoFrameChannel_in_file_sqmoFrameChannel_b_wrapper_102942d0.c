/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102942d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_102942d0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_10294320.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = SqmoFrameChannel_in_file_sqmoFrameChannel_b(0u, XI_CAST(unsigned char *, arg1), arg2, in_esi, in_esi, in_edi, in_esi, (pnx_esp - 0x10u), arg1, arg2, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (60)) == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x1027d290u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_esi));
        t8 = (*out_edx);
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        edx = t8;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
