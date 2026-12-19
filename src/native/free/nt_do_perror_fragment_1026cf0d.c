/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cf0d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_do_perror_fragment_1026cf0d.h"
#include "fn_10316dd0_10316dd0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void nt_do_perror_fragment(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026cf3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026cf3b;
    case 0x1026cf42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026cf42;
    case 0x1026cf55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026cf55;
    case 0x1026cf6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026cf6a;
    case 0x1026cf82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cf82;
    case 0x1026cf89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cf89;
    case 0x1026cfa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cfa7;
    case 0x1026cfaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026cfae;
    case 0x1026cfb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026cfb1;
    case 0x1026cfbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026cfbc;
    default: break;
    }
E_1026cf0d:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x4034u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t1 = (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, arg1 + 0x4034u), arg1 + 0x4034u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026cf3b:
    if ((int32_t)eax < 0)
    {
E_1026cfae:
        eax = 0xffffffffu;
        loc_4 = in_ebp;
        loc_1c = in_esi;
    }
    else
    {
E_1026cf42:
        t4 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
        *out_eax = t4;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        t5 = fn_10316dd0(t4, 0u, 0x10u, 0u, (uint32_t *)(uintptr_t)(out_edx));
        eax = t5;
E_1026cf55:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        t6 = xi_ld32(pnx_sp0 + (-24)) + 4u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
        *out_edx = t6;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (8))), 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
E_1026cf6a:
        t9 = xi_ld32(pnx_sp0 + (-24));
        xi_st16(XI_PTR(unsigned char *, t9) + (0), (uint16_t)(2u));
        t10 = (ecx & 0xffff0000u) | arg_0xc;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
        *out_eax = t9;
        *out_ecx = t10;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));   /* ws2_32.dll!htons */
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
E_1026cf82:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t14 = (perror_fragment(0u), 0u);
        eax = t14;
E_1026cf89:
        t15 = xi_ld32(pnx_sp0 + (-24));
        xi_st16(XI_PTR(unsigned char *, t15) + (2), (uint16_t)((uint16_t)eax));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x2cu));
        *out_edx = t15;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
        (nt_queue_push(XI_CAST(unsigned char *, arg1 + 0x2cu), arg1 + 0x2cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
E_1026cfa7:
        eax = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1026cfb1:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    esi = loc_1c;
E_1026cfbc:
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
