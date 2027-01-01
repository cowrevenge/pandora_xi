/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec3_normalize_copy_10027510.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

uint32_t vec3_normalize_copy(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uint32_t v_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = arg1;
    reg_ecx = self;
    reg_edx = in_edx;
    t1 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg0), arg1, &pnx_callee_eax, &reg_edx);
    t2 = reg_ecx;
    t3 = reg_edx;
    v_eax = t1;
    ecx = t2;
    edx = t3;
    t4 = YmCameraManager_fn_100274b0(arg0, v_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0x27fu);
    v_eax = t4;
    *out_esi = esi;
    return v_eax;
}
