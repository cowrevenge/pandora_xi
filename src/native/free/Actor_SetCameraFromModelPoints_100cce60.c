/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cce60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_SetCameraFromModelPoints_100cce60.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_get_current_camera_10015250.h"

void Actor_SetCameraFromModelPoints(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d19;
    double d20;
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
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x6cu), xi_ld32(XI_PTR(unsigned char *, t1 + 0x154u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    if (t2 != 0u)
    {
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x17u));
        pnx_gcall_at((pnx_sp0_src - 0x6cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1c4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x17u, (uint32_t)(pnx_sp0_src + (uint32_t)(-96)));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x18u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t4 = pnx_gcall_at((pnx_sp0_src - 0x6cu), xi_ld32(XI_PTR(unsigned char *, t3 + 0x1c4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x18u, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)));
        t5 = (*out_edx);
        { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x1cu));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t7 = pnx_gcall_at((pnx_sp0_src - 0x6cu), xi_ld32(XI_PTR(unsigned char *, t6 + 0x1d0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x1cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t10 + 0x8cu));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
        *out_edx = t10 + 0x8cu;
        t11 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t10 + 0x8cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), &pnx_callee_eax, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, t10 + 0x88u), (uint8_t)(1u));
        *out_edx = t13;
        t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t14 + 0x98u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_ecx = t14 + 0x98u;
        *out_edx = t15;
        t16 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t14 + 0x98u), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), &pnx_callee_eax, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, t14 + 0x89u), (uint8_t)(1u));
        d19 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) * (double)(XI_GLOBAL(float, 0x10329ce8u))) * (double)(XI_GLOBAL(float, 0x1032a840u)));
        xi_stf32(pnx_sp0 + (-104), (float)((float)d19));
        d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)(XI_GLOBAL(float, 0x10331390u)));
        xi_stf32(pnx_sp0 + (-100), (float)((float)d20));
        *out_ecx = t17;
        t21 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t22 = (*out_ecx);
        t23 = xi_ld32(pnx_sp0 + (-104));
        xi_st8(XI_PTR(unsigned char *, t21 + 0x8au), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, t21 + 0xa4u), (uint32_t)(t23));
        t24 = xi_ld32(pnx_sp0 + (-100));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t24));
        *out_eax = t24;
        *out_edx = t23;
        { pnx_callee_eax = (*out_eax); t25 = (YmDB_SetProjection(t24, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t26 = (*out_edx);
        MathVector_Nop();
    }
    return;
}
