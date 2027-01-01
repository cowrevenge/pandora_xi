/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_ConvertCharByLanguage_1025c160.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"

uint32_t DmsgText_do_ConvertCharByLanguage(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t t1;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = arg2;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(3u)); pnx_callee_eax = (*out_eax); t1 = XiAtelMess_fn_1025bfd0(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), arg2, 0u, reg_edi, in_edx, (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t1 + 8u), (uint8_t)(0u));
    { *out_ecx = arg1; (TextInputFiles_Append((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax); }
    *out_esi = in_esi;
    return t1;
}
