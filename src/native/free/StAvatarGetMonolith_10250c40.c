/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarGetMonolith_10250c40.h"
#include "StAvatarGetMonolith_shared_step_10274d40.h"

uint32_t StAvatarGetMonolith(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t in_eax, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    double d2;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    double x0;
    switch (pnx_entry)
    {
    case 0x10250c4au: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10250c4a;
    case 0x10250c4fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10250c4f;
    case 0x10250c59u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10250c59;
    case 0x10250c66u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10250c66;
    case 0x10250c70u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250c70;
    case 0x10250c7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10250c7b;
    case 0x10250c86u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250c86;
    case 0x10250c8du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250c8d;
    case 0x10250c94u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250c94;
    case 0x10250c98u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250c98;
    case 0x10250ca1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250ca1;
    case 0x10250caeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cae;
    case 0x10250cb4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cb4;
    case 0x10250cc0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cc0;
    case 0x10250ccau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cca;
    case 0x10250cd2u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cd2;
    case 0x10250cd4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cd4;
    case 0x10250ce9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250ce9;
    case 0x10250cf0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10250cf0;
    case 0x10250cf2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10250cf2;
    case 0x10250cfcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250cfc;
    case 0x10250d07u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10250d07;
    case 0x10250d12u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d12;
    case 0x10250d19u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d19;
    case 0x10250d20u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d20;
    case 0x10250d24u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d24;
    case 0x10250d2fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d2f;
    case 0x10250d3eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d3e;
    case 0x10250d44u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d44;
    case 0x10250d50u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d50;
    case 0x10250d56u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d56;
    case 0x10250d5eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d5e;
    case 0x10250d60u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d60;
    case 0x10250d65u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d65;
    case 0x10250d6au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d6a;
    case 0x10250d72u: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d72;
    case 0x10250d74u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d74;
    case 0x10250d78u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d78;
    case 0x10250d7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d7b;
    case 0x10250d8du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d8d;
    case 0x10250d90u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250d90;
    default: break;
    }

    if ((int32_t)arg_0xc < 0)
    {
        eax = 0u;
        ecx = arg_0xc;
    }
    else
    {
        ecx = arg_0xc;
    E_10250c4a: ;
        if ((int32_t)ecx > 15)
        {
            eax = 0u;
        }
        else
        {
    E_10250c4f: ;
            eax = 0x103890e8u + ecx * 0x24u;
        }
    }
    E_10250c59: ;
    if ((int32_t)arg2 >= 0) goto L_10250cf0;
    E_10250c66: ;
    if (eax == 0u)
    {
        x0 = (double)(XI_GLOBAL(float, 0x1033cda0u));
    E_10250c7b: ;
        arg_0xc = 0x3f8ccccdu;
        esi = 0xffffffffu;
    }
    else
    {
        x0 = (double)(XI_GLOBAL(float, 0x1033cda0u));
    E_10250c70: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        arg_0xc = t1;
        esi = ecx;
    }
    E_10250c86: ;
    ecx = 0x103890fcu;
    edx = 0u;
L_10250c8d: ;
    E_10250c8d: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx - 0x14u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx - 0x14u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx - 0x14u));
    E_10250c94: ;
        if ((eax & 6u) != 0u)
        {
    E_10250c98: ;
            if (!(x0 < (double)xi_ldf32(XI_PTR(unsigned char *, ecx))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx);
    E_10250ca1: ;
                d2 = (double)xi_as_f32(arg_0xc);
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx)) < d2))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), d2, (*pnx_top), 1u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), d2, (*pnx_top), 1u, in_fswx);
    E_10250cae: ;
                    esi = edx;
                    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx));
                }
            }
        }
    }
    E_10250cb4: ;
    if ((int32_t)(ecx + 0x24u) < (int32_t)0x10389318u)
    {
        ecx = ecx + 0x24u;
        edx = edx + 1u;
        goto L_10250c8d;
    }
    E_10250cc0: ;
    if ((int32_t)esi < 0) goto L_10250d65;
    E_10250cca: ;
    if (arg4 != 0u)
    {
    E_10250cd2: ;
        xi_st32(XI_PTR(unsigned char *, arg4), (uint32_t)(esi));
    }
    E_10250cd4: ;
    t3 = 0x103890fcu + esi * 0x24u;
    { pnx_callee_eax = reg_eax; (StAvatarGetMonolith_shared_step(arg5, t3, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    E_10250ce9: ;
    *out_esi = in_esi;
    return 0u;
L_10250cf0: ;
    E_10250cf0: ;
    if (arg2 == 0u || (int32_t)arg2 < 0) goto L_10250d6a;
    E_10250cf2: ;
    if (eax == 0u)
    {
        x0 = (double)(XI_GLOBAL(float, 0x1033cb1cu));
    E_10250d07: ;
        arg_0xc = 0xbf8ccccdu;
        esi = 0xffffffffu;
    }
    else
    {
        x0 = (double)(XI_GLOBAL(float, 0x1033cb1cu));
    E_10250cfc: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        arg_0xc = t4;
        esi = ecx;
    }
    E_10250d12: ;
    ecx = 0x103890fcu;
    edx = 0u;
L_10250d19: ;
    E_10250d19: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx - 0x14u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx - 0x14u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx - 0x14u));
    E_10250d20: ;
        if ((eax & 6u) != 0u)
        {
    E_10250d24: ;
            if ((xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(x0, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    E_10250d2f: ;
                d5 = (double)xi_as_f32(arg_0xc);
                if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
    E_10250d3e: ;
                    esi = edx;
                    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx));
                }
            }
        }
    }
    E_10250d44: ;
    if ((int32_t)(ecx + 0x24u) < (int32_t)0x10389318u)
    {
        ecx = ecx + 0x24u;
        edx = edx + 1u;
        goto L_10250d19;
    }
    E_10250d50: ;
    if ((int32_t)esi < 0) goto L_10250d65;
    E_10250d56: ;
    if (arg4 != 0u)
    {
    E_10250d5e: ;
        xi_st32(XI_PTR(unsigned char *, arg4), (uint32_t)(esi));
    }
    E_10250d60: ;
    eax = esi * 9u;
L_10250d7b: ;
    E_10250d7b: ;
    t6 = 0x103890fcu + eax * 4u;
    { pnx_callee_eax = reg_eax; (StAvatarGetMonolith_shared_step(arg5, t6, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    E_10250d8d: ;
L_10250d90: ;
    E_10250d90: ;
    *out_esi = in_esi;
    return 0u;
L_10250d65: ;
    E_10250d65: ;
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250d6a: ;
    E_10250d6a: ;
    if (arg4 != 0u)
    {
    E_10250d72: ;
        xi_st32(XI_PTR(unsigned char *, arg4), (uint32_t)(ecx));
    }
    E_10250d74: ;
    if (eax == 0u) goto L_10250d90;
    E_10250d78: ;
    eax = ecx * 9u;
    goto L_10250d7b;
    return 0u;
}
