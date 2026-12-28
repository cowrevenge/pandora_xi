/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1003fda0_1003fda0.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"

uint32_t YmScheduler_fn_1003fda0(struct YmScheduler *self, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d3;
    double d5;
    double d7;
    double d9;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t2;
    uint32_t t4;
    uint32_t t6;
    uint32_t t8;
    double x0;
    d1 = (double)(XI_GLOBAL(float, 0x103295d8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (YmScheduler_fn_1003fd70((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    if ((self->field_0x36) == 0u)
    {
        x0 = d1;
        goto L_1003fed8;
    }
    eax = (t2 & 0xffff0000u) | (self->field_0x36);
    ecx = t2;
    x0 = d1;
    if ((int32_t)((uint16_t)eax * 3u) <= 0)
    {
        eax = (uint16_t)eax * 3u;
        loc_4 = 0x49742400u;
        loc_8 = 0x49742400u;
        loc_10 = 0x49742400u;
        loc_c = 0xc9742400u;
        loc_14 = 0xc9742400u;
        x0 = (double)(XI_GLOBAL(float, 0x1032ad14u));
    }
    else
    {
        eax = (uint16_t)eax * 3u;
        x0 = (double)(XI_GLOBAL(float, 0x1032ad14u));
        edx = eax;
        loc_4 = 0x49742400u;
        loc_8 = 0x49742400u;
        loc_10 = 0x49742400u;
        loc_c = 0xc9742400u;
        loc_14 = 0xc9742400u;
L_1003fe03: ;
        if ((xi_fsw(cow_bits2f(loc_10), (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f(loc_10), (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            loc_10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
        if ((xi_fsw(cow_bits2f(loc_8), d3, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f(loc_8), d3, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            eax = t4;
            loc_8 = t4;
        }
        d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
        if ((xi_fsw(cow_bits2f(loc_4), d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f(loc_4), d5, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            eax = t6;
            loc_4 = t6;
        }
        if (!(cow_bits2f(loc_14) < (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_14), (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            loc_14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
        d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
        if (!(cow_bits2f(loc_c) < d7))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_c), d7, (*pnx_top), 1u, in_fswx);
        }
        else
        {
            t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            eax = t8;
            loc_c = t8;
        }
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
        if (!(x0 < d9))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
        }
        if (edx != 1u)
        {
            ecx = ecx + 0x24u;
            edx = edx - 1u;
            goto L_1003fe03;
        }
    }
    d10 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_14) - cow_bits2f(loc_10));
    d11 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_c) - cow_bits2f(loc_8));
    d12 = xi_fr(pnx_fcw, x0 - cow_bits2f(loc_4));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d12) + xi_fr(pnx_fcw, d11 * d11)) + xi_fr(pnx_fcw, d10 * d10));
    if (d13 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        x0 = d13;
        goto L_1003fed0;
    }
    x0 = d13;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(x0)) * (double)(XI_GLOBAL(float, 0x10329a08u))));
    return eax;
L_1003fed0: ;
    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_1003fed8: ;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
