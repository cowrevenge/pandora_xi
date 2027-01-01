/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_Render_inner_step_a_10055160.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"

uint32_t CTsZoneMap_Render_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edx = 0u;
    double d1;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
    case 0x1005516au: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_1005516a;
    case 0x100551a0u: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_100551a0;
    case 0x100551cbu: in_esi = machine_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_100551cb;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) == 0u)
    {
    E_100551a0: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t2));
        (YmCameraTask_wraps_EvalCubicSegment_wrapper_f(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), reg_edx, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - (double)xi_ldf32(pnx_sp0 + (-36)));
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) - (double)xi_ldf32(pnx_sp0 + (-28)));
    }
    else
    {
    E_1005516a: ;
        d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d1));
        (YmCameraTask_wraps_EvalCubicSegment_wrapper_f(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), cow_f2bits((double)(float)d1), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), reg_edx, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) - (double)xi_ldf32(pnx_sp0 + (-24)));
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)xi_ldf32(pnx_sp0 + (-16)));
    }
    E_100551cb: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u), (uint32_t)(t3));
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032addcu)) - xi_fr(pnx_fcw, atan2(x0, x1)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d5));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits((double)(float)d5)));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x64u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 2u, t4, cow_f2bits((double)(float)d5));
    d6 = (double)xi_ldf32(pnx_sp0 + (-36));
    d7 = (double)xi_ldf32(pnx_sp0 + (-32));
    d8 = (double)xi_ldf32(pnx_sp0 + (-28));
    xi_stf32(XI_PTR(unsigned char *, t4 + 0x30u), (float)((float)d6));
    xi_st32(XI_PTR(unsigned char *, t4 + 0x3cu), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, t4 + 0x34u), (float)((float)d7));
    xi_stf32(XI_PTR(unsigned char *, t4 + 0x38u), (float)((float)d8));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
    t10 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t10 + 0xa90u), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, t10 + t9 * 4u + 0xa10u), (uint32_t)(t4));
    *out_esi = in_esi;
    return t4;
}
