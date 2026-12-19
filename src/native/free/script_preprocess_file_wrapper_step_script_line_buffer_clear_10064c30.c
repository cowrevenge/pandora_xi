/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_10064c30.h"
#include "gcPMsgDbg_ScanMessageCB_10064cd0.h"
#include "script_line_buffer_clear_1006b4e0.h"
#include "script_line_buffer_set_1006b520.h"
#include "script_preprocess_file_noop_helper_1006b4f0.h"
#include "script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step_1006b5f0.h"

uint32_t script_preprocess_file_wrapper_step_script_line_buffer_clear(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[348];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 308;
unsigned af;
    unsigned cf;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10064c73u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10064c73;
    case 0x10064c95u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); in_ebx = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10064c95;
    default: break;
    }
E_10064c30:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-280), xi_ld32(pnx_sp0 + (-272)));
    t1 = (script_line_buffer_clear(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    t3 = (script_line_buffer_set(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), arg1, t2, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (script_preprocess_file_wrapper_step_script_line_buffer_clear_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, &pnx_callee_eax), 0u);
    t6 = (*out_edx);
    esi = t5;
    edi = 0x10353b6cu;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = t6;
        goto L_10064c95;
    }
    edx = t6;
E_10064c73:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_eax = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t7 = (uint32_t)(uintptr_t)(gcPMsgDbg_ScanMessageCB(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, af, cf, in_df, in_ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, in_ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t8 = (*out_edx);
    t9 = (script_preprocess_file_noop_helper(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t9 & 0xffffff00u) | (uint8_t)t7;
L_10064c95: ;
E_10064c95:
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t10 = (script_preprocess_file_noop_helper(), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t10 & 0xffffff00u;
    return 0u;
}
