/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "DmsgText_do_ConvertCharByLanguage_1025c160.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_get_length_1018d490.h"
#include "char_is_double_byte_lead_1011da80.h"

void DmsgText_do_char_is_double_byte_lead(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (char_is_double_byte_lead(arg2, 0u, 0u, 0u, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    XiString_XiString_clear(XI_CAST(struct XiString *, arg1), 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = DmsgText_do_ConvertCharByLanguage(arg1, arg2, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    XiString_get_length(XI_CAST(uint32_t *, arg1), &pnx_callee_eax); return;
    return;
}
