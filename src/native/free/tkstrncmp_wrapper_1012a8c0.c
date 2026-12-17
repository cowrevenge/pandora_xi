/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "tkstrncmp_wrapper_1012a8c0.h"
#include "tkstrncmp_1012a960.h"
#include "tkstrncmp_wrapper_step_strncmp_1012a900.h"

uint32_t tkstrncmp_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-132)));
    (tkstrncmp((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    t1 = (uint32_t)(uintptr_t)(tkstrncmp_wrapper_step_strncmp(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), in_af, in_cf, in_df, in_eax, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
