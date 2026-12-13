/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d035.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestResetError_step_nt_queue_push_1026d035.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLLRequestResetError_step_nt_queue_push(uint32_t arg1, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    edx = in_edx;
L_1026d04f: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0xc044u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    t1 = (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, arg1 + 0xc044u), arg1 + 0xc044u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t2 = in_ecx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    if ((int32_t)t1 >= 0)
    {
        ecx = t2;
        loc_18 = t1;
        goto L_1026d070;
    }
    eax = t1;
    loc_18 = t1;
L_1026d087: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x2cu));
    *out_eax = eax;
    *out_edx = arg1 + 0x2cu;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), arg1 + 0x2cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    if ((int32_t)t3 >= 0)
    {
        edx = t5;
        loc_18 = t3;
        goto L_1026d0a5;
    }
    ecx = t4;
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_1026d070: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x803cu));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    (nt_queue_push(XI_CAST(unsigned char *, ecx), arg1 + 0x803cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0u, ecx, edx, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t7 = machine_edx;
    edx = t7;
    goto L_1026d04f;
L_1026d0a5: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x4034u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = (nt_queue_push(XI_CAST(unsigned char *, arg1 + 0x4034u), arg1 + 0x4034u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, arg1 + 0x4034u, edx, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    eax = t6;
    goto L_1026d087;
}
