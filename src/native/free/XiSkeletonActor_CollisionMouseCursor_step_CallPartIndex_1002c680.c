/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex_1002c680.h"
#include "KzObject_fn_1002c600_1002c600.h"
#include "Mat4_PreMultiply_10027e90.h"
#include "MathVector_Nop_100279a0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "vec3_scale_to_100272e0.h"

uint32_t XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, float arg_0x48, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(KzObject_fn_1002c600((struct KzObject *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1002c69e;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (MathVector_Nop(), 0u);
    return t3 & 0xffffff00u;
L_1002c69e: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (Mat4_PreMultiply(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), eax, 0u, 0u, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = (double)arg_0x48;
    if (d7 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        edx = t6;
        goto L_1002c6e3;
    }
    eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = t5;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(ecx));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x48);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (60))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = (vec3_scale_to(XI_CAST(uint32_t *, arg2), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (60))), cow_f2bits(d8)), 0u);
    t10 = machine_edx;
    t11 = (MathVector_Nop(), 0u);
    return (t11 & 0xffffff00u) | 1u;
L_1002c6e3: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (60))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (60));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (60)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t13 = machine_edx;
    t14 = (MathVector_Nop(), 0u);
    return (t14 & 0xffffff00u) | 1u;
    return eax;
}
