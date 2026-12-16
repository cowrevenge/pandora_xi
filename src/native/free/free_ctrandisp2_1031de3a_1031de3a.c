/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031de3a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ctrandisp2_1031de3a_1031de3a.h"
#include "free_87except_10324571_10324571.h"

void free_ctrandisp2_1031de3a(uint32_t pnx_entry, uint32_t in_c0, uint32_t in_c1, uint32_t in_c2, uint32_t in_c3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_c0, uint32_t *out_c2, uint32_t *out_c3, uint32_t *out_df, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d2;
    double d3;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
;
    switch (pnx_entry)
    {
    case 0x1031de8fu: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031de8f;
    case 0x1031ded5u: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031ded5;
    case 0x1031df03u: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031df03;
    case 0x1031df09u: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031df09;
    case 0x1031df21u: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031df21;
    case 0x1031df33u: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031df33;
    case 0x1031df3bu: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1031df3b;
    case 0x1031df5eu: eax = machine_eax; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1031df5e;
    default: break;
    }
E_1031de3a:
    t1 = (XI_GLOBAL(uint32_t, 0x109b26a0u));
    if (t1 != 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        x0 = xin0;
    }
    else
    {
E_1031de43:
        xi_stf64(XI_PTR(unsigned char *, in_ebp) + (-720), (uint64_t)(xin0));
        if (xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-144)) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-144));
            goto L_1031de6d;
        }
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-144));
E_1031de53:
        if ((uint8_t)eax == 0xffu) goto L_1031de97;
E_1031de57:
        if ((uint8_t)eax == 0xfeu) goto L_1031de97;
E_1031de5b:
        if ((uint8_t)eax == 0u)
        {
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            x0 = xin0;
            goto L_1031de8f;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)eax;
E_1031de5f:
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-142), (uint32_t)((uint32_t)(int8_t)eax));
        x0 = xin0;
L_1031df09: ;
E_1031df09:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        t4 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-148)) + 1u;
        xi_st32(XI_PTR(unsigned char *, in_ebp) + (-138), (uint32_t)(t4));
        t5 = xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-712));
        if (!(t5 & 1u))
        {
            ebx = t4;
E_1031df21:
            *out_df = 0;
            esi = in_ebp + 8u;
            edi = in_ebp - 0x86u;
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            t6 = xi_ld8(XI_PTR(unsigned char *, ebx) + (12));
            if ((uint8_t)t6 != 1u)
            {
E_1031df33:
                esi = in_ebp + 0x10u;
                edi = in_ebp - 0x7eu;
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            }
        }
E_1031df3b:
        xi_stf64(XI_PTR(unsigned char *, in_ebp) + (-118), (uint64_t)(x0));
        (*pnx_top) = ((*pnx_top) + 1u) & 7u;          /* 1031df3b fstp: depth follows the instruction */
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp - 0xa4u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp - 0x8eu));
        t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-148))) + (14));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-148));
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));

        (free_87except_10324571(t7, in_ebp - 0x8eu, in_ebp - 0xa4u, 0u, ebx, 0u, edi, 0u, esi, 0u, in_ebp - 0xa4u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        ebx = t8;
E_1031df5e:
        esi = xi_ld32(pnx_sp0 + (-4));
        edi = xi_ld32(pnx_sp0 + (-8));
        x0 = xi_ldf64(XI_PTR(unsigned char *, in_ebp) + (-118));
        xi_fpush(pnx_st, pnx_top, x0);                         /* 1031df63 fld: the reload is a push */
    }
L_1031de8f: ;
E_1031de8f:
    pnx_fcw = xi_ld16(XI_PTR(unsigned char *, in_ebp) + (-164));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;                                   /* the pop and the push moved to 1031df3b and 1031df63 */
L_1031de6d: ;
E_1031de6d:
    if ((xi_ld16(XI_PTR(unsigned char *, in_ebp) + (-164)) & 0x20u) != 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        x0 = xin0;
        goto L_1031de8f;
    }
    eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, in_ebp) + (-164)) & 0x20u);
E_1031de7a:
    if ((xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx) & 0x20u) == 0u)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        x0 = xin0;
        goto L_1031de8f;
    }
E_1031de83:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-142), (uint32_t)(8u));
    x0 = xin0;
    goto L_1031df09;
L_1031de97: ;
E_1031de97:
    if ((xi_ld16(XI_PTR(unsigned char *, in_ebp) + (-714)) & 0x7ff0u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, in_ebp) + (-714)) & 0x7ff0u);
        goto L_1031deaf;
    }
    eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, in_ebp) + (-714)) & 0x7ff0u);
E_1031dea7:
    if ((uint16_t)eax == 0x7ff0u) goto L_1031dedd;
E_1031dead:
    goto L_1031de6d;
L_1031deaf: ;
E_1031deaf:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-142), (uint32_t)(4u));
    d3 = xi_fr(pnx_fcw, xi_fscale(xin0, (XI_GLOBAL(uint32_t, 0x1034a438u))));
    { const uint16_t pnx_fcom_ = xi_fsw(fabs(d3), (XI_GLOBAL(uint32_t, 0x1034a428u)), 0u, 0u, 0u); *out_c3 = (uint32_t)((pnx_fcom_ >> 14) & 1u); *out_c2 = (uint32_t)((pnx_fcom_ >> 10) & 1u); *out_c0 = (uint32_t)((pnx_fcom_ >> 8) & 1u); };
    if (fabs(d3) >= (XI_GLOBAL(uint32_t, 0x1034a428u)))
    {
        x0 = d3;
    }
    else
    {
        x0 = d3;
E_1031ded5:
        x0 = xi_fr(pnx_fcw, x0 * (XI_GLOBAL(uint32_t, 0x1034a448u)));
    }
    goto L_1031df09;
L_1031dedd: ;
E_1031dedd:
    xi_st32(XI_PTR(unsigned char *, in_ebp) + (-142), (uint32_t)(3u));
    d2 = xi_fr(pnx_fcw, xi_fscale(xin0, (XI_GLOBAL(uint32_t, 0x1034a430u))));
    { const uint16_t pnx_fcom_ = xi_fsw(fabs(d2), (XI_GLOBAL(uint32_t, 0x1034a420u)), 0u, 0u, 0u); *out_c3 = (uint32_t)((pnx_fcom_ >> 14) & 1u); *out_c2 = (uint32_t)((pnx_fcom_ >> 10) & 1u); *out_c0 = (uint32_t)((pnx_fcom_ >> 8) & 1u); };
    if (!(fabs(d2) > (XI_GLOBAL(uint32_t, 0x1034a420u))))
    {
        x0 = d2;
    }
    else
    {
        x0 = d2;
E_1031df03:
        x0 = xi_fr(pnx_fcw, x0 * (XI_GLOBAL(uint32_t, 0x1034a440u)));
    }
    goto L_1031df09;
}
