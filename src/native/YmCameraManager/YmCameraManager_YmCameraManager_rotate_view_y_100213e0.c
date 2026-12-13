/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100213e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_rotate_view_y_100213e0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

void YmCameraManager_YmCameraManager_rotate_view_y(uint32_t pnx_entry, struct YmCameraManager *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
double d10;
    double d11;
    double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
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
    case 0x10021408u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YmCameraManager *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_10021408;
    case 0x10021411u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_10021411;
    case 0x10021422u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_10021422;
    case 0x10021430u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_10021430;
    case 0x1002143du: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_1002143d;
    case 0x10021465u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10021465;
    default: break;
    }
E_100213e0:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-84)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_10021408:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t3 = machine_edx;
    edx = t3;
E_10021411:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t5 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t4, t4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    eax = t5;
E_10021422:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    ecx = t6;
    edx = t7;
E_10021430:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x44u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
E_1002143d:
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)(self->field_0x50));
    self->field_0x50 = (float)((float)d10);
;
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)(self->field_0x54));
    self->field_0x54 = (float)((float)d11);
;
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)(self->field_0x58));
    self->field_0x58 = (float)((float)d12);
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t13 = (MathVector_Nop(), 0u);
    t14 = machine_edx;
    eax = t13;
    edx = t14;
E_10021465:
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return;
}
