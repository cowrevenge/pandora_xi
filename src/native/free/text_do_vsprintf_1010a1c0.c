/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do_vsprintf_1010a1c0.h"
#include "fn_10314982_10314982.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t text_do_vsprintf(uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2092;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-2052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-2060), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    xi_st32(pnx_sp0 + (-2064), xi_ld32(pnx_sp0 + (-2040)));
    fn_10314982((uint32_t)(uintptr_t)(pnx_sp0 + (-2048)), XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)(pnx_sp0 + (12)), xi_ld32(pnx_sp0 + (-2048)), xi_ld32(pnx_sp0 + (-2044)), 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-2052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (2040), xi_ld32(pnx_sp0 + (-2048)));
    t2 = (std_string_assign_cstr(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}
