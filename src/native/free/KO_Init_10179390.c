/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_Init_10179390.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "ZoneMap_GetHitCount_1016c150.h"
#include "camera_manager_get_current_camera_10015250.h"

void KO_Init(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (ZoneMap_GetHitCount(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3912cu), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_101793f5;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7 + 0x44u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), t7 + 0x44u, &pnx_callee_eax, out_edx);
    t10 = xi_ld32(pnx_sp0 + (-12));
    t11 = xi_ld32(pnx_sp0 + (-4));
    t12 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d4cu), (uint32_t)(t10));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3912cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d50u), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d54u), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d58u), (uint32_t)(t13));
    return;
L_101793f5: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3912cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d58u), (uint32_t)(t14));
    return;
}
