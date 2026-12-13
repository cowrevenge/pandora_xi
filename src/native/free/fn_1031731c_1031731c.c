/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031731c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031731c_1031731c.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_except1_1031f81a_1031f81a.h"
#include "free_handle_qnan1_1031f766_1031f766.h"
#include "free_sptype_1031f64b_1031f64b.h"

uint32_t fn_1031731c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, double arg_0x4, uint32_t arg_0xa, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_fcw = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_1c_d;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x10317333u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317333;
    case 0x10317344u: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317344;
    case 0x10317351u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c_d = xi_ldf64(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317351;
    case 0x10317356u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c_d = xi_ldf64(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317356;
    case 0x10317359u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c_d = xi_ldf64(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317359;
    case 0x10317360u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317360;
    case 0x1031737cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031737c;
    case 0x10317381u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317381;
    case 0x1031738du: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031738d;
    case 0x10317392u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c_d = xi_ldf64(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317392;
    case 0x10317399u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10317399;
    case 0x103173a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c_d = xi_ldf64(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103173a2;
    case 0x103173a9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103173a9;
    case 0x103173b0u: eax = in_eax; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103173b0;
    case 0x103173c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103173c8;
    case 0x103173cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103173cd;
    default: break;
    }
E_1031731c:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(free_ctrlfp_1031ff40((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x133fu, 0xffffu, 0xffffu, &pnx_callee_fcw));
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_10317333:
    if ((arg_0xa & 0x7ff0u) != 0x7ff0u)
    {
        edi = eax;
E_103173b0:
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

        free_ctrlfp_1031ff40(XI_CAST(unsigned char *, 0xffffu), edi, 0xffffu, 0xffffu, &pnx_callee_fcw);
        loc_1c = edi;
E_103173c8:
        x0 = cow_bits2d(arg1, arg2 & 0x7fffffffu);
    }
    else
    {
        edi = eax;
        eax = (arg_0xa & 0xffff0000u) | (arg_0xa & 0x7ff0u);
E_10317344:
        d3 = arg_0x4;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));

        t4 = free_sptype_1031f64b(cow_dlo(d3), cow_dhi(d3), in_edi, &pnx_callee_edx);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
        loc_1c_d = d3;
E_10317351:
        if (eax == 1u)
        {
            eax = eax - 1u;
            ecx = cow_dhi(loc_1c_d);
E_103173a2:
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));

            free_ctrlfp_1031ff40(XI_CAST(unsigned char *, ecx), edi, 0xffffu, 0xffffu, &pnx_callee_fcw);
            loc_1c = edi;
E_103173a9:
            x0 = arg_0x4;
        }
        else
        {
            eax = eax - 1u;
            ecx = cow_dhi(loc_1c_d);
E_10317356:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_10317392:
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

                free_ctrlfp_1031ff40(XI_CAST(unsigned char *, ecx), edi, 0xffffu, 0xffffu, &pnx_callee_fcw);
                loc_1c = edi;
E_10317399:
                x0 = -arg_0x4;
            }
            else
            {
                eax = eax - 1u;
E_10317359:
                if (eax == 1u)
                {
                    eax = eax - 1u;
                    loc_18 = edi;
                    x0 = arg_0x4;
E_10317381:
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

                    free_handle_qnan1_1031f766(XI_CAST(unsigned char *, ecx), 0x15u, cow_dlo(x0), cow_dhi(x0), loc_18, edx, cow_dlo(x0), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
                    d9 = xi_fpop(pnx_st, pnx_top);
                    x0 = d9;
E_1031738d: ;
                }
                else
                {
                    eax = eax - 1u;
                    loc_18 = edi;
                    x0 = arg_0x4;
E_10317360:
                    d6 = xi_fr(pnx_fcw, x0 + (XI_GLOBAL(uint32_t, 0x1034a1e0u)));
                    d7 = arg_0x4;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

                    free_except1_1031f81a(XI_CAST(unsigned char *, ecx), 8u, 0x15u, cow_dlo(d7), cow_dhi(d7), cow_dlo(d6), cow_dhi(d6), loc_18, edx, 0u, edx, cow_dlo(d7), cow_dlo(d6), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx);
                    d8 = xi_fpop(pnx_st, pnx_top);
                    x0 = d8;
E_1031737c: ;
                }
            }
        }
    }
E_103173cd:
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
