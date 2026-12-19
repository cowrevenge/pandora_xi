/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_copy_position_if_far_1001e320.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"

void YmCameraManager_YmCameraManager_copy_position_if_far(struct YmCameraManager *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(arg1, (uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    if (d4 < (double)(XI_GLOBAL(float, 0x1032a378u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        ecx = t2;
        edx = t3;
        eax = (uint32_t)(uintptr_t)(self) + 0x24u;
        ebx = 3u;
L_1001e349: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, eax), eax - 0xcu, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (ebx != 1u)
        {
            eax = eax - 0xcu;
            ecx = t5;
            edx = t6;
            ebx = ebx - 1u;
            goto L_1001e349;
        }
        eax = eax - 0xcu;
        ecx = t5;
        edx = t6;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = VCalibrate2_fn_10026eb0(XI_PTRP(uint32_t *, self), arg1, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (self->field_0x34);
        self->field_0x34 = (uint8_t)((uint8_t)(t8 + 1u));
;
        eax = (t7 & 0xffffff00u) | (uint8_t)(t8 + 1u);
    }
    return;
}
