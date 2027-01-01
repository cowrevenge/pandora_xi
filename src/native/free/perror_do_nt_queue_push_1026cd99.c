/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cd99.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_do_nt_queue_push_1026cd99.h"
#include "fn_103169e0_103169e0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

uint32_t perror_do_nt_queue_push(uint32_t param_1, uint32_t ebp, uint32_t edx, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = edx;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t v_edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t1 = param_1 + 0x4034u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    reg_edx = edx;
    t2 = ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, t1), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), reg_ebp, (pnx_sp0_src - 0x24u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    t3 = (*out_ecx);
    t4 = reg_edx;
    eax = t2;
    ecx = t3;
    v_edx = t4;
    if ((int32_t)eax < 0)
    {
        eax = 0xffffffffu;
        loc_4 = ebp;
    }
    else
    {
        t5 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
        t6 = param_1;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
        *out_ecx = t5;
        fn_103169e0(0u, t5, t6, 0x10u, in_df, (*out_eax), (*out_ecx), reg_edi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
        t7 = (*out_ecx);
        ecx = t7;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        t8 = param_1 + 0x2cu;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
        reg_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        (nt_queue_push(XI_CAST(unsigned char *, ecx), t8, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), reg_ebp, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
        t9 = (*out_ecx);
        t10 = reg_edx;
        ecx = t9;
        v_edx = t10;
        eax = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    ;
    ;
    ;
    ;
    ;
    ;
    *out_eax = eax;
    reg_edx = v_edx;
    t11 = perror_fragment(0u);
    t12 = reg_edx;
    eax = t11;
    v_edx = t12;
    reg_ebp = xi_ld32(pnx_sp0 + (-4));
    reg_edx = v_edx;
    return eax;
}
