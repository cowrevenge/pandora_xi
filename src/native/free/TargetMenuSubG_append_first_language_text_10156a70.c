/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubG_append_first_language_text_10156a70.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t TargetMenuSubG_append_first_language_text(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    *out_eax = t1;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); reg_ecx = arg1; t2 = (XiString_Assign_cstr(t1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 3u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)))) != 0u)
        {
            *out_eax = eax;
            { reg_ecx = arg1; t4 = (TextInputFiles_Append(0x1034f2b8u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
            eax = t4;
        }
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        *out_eax = eax;
        *out_edx = t5;
        { reg_ecx = arg1; t6 = (TextInputFiles_Append(t5, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}
