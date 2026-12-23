/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_copy_second_text_bounded_10154b90.h"
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"

void TargetMenuSubB_copy_second_text_bounded(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    t1 = xi_ld32(self + (20));
    t2 = TargetMenuSubB_do_IsTypeOne(arg3, arg1, arg2, arg3, arg4, 0u, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x28u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    if (t2 == 0u)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)(0x20u));
        eax = eax + 1u;
    }
    t3 = xi_ld32(self + (24));
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = TargetMenuSubB_do_IsTypeOne(arg3, arg1 + eax, arg2 - eax, arg3, arg4, 0u, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x28u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
