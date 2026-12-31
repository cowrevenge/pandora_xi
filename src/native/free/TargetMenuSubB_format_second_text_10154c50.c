/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_format_second_text_10154c50.h"
#include "DmsgText_ExpandFormCodes_10258450.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_XiString_clear_1018d3d0.h"

uint32_t TargetMenuSubB_format_second_text(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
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
    XiString_XiString_clear(XI_CAST(struct XiString *, arg1), eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (20));
        ecx = t1;
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (DmsgText_ExpandFormCodes(0u, XI_CAST(unsigned char *, ecx), eax, arg1, arg2, arg3, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x20u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t3 = (*out_edx);
        if (xi_ld32(self + (4)) == 0u)
        {
            eax = xi_ld32(self + (4));
            edx = t3;
        }
        else
        {
            eax = xi_ld32(self + (4));
            edx = t3;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (0)) == 0u)
            {
                ecx = xi_ld32(self + (20));
            }
            else
            {
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x4u;
                t4 = (TextInputFiles_Append(0x1034f2b8u, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, 0u, in_sf, in_zf, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t5 = (*out_ecx);
                eax = t4;
                ecx = t5;
            }
            t6 = xi_ld32(self + (24));
            *out_eax = eax;
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0xcu;
            t7 = (DmsgText_ExpandFormCodes(0u, XI_CAST(unsigned char *, ecx), t6, arg1, 0xffffffffu, arg3, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x20u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return eax;
}
