/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ce14.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_resolve_host_1026ce14.h"
#include "fn_10316dd0_10316dd0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void nt_resolve_host(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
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
    case 0x1026ce3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1026ce3e;
    case 0x1026ce45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ce45;
    case 0x1026ce4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1026ce4e;
    case 0x1026ce5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ce5b;
    case 0x1026ce62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ce62;
    case 0x1026ce6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1026ce6a;
    case 0x1026ce7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ce7d;
    case 0x1026ce84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ce84;
    case 0x1026ce97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ce97;
    case 0x1026ceb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ceb7;
    case 0x1026cecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cecf;
    case 0x1026ced6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026ced6;
    case 0x1026cef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cef4;
    case 0x1026cefbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cefb;
    case 0x1026cefeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026cefe;
    case 0x1026cf09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1026cf09;
    default: break;
    }
E_1026ce14:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xccccccccu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329470u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));   /* ws2_32.dll!gethostbyname */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026ce3e:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t4 = (perror_fragment(0u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026ce45:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if (eax != 0u)
    {
        loc_18 = eax;
E_1026ce6a:
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x4034u));
        *out_eax = eax;
        *out_edx = arg1 + 0x4034u;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
        t13 = (ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), arg1 + 0x4034u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
E_1026ce7d:
        if ((int32_t)eax < 0)
        {
E_1026cefb:
            eax = 0xffffffffu;
        }
        else
        {
E_1026ce84:
            t16 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            fn_10316dd0(t16, 0u, 0x10u, 0u, (uint32_t *)(uintptr_t)(out_edx));
E_1026ce97:
            t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (10));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
            t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (12))) + (0));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
            t19 = xi_ld32(pnx_sp0 + (-28)) + 4u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
            *out_eax = t18;
            *out_ecx = t19;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
            t20 = pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
            t21 = (*out_ecx);
            eax = t20;
            ecx = t21;
E_1026ceb7:
            t22 = xi_ld32(pnx_sp0 + (-28));
            xi_st16(XI_PTR(unsigned char *, t22) + (0), (uint16_t)(2u));
            t23 = (eax & 0xffff0000u) | (uint16_t)arg3;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
            *out_eax = t23;
            *out_ecx = ecx;
            *out_edx = t22;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
            t24 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t23));   /* ws2_32.dll!htons */
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
E_1026cecf:
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t27 = (perror_fragment(0u), 0u);
            eax = t27;
E_1026ced6:
            t28 = xi_ld32(pnx_sp0 + (-28));
            xi_st16(XI_PTR(unsigned char *, t28) + (2), (uint16_t)((uint16_t)eax));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x2cu));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
            (nt_queue_push(XI_CAST(unsigned char *, t28), arg1 + 0x2cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0u, esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t29 = (*out_ecx);
            t30 = (*out_edx);
            ecx = t29;
            edx = t30;
E_1026cef4:
            eax = 0u;
        }
    }
    else
    {
E_1026ce4e:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b0fa8u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0fa8u);   /* kernel32.dll!OutputDebugStringA */
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_1026ce5b:
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t10 = (perror_fragment(0u), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_1026ce62:
        eax = 0xffffffffu;
    }
E_1026cefe:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t31 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(0u), 0u);
    esi = t31;
E_1026cf09:
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
