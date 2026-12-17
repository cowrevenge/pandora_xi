/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "draw_string_right_101c9b50.h"
#include "format_number_with_separators_101c9440.h"

uint32_t CTkMoney_DrawMoneyStringRA(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = format_number_with_separators(arg1, arg4, 1u, 0u, 0u, in_ecx, 0u, 0u, &pnx_callee_ecx);
    t2 = in_ecx;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t3 = draw_string_right(0u, XI_CAST(unsigned char *, t2), arg2, arg3, t1, 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t2, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, arg2, arg3, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return t3;
    return 0u;
}
