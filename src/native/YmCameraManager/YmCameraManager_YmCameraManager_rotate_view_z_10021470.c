/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_rotate_view_z_10021470.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t YmCameraManager_YmCameraManager_rotate_view_z(uint32_t pnx_entry, struct YmCameraManager *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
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
    case 0x10021498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmCameraManager *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_10021498;
    case 0x100214a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_100214a1;
    case 0x100214b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_100214b2;
    case 0x100214c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_100214c0;
    case 0x100214cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmCameraManager *, machine_esi); goto E_100214cd;
    case 0x100214f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100214f5;
    default: break;
    }
E_10021470:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t1 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10021498:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
    t3 = (*out_edx);
    edx = t3;
E_100214a1:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t5 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t4, t4, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t5;
E_100214b2:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_100214c0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x50u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_100214cd:
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)(self->field_0x44));
    self->field_0x44 = (float)((float)d10);
;
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)(self->field_0x48));
    self->field_0x48 = (float)((float)d11);
;
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)(self->field_0x4c));
    self->field_0x4c = (float)((float)d12);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);
    t13 = (MathVector_Nop(), 0u);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100214f5:
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return eax;
}
