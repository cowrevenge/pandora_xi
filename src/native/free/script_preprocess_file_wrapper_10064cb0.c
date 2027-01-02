/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064cb0 */
#define XI_TYPED
#include "script_preprocess_file_wrapper_10064cb0.h"
#include "script_preprocess_file_10064db0.h"
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_10064c30.h"

uintptr_t script_preprocess_file_wrapper(struct o_10064cb0_0 *self, struct o_100642b0_2 *param, uintptr_t ecx, uint32_t edi, uint32_t esi, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (XI_AT(-16) script_preprocess_file_wrapper_step_script_line_buffer_clear(0u, (struct o_10064c30_1 *)self, param, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10064c30_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_eax = (uint32_t)eax;
    t3 = (XI_AT(-16) script_preprocess_file(0u, (uintptr_t)self, param, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), reg_edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (struct o_10064cb0_v47 *)(*out_edi), (struct o_10064cb0_v47 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    eax = t3;
    *out_esi = esi;
    *out_edi = edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_preprocess_file_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) script_preprocess_file_wrapper((struct o_10064cb0_0 *)(uintptr_t)(a0), (struct o_100642b0_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
