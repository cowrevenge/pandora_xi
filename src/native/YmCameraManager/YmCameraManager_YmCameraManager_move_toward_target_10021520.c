/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_move_toward_target_10021520.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void YmCameraManager_YmCameraManager_move_toward_target(struct YmCameraManager *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d1;
    double d13;
    double d14;
    double d15;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
;
    d1 = (double)arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (d1 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
        t2 = (Camera_SetTargetIfMoved(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        *out_edx = t4;
        t5 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), eax, 0u, edx), 0u);
        t6 = machine_edx;
        d7 = xi_fpop(pnx_st, pnx_top);
        d8 = (double)arg_0x8;
        if (d7 < d8)
        {
            eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
            edx = t6;
        }
        else
        {
            eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, in_fswx);
            edx = t6;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t9 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x50u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x44u)), 0u);
            t10 = in_ecx;
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_ecx = t10;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
            (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t9, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t11 = in_ecx;
            t12 = machine_edx;
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
            d13 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)arg_0xc);
            xi_stf32(pnx_sp0 + (-16), (float)((float)d13));
            d14 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)arg_0xc);
            xi_stf32(pnx_sp0 + (-12), (float)((float)d14));
            d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)arg_0xc);
            xi_stf32(pnx_sp0 + (-8), (float)((float)d15));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            *out_edx = t12;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
            t16 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x44u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
            t17 = machine_edx;
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return;
}
