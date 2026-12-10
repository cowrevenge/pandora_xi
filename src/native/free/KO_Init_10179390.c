/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_Init_10179390.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "ZoneMap_GetHitCount_1016c150.h"
#include "camera_manager_get_current_camera_10015250.h"

void KO_Init(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((ZoneMap_GetHitCount((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(self + (233772), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u) goto L_101793f5;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7 + 0x44u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), t7 + 0x44u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t10 = xi_ld32(pnx_sp0 + (-12));
    t11 = xi_ld32(pnx_sp0 + (-4));
    t12 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(self + (232780), (uint32_t)(t10));
    t13 = xi_ld32(self + (233772));
    xi_st32(self + (232784), (uint32_t)(t12));
    xi_st32(self + (232788), (uint32_t)(t11));
    xi_st32(self + (232792), (uint32_t)(t13));
    return;
L_101793f5: ;
    t14 = xi_ld32(self + (233772));
    xi_st32(self + (232792), (uint32_t)(t14));
    return;
}
