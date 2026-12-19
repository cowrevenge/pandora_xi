/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_AppendBuf_1018d450.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "XiString_c_str_1018d470.h"

void TextInputFiles_AppendBuf(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (XiString_c_str(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_AppendN(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t2, t1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
}
