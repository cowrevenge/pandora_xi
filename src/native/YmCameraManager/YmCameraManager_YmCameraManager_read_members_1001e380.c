/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_read_members_1001e380.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void YmCameraManager_YmCameraManager_read_members(struct YmCameraManager *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int8_t)arg2 <= 3)
    {
        eax = (uint32_t)(int8_t)arg2;
    }
    else
    {
        eax = 3u;
    }
    t1 = eax * 0xcu + (uint32_t)(uintptr_t)(self);
    *out_eax = eax * 3u;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), t1, eax, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t3 = in_edx;
    *out_edx = t3;
    return;
}
