/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102588c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "text_is_vowel_102589b0.h"

void KaBuffData_do_Assign_cstr(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (XiString_Assign_cstr(arg2, (uint32_t)(uintptr_t)(self + 8u), edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = text_is_vowel(XI_CAST(unsigned char *, in_ecx), arg2, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    xi_st32(self + (20), (uint32_t)(eax));
    *out_edx = edx;
    return;
}
