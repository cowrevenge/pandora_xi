/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_SetCamera_101d4080.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YkMyroom_fn_101d6030_101d6030.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"
#include "YmCameraManager_YmCameraManager_get_target_distance_1001ee30.h"

void YkMyroom_SetCamera(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d41;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    double loc_20_f;
    uint32_t loc_28;
    double loc_28_f;
    uint32_t loc_30;
    double loc_30_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t18;
    uint32_t t2;
    uint32_t t22;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80));
        goto L_101d40bf;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    if (xi_ld8(self + (36)) != 0u)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(self + (36));
        edx = t2;
        loc_30 = t1;
        loc_28 = t2;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56));
        goto L_101d40b3;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(self + (36));
    edx = t2;
    loc_30 = t1;
    loc_28 = t2;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56));
L_101d40cf: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbe99999au));
L_101d40d7: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-56)));
    t4 = (YkMyroom_fn_101d6030(eax, ecx, edx, &pnx_callee_eax), 0u);
    d5 = (double)xi_ldf32(pnx_sp0 + (-48));
    if (!(d5 < -(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0))))
    {
        eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d5, -(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0)), (*pnx_top), 1u, in_fswx);
        ecx = t4;
        x0 = -(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0));
        loc_30_f = (double)xi_ldf32(pnx_sp0 + (-48));
    }
    else
    {
        eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d5, -(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0)), (*pnx_top), 1u, in_fswx);
        ecx = t4;
        x0 = -(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0));
        xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
        loc_30_f = (double)(float)x0;
    }
    if ((xi_fsw(loc_30_f, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_30_f, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
    d6 = (double)xi_ldf32(pnx_sp0 + (-40));
    d7 = -(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    if (!(d6 < d7))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
        x0 = -(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
        loc_28_f = (double)xi_ldf32(pnx_sp0 + (-40));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx);
        x0 = -(double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
        xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)x0));
        loc_28_f = (double)(float)x0;
    }
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    if ((xi_fsw(loc_28_f, d8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    }
    if ((uint32_t)(int8_t)xi_ld8(self + (36)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (36)) - 1u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xc0900000u));
        d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)(XI_GLOBAL(uint32_t, 0x1032d698u)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d15));
        d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d16));
        d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
        if (!(d17 < (double)(XI_GLOBAL(uint32_t, 0x103384bcu))))
        {
            loc_1c = 0xc0900000u;
        }
        else
        {
            loc_20_f = d15;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0xc0a66666u));
            loc_1c = 0xc0900000u;
        }
    }
    else
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (36)) - 1u;
        if (eax == 1u)
        {
            eax = eax - 1u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0xc0900000u));
            d12 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)(XI_GLOBAL(uint32_t, 0x1032d698u)));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d12));
            d13 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) + (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d13));
            d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) + (double)(XI_GLOBAL(uint32_t, 0x1032a3a0u)));
            if ((xi_fsw(d14, (double)(XI_GLOBAL(uint32_t, 0x103384c0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                loc_1c = 0xc0900000u;
            }
            else
            {
                loc_20_f = d12;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40a66666u));
                loc_1c = 0xc0900000u;
            }
        }
        else
        {
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0xc0a00000u));
            t10 = xi_ld32(pnx_sp0 + (-48));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
            d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)(XI_GLOBAL(uint32_t, 0x1032a378u)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d11));
            loc_1c = 0xc0a00000u;
        }
    }
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d19));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d20));
    d21 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - cow_bits2f(t18));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d21));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    d23 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d23));
    d24 = (double)(float)xi_fr(pnx_fcw, d19 * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d24));
    d25 = (double)(float)xi_fr(pnx_fcw, d20 * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d25));
    d26 = (double)(float)xi_fr(pnx_fcw, d21 * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d26));
    d27 = (double)(float)xi_fr(pnx_fcw, d23 * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d27));
    d28 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_1c) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72))) * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d28));
    d29 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - cow_bits2f(t22)) * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d29));
    d30 = (double)(float)xi_fr(pnx_fcw, d24 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d30));
    d31 = (double)(float)xi_fr(pnx_fcw, d25 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d31));
    d32 = (double)(float)xi_fr(pnx_fcw, d26 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d32));
    d33 = (double)(float)xi_fr(pnx_fcw, d27 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d33));
    d34 = (double)(float)xi_fr(pnx_fcw, d28 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d34));
    d35 = (double)(float)xi_fr(pnx_fcw, d29 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d35));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), esi, 0u, edx, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t36 = machine_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t36;
    t37 = (Camera_SetPosition(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, esi, edx), 0u);
    t38 = machine_edx;
    *out_edx = t38;
    t39 = YmCameraManager_YmCameraManager_get_target_distance(XI_CAST(struct YmCameraManager *, esi), eax, &pnx_callee_st, &pnx_callee_top, 0u);
    t40 = machine_edx;
    d41 = xi_fpop(pnx_st, pnx_top);
    if (xi_ld8(self + (36)) != 0u)
    {
        eax = (t39 & 0xffffff00u) | xi_ld8(self + (36));
    }
    else
    {
        eax = (t39 & 0xffffff00u) | xi_ld8(self + (36));
        edx = t40;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t42 = (YkMyroom_fn_101d6030(eax, ecx, edx, &pnx_callee_eax), 0u);
        t43 = machine_edx;
        t44 = xi_ld32(XI_PTR(unsigned char *, t42) + (4));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t44));
        t45 = (YmCameraManager_CloseUp(XI_CAST(unsigned char *, esi), t44, esi, 0u, edx, esi, edx, t44, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        eax = t45;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    return;
L_101d40b3: ;
    d3 = (double)(float)xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d3));
    goto L_101d40d7;
L_101d40bf: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    eax = arg1;
    edx = in_edx;
    loc_30 = 0u;
    loc_28 = 0u;
    goto L_101d40cf;
}
