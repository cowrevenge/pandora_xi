/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemDataMenber_init_icon_matrix_10159b10.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

void CTkItemDataMenber_init_icon_matrix(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
double d17;
    double d23;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-84)));
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (80)) - (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (68)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d7));
    *out_ecx = t5;
    *out_edx = t6;
    (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    *out_ecx = t10;
    *out_edx = t11;
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    *out_edx = t14;
    t15 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t16 = machine_edx;
    d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t12) + (88)) - (double)xi_ldf32(XI_PTR(unsigned char *, t15) + (76)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d17));
    *out_edx = t16;
    t18 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t19 = machine_edx;
    *out_edx = t19;
    t20 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t21 = in_ecx;
    t22 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t21));
    d23 = (double)(float)xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-80)), (double)xi_ldf32(pnx_sp0 + (-72))));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d23));
    *out_edx = t22;
    (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits(d23), cow_f2bits(d23), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t24 = machine_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t24;
    t25 = (KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), arg1, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t26 = machine_edx;
    (MathVector_Nop(), 0u);
    return;
}
