/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102588c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "text_is_vowel_102589b0.h"

void KaBuffData_do_Assign_cstr(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiString_Assign_cstr((uint32_t)(uintptr_t)(self + 8u), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((int32_t)arg3 >= 0)
    {
        eax = arg3;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), arg2, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    xi_st32(self + (20), (uint32_t)(eax));
    *out_edx = edx;
    return;
}
