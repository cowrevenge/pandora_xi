/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "DmsgText_do_ConvertCharByLanguage_1025c160.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_get_length_1018d490.h"
#include "char_is_double_byte_lead_1011da80.h"

void DmsgText_do_char_is_double_byte_lead(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (char_is_double_byte_lead(arg2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    XiString_XiString_clear(XI_CAST(struct XiString *, arg1), reg_eax, (*out_edx), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = DmsgText_do_ConvertCharByLanguage(arg1, arg2, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
    { *out_ecx = arg1; t7 = (TextInputFiles_Append(arg2 + t1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_edx = t8;
    { pnx_callee_eax = t7; reg_eax = (XiString_get_length(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), pnx_callee_eax); }
    return;
}
