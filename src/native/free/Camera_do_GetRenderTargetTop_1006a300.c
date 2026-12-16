/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_do_GetRenderTargetTop_1006a300.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void Camera_do_GetRenderTargetTop(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, float arg_0x4, float arg_0x8, float arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t17;
    uint32_t t18;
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
    case 0x1006a325u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1006a325;
    case 0x1006a35bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1006a35b;
    default: break;
    }
E_1006a300:
    d1 = (double)xi_as_f32(arg_0x10);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    d2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (d1 != d2)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
E_1006a325:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-72)));
        t3 = (CAcc_fn_10009e00((uint32_t)(uintptr_t)(xi_ld32(self + (3528))), &pnx_callee_eax), 0u);
        t4 = machine_edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
        t6 = xi_ld32(self + (3528));
        arg_0x10 = (uint32_t)(t5);
        t7 = arg_0x10;
        arg_0x10 = (float)((float)(double)(int32_t)t7);
        *out_eax = t5;
        *out_edx = t4;
        t8 = (CAcc_fn_10009e00(t6, &pnx_callee_eax), 0u);
        t9 = machine_edx;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 / (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, t8) + (12))) * (double)(XI_GLOBAL(uint32_t, 0x1032c0f4u)));
        arg_0x10 = (float)((float)d10);
        eax = t8;
        edx = t9;
    }
E_1006a35b:
    d11 = xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x4);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    d12 = xi_fr(pnx_fcw, (double)arg_0x8 / d11);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(3u));
    d13 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d14 = xi_fr(pnx_fcw, (double)arg_0x10 * xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d13)) / xi_fr(pnx_fcw, sin(d13))));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d14));
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d13)) / xi_fr(pnx_fcw, sin(d13)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d15));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d12));
    d16 = xi_fr(pnx_fcw, d12 * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)-d16));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t17 = (KO_MapLocation_fn_1000bd50((uint32_t)(uintptr_t)(xi_ld32(self + (3528))), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)(xi_ld32(self + (3528))), edx), 0u);
    t18 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return;
}
