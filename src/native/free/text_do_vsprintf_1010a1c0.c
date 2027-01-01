/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do_vsprintf_1010a1c0.h"
#include "fn_10314982_10314982.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t text_do_vsprintf(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-2052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-2060), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
    { xi_st32(pnx_sp0 + (-2048), (uint32_t)(xi_ld32(pnx_sp0 + (-2048)))); xi_st32(pnx_sp0 + (-2044), (uint32_t)(xi_ld32(pnx_sp0 + (-2044)))); pnx_callee_eax = (*out_eax); fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x810u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-2052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2048))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2048));
    *out_edx = t1;
    t2 = std_string_assign_cstr(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-2048)), 0u, (*out_eax), (pnx_sp0_src - 0x808u), &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}
