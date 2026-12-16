/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100171b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GammaRamp_compute_curve_100171b0.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void GammaRamp_compute_curve(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d1;
    double d2;
    double d3;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_8_d;
    uint32_t t10;
    uint32_t t11;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x100171cau: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100171ca;
    case 0x100171d2u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100171d2;
    case 0x100171ecu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_d = xi_ldf64(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100171ec;
    case 0x100171ffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_d = xi_ldf64(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100171ff;
    case 0x1001720au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_d = xi_ldf64(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001720a;
    case 0x1001721bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_d = xi_ldf64(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001721b;
    default: break;
    }
E_100171b0:
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10456a9cu)) + (double)xi_as_f32(arg_0x4));
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x10329a18u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 1u, in_fswx);
        x0 = d1;
E_100171ca:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a18u));
    }
E_100171d2:
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
    arg_0x4 = (uint32_t)(0u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    loc_8_d = d2;
L_100171ec: ;
E_100171ec:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d3 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329e94u)));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_fpush(pnx_st, pnx_top, loc_8_d);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t4 = free_CIpow_10312cd0(eax, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t4;
    ecx = t5;
    edx = t6;
    x0 = d7;
E_100171ff:
    *out_ecx = ecx;
    *out_edx = edx;
    d8 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329e90u)));
    xi_fpush(pnx_st, pnx_top, d8);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    eax = t9;
    ecx = t10;
    edx = t11;
E_1001720a:
    xi_st16(XI_PTR(unsigned char *, arg2 + esi * 2u), (uint16_t)((uint16_t)eax));
    arg_0x4 = (uint32_t)(esi + 1u);
    if ((int32_t)(esi + 1u) < 256)
    {
        esi = esi + 1u;
        goto L_100171ec;
    }
E_1001721b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
