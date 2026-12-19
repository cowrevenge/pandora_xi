/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCamera_ExportCamera_1003c970.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_GetDefaultCamera_10021280.h"
#include "YmDB_SetProjection_10015290.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "camera_manager_get_current_camera_10015250.h"

void YmCamera_ExportCamera(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d26;
    double d3;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_4c;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    if (xi_ld8(self + (112)) == 0u) goto L_1003cac6;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
    if (arg_0x4 != 0u)
    {
        ecx = arg_0x4 + 0x34u;
        edi = t2;
        loc_4c = t2;
    }
    else
    {
        edi = t2;
        loc_4c = t2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    }
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-64)));
    YmGenerater_BuildAttachMatrix(0u, XI_CAST(unsigned char *, ecx), loc_4c, 0u, 0u, in_df, in_eax, in_ebp, in_ebx, ecx, edi, (*out_edx), in_esi, in_ebp, in_ebx, edi, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = xi_ld32(self + (152));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    t5 = xi_ld32(self + (148));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    t7 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t10 + 0x98u));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t10 + 0x98u), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, t10) + (137), (uint8_t)(1u));
    t12 = xi_ld32(self + (132));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    t13 = xi_ld32(self + (136));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    t14 = xi_ld32(self + (128));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t15 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t16 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (76))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t19 + 0x8cu));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_edx = t19 + 0x8cu;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t19 + 0x8cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, t19) + (136), (uint8_t)(1u));
    t22 = xi_ld32(self + (156));
    arg_0x4 = (uint32_t)(t22);
    *out_edx = t21;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t23 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t24 = (*out_edx);
    t25 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, t23) + (138), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t23) + (164), (uint32_t)(t25));
    d26 = (double)(float)(double)xi_ldf32(self + (140));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d26));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-64)));
    (YmDB_SetProjection(cow_f2bits(d26), 0u, ecx, (*out_edx)), 0u);
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t28 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t28) + (2704), (uint32_t)(t27));
    xi_st32(XI_PTR(unsigned char *, t27 * 4u + t28 + 0xa10u), (uint32_t)(edi));
    return;
L_1003cac6: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
    (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t29 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = t29;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    (YmCameraManager_GetDefaultCamera((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), in_ebp, in_ebx, edi, (*out_edx), in_esi, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t32 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t32 + 0x8cu));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t32 + 0x8cu;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t32 + 0x8cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, t32) + (136), (uint8_t)(1u));
    *out_edx = t34;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t35 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t35 + 0x98u));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t35 + 0x98u), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTR(unsigned char *, t35) + (137), (uint8_t)(1u));
    return;
}
