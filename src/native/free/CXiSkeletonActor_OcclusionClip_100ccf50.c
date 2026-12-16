/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ccf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_OcclusionClip_100ccf50.h"
#include "KzObject_fn_1002c270_1002c270.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "occlusion_query_entry_1006c280.h"

void CXiSkeletonActor_OcclusionClip(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
double d16;
    double d19;
    double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-28)));
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100cd01a;
    }
    edx = t2;
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t4 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (772))))((uint32_t)(uintptr_t)(self)));
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100cd038;
    }
    eax = t4;
    edx = t5;
    d6 = (double)xi_ldf32(self + (2304));
    if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100cd038;
    }
    t7 = xi_ld32(self + (2316));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t8 = xi_ld32(self + (2296));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t9 = xi_ld32(self + (2300));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d58u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
    t10 = xi_ld32(self + (2312));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10456d50u));
    *out_ecx = t10;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10456d58u));
    t11 = (XI_GLOBAL(uint32_t, 0x10456d50u));
    t12 = (XI_GLOBAL(uint32_t, 0x10456d58u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
    t13 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint16_t)t13));
    d16 = (double)(float)(double)(int32_t)(uint16_t)t13;
    xi_stf32(pnx_sp0 + (-52), (float)((float)d16));
    *out_eax = (uint16_t)t13;
    *out_ecx = t14;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t17 = (app_get_bg_width(&pnx_callee_eax), 0u);
    t18 = in_ecx;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint16_t)t17));
    d19 = (double)(float)(double)(int32_t)(uint16_t)t17;
    xi_stf32(pnx_sp0 + (-56), (float)((float)d19));
    t20 = xi_ld32(self + (2304));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint16_t)t17;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-28)));
    t21 = (uint32_t)(uintptr_t)(occlusion_query_entry((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t20, cow_f2bits(d19), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), 1u, 1u, 0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx));
    t22 = machine_edx;
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_100cd038;
    }
    eax = t21;
    edx = t22;
L_100cd01a: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t23 = (uint32_t)(uintptr_t)((KzObject_fn_1002c270((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), 0u, edx, 0u), 0u));
    t24 = machine_edx;
    t25 = xi_ld8(self + (178));
    xi_st8(self + (176), (uint8_t)(1u));
    xi_st8(self + (178), (uint8_t)((uint8_t)(t25 | 1u)));
    eax = ((t23 | t25) & 0xffffff00u) | (uint8_t)(t25 | 1u);
    edx = t24;
L_100cd038: ;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return;
}
