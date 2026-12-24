/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubC_append_singular_text_10155000.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

void TargetMenuSubC_append_singular_text(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiString_Assign_cstr(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (16));
        edx = t2;
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)) != 0u)
        {
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t3;
        }
        t4 = xi_ld32(self + (16));
        *out_eax = eax;
        *out_edx = t4;
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
