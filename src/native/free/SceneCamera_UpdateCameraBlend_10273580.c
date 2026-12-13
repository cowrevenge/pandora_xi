/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_UpdateCameraBlend_10273580.h"
#include "SceneCamera_do__CIacos_1027b2e0.h"
#include "SqVec_LerpFactor_10274a40.h"
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"
#include "SqsnScene_SetEntryField8_1028ec50.h"
#include "sqxfXformTD_Update_1026e210.h"

void SceneCamera_UpdateCameraBlend(uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d7;
    double d8;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1099b12cu)) == (XI_GLOBAL(uint32_t, 0x1099b130u)))
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099b130u));
        goto L_10273681;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1099b12cu));
    edx = (XI_GLOBAL(uint32_t, 0x1099b130u));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1033cd68u))) + (double)(XI_GLOBAL(uint32_t, 0x1099b134u)));
    XI_GLOBAL(uint32_t, 0x1099b134u) = (float)d1;
;
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1099b138u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u) goto L_10273681;
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b134u)) / (double)(XI_GLOBAL(uint32_t, 0x1099b138u))) * (double)(XI_GLOBAL(uint32_t, 0x1032df98u))))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b134u)) / (double)(XI_GLOBAL(uint32_t, 0x1099b138u))) * (double)(XI_GLOBAL(uint32_t, 0x1032df98u))))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x4 = xi_as_u32((float)((float)d2));
    t4 = arg_0x4;
    t5 = 0x1099b398u + edx * 0x7cu;
    t6 = 0x1099b398u + ecx * 0x7cu;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x1099b1e4u + edx * 0x34u))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x1099b1e4u + ecx * 0x34u))));
    XI_GLOBAL(uint32_t, 0x1099b31cu) = (float)d7;
;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x1099b3b4u + edx * 0x7cu))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x1099b3b4u + ecx * 0x7cu))));
    XI_GLOBAL(uint32_t, 0x1099b69cu) = (float)d8;
;
    *out_eax = t6;
    *out_ecx = ecx * 0xdu;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t9 = (SqVec_LerpFactor(0x1099b680u, t6, t5, t4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t10 = in_ecx;
    t11 = in_edx;
    t12 = 0x1099b3a4u + edx * 0x7cu;
    t13 = 0x1099b3a4u + ecx * 0x7cu;
    *out_ecx = t10;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t14 = (SceneCamera_do__CIacos(0u, 0x1099b68cu, t13, t12, t4, 0x1099b680u, t6, t5, t13, t12, t4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t15 = in_ecx;
    t16 = in_edx;
    arg_0x4 = (uint32_t)(0x1099b624u);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t16;
    sqxfXformTD_Update(t15, esi, &pnx_callee_st, &pnx_callee_top, 0u); return;
    return;
L_10273681: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x1099b1b4u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 4u));
    *out_ecx = t17;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (SqsnScene_SetCursorIfInRange(XI_CAST(uint32_t *, 0x1099b13cu), t17), 0u);
    t18 = in_ecx;
    ecx = t18;
    esi = 0u;
L_102736ad: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x1099b1b4u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 4u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (SqsnScene_SetEntryField8(0x1099b13cu, esi, t19), 0u);
    t20 = in_ecx;
    if ((int32_t)(esi + 1u) < 4)
    {
        ecx = t20;
        esi = esi + 1u;
        goto L_102736ad;
    }
    t21 = (XI_GLOBAL(uint32_t, 0x1099b0d8u));
    XI_GLOBAL(uint32_t, 0x1099b134u) = (uint32_t)(0u);
;
    t22 = (t21 & 0xffff00ffu) | (t21 >> 8u & 0xfeu) << 8u;
    XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)(t22);
;
    return;
}
