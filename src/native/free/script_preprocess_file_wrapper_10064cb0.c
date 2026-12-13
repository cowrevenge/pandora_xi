/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_preprocess_file_wrapper_10064cb0.h"
#include "script_preprocess_file_10064db0.h"
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_10064c30.h"

void script_preprocess_file_wrapper(unsigned char *self, uint32_t param, uint32_t ecx, uint32_t edi, uint32_t esi, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
/* push esi / push edi: keep the original saved values in guest memory. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));

    /* The original sets esi=ecx and edi=[esp+0xc] before making the first call. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = param;

    /*
     * Original stack before call 0x10064c30:
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-4)): saved esi
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-8)): saved edi
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-12)): pushed param
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-16)): address pushed by call
     */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8))); return;
    script_preprocess_file_wrapper_step_script_line_buffer_clear(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_edi, in_af, in_cf, in_df, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    /*
     * Original stack before call 0x10064db0:
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-4)): saved esi
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-8)): saved edi
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-12)): pushed edi
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-16)): address pushed by call
     *
     * The argument is the current value of edi after the first call, not a
     * cached C copy.
     */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8))); return;
    script_preprocess_file(0u, XI_CAST(unsigned char *, in_esi), in_edi, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, in_esi, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    /* pop edi / pop esi from guest memory, matching the original exactly. */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    *out_edi = arg_0x8;
    xi_st32(pnx_sp0 + (8), (uint32_t)(xi_ld32(pnx_sp0 + (8)) + (uint32_t)(4u)));
    *out_esi = arg_0x4;
    xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));
}
