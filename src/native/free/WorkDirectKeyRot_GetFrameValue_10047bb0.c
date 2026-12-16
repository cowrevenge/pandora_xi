/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WorkDirectKeyRot_GetFrameValue_10047bb0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "free_CIfmod_103138fa_103138fa.h"

uint32_t WorkDirectKeyRot_GetFrameValue(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x10047bb6u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10047bb6;
    case 0x10047bc0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10047bc0;
    case 0x10047bccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047bcc;
    case 0x10047bceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10047bce;
    case 0x10047bdau: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047bda;
    case 0x10047bedu: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047bed;
    case 0x10047c02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047c02;
    case 0x10047c08u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047c08;
    case 0x10047c15u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047c15;
    case 0x10047c1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10047c1e;
    case 0x10047c24u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10047c24;
    default: break;
    }
E_10047bb0:
    if (xi_ld32(self + (0)) == 0u) goto L_10047c1e;
    eax = xi_ld32(self + (0));
E_10047bb6:
    if ((xi_ld8(self + (4)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10047bce:
        t6 = arg_0x4;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t7 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), t6, eax, machine_edx, in_fswx, t6, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
        t8 = in_ecx;
        t9 = machine_edx;
        d10 = xi_fpop(pnx_st, pnx_top);
        eax = t7;
        ecx = t8;
        edx = t9;
        x0 = d10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (4));
E_10047bc0:
        t1 = arg_0x4;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t2 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), t1, eax, machine_edx, in_fswx, eax, t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
        t3 = in_ecx;
        t4 = machine_edx;
        d5 = xi_fpop(pnx_st, pnx_top);
        eax = t2;
        ecx = t3;
        edx = t4;
        x0 = d5;
E_10047bcc: ;
    }
E_10047bda:
    arg_0x4 = (float)((float)x0);
    d11 = (XI_GLOBAL(uint32_t, 0x1032abc8u));
    d12 = (double)arg_0x4;
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, d11);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t13 = free_CIfmod_103138fa(eax, &pnx_callee_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    x0 = d14;
E_10047bed:
    d15 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a3b8u)));
    if ((xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d15;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x1032a3b8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d15;
E_10047c02:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u)));
    }
E_10047c08:
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a3b4u)))) goto L_10047c24;
E_10047c15:
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u))));
    return eax;
L_10047c1e: ;
E_10047c1e:
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_10047c24: ;
E_10047c24:
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
