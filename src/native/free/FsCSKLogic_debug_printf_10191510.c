/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_debug_printf_10191510.h"
#include "fn_10313cef_10313cef.h"
#include "fn_10314982_10314982.h"

void FsCSKLogic_debug_printf(uint32_t arg1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[8276];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 8236;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192));
    xi_st32(pnx_sp0 + (-8208), xi_ld32(pnx_sp0 + (-8184)));
    fn_10314982((uint32_t)(uintptr_t)(pnx_sp0 + (-8192)), XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), xi_ld32(pnx_sp0 + (-8192)), xi_ld32(pnx_sp0 + (-8188)), in_eax, 0u, (*out_ecx), (*out_edx), 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (8184), xi_ld32(pnx_sp0 + (-8192)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8192))));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))));
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(0x1034f7e0u));
    fn_10313cef(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8192))), 0x1034f7e0u, in_eax, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-8192)), 0u, t3, 0u, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
