/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_MakeMatrix_10021c10.h"
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_10026fa0.h"
#include "vec3_sub_10027120.h"

uint32_t YmCameraManager_MakeMatrix(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
double d21;
    double d22;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-204)));
    t1 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x44u)), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-204)));
    t4 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))), 0u);
    t6 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t6));
    d7 = (double)(float)xi_fr(pnx_fcw, atan2(-(double)xi_ldf32(pnx_sp0 + (-192)), -(double)xi_ldf32(pnx_sp0 + (-184))));
    xi_stf32(pnx_sp0 + (-172), (float)((float)d7));
    *out_eax = t6;
    *out_edx = t6;
    t8 = (matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), t6, t6, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    t10 = xi_ld32(pnx_sp0 + (-172));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t10));
    *out_edx = t9;
    t11 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), t10, t10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    (matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t13 = in_ecx;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u);
    t14 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa8u), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    t16 = (Mat4_TransformNormalInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t17 = in_ecx;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_ecx = t17;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    t18 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), t16, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    d21 = (double)xi_ldf32(self + (124));
    if (d21 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t18 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        ecx = t19;
        edx = t20;
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        d22 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (132)) * (double)xi_ldf32(self + (124))) + (double)xi_ldf32(pnx_sp0 + (-188)));
        xi_stf32(pnx_sp0 + (-188), (float)((float)d22));
        xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));
        t23 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        eax = t23;
    }
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));
    (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x44u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102d8019u)((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(self + 0x44u), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)));
    t24 = in_ecx;
    t25 = machine_edx;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = t25;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-188)));
    t26 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1006ca60u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), in_edi, in_esi, in_ebx, xi_ld32(pnx_sp0 + (-192)));
    t27 = machine_edx;
    if ((uint8_t)t26 == 0u)
    {
        eax = t26;
        edx = t27;
    }
    else
    {
        eax = t26;
        edx = t27;
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-204)));
    t28 = (uint32_t)(uintptr_t)((Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_edx), 0u));
        t29 = machine_edx;
        eax = t28;
        edx = t29;
    }
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-196));
    *out_esi = xi_ld32(pnx_sp0 + (-200));
    *out_edi = xi_ld32(pnx_sp0 + (-204));
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    return eax;
}
