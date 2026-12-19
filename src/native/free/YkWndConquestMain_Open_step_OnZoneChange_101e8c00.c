/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_Open_step_OnZoneChange_101e8c00.h"
#include "YkWndConquestMain_OnZoneChange_101e8030.h"
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_101e6d80.h"
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_a_101e6d30.h"
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_b_101e6ce0.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"

void YkWndConquestMain_Open_step_OnZoneChange(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t edi;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = xi_ld32(self + (352));
    t2 = arg_0x4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    (YkWndConquestMain_OnZoneChange(XI_CAST(unsigned char *, in_ecx), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((int32_t)t2 < 0) goto L_101e8d17;
    edx = t3;
    ebx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t4 = (uint32_t)(uintptr_t)(YkWndConquestMain_Open_step_OnZoneChange_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx));
    t5 = (*out_edx);
    xi_st32(self + (368), (uint32_t)(t4));
    if (t4 != 0xffffffffu)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        t6 = (uint32_t)(int16_t)xi_ld16(self + (362));
        xi_st32(self + (368), (uint32_t)(t6));
    }
    if ((int32_t)xi_ld32(self + (368)) <= 0)
    {
        zf = xi_ld32(self + (368)) == 0u;
        goto L_101e8c9b;
    }
    edi = xi_ld32(self + (368));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (uint32_t)(uintptr_t)(YkWndConquestMain_Open_step_OnZoneChange_inner_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi));
    t8 = (*out_edx);
    t9 = (uint32_t)(uintptr_t)((YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct YkWndConquestMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi), 0u));
    t10 = xi_ld16(XI_PTR(unsigned char *, t7) + (8));
    t11 = xi_ld16(XI_PTR(unsigned char *, t7) + (6));
    t12 = xi_ld16(self + (28));
    xi_st16(self + (34), (uint16_t)((uint16_t)t10));
    t13 = (uint32_t)(int16_t)t11 - (uint32_t)(int16_t)t12;
    t14 = xi_ld16(self + (30));
    arg_0x4 = (uint32_t)(t13);
    xi_st16(self + (32), (uint16_t)((uint16_t)t11));
    t15 = arg_0x4;
    xi_stf32(self + (36), (float)((float)(double)(int32_t)t15));
    t16 = (uint32_t)(int16_t)t10 - (uint32_t)(int16_t)t14;
    arg_0x4 = (uint32_t)(t16);
    t17 = arg_0x4;
    xi_stf32(self + (40), (float)((float)(double)(int32_t)t17));
    return;
L_101e8c9b: ;
    if (!zf) goto L_101e8ce6;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t18 = (uint32_t)(uintptr_t)(YkWndConquestMain_Open_step_OnZoneChange_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx));
    t19 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, t18) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t18) + (0)) | 1u));
    t20 = xi_ld16(XI_PTR(unsigned char *, t18) + (6));
    t21 = xi_ld16(XI_PTR(unsigned char *, t18) + (8));
    xi_st16(self + (34), (uint16_t)((uint16_t)t21));
    t22 = xi_ld16(self + (28));
    xi_st16(self + (32), (uint16_t)((uint16_t)t20));
    t23 = (uint32_t)(int16_t)t20 - (uint32_t)(int16_t)t22;
    t24 = xi_ld16(self + (30));
    arg_0x4 = (uint32_t)(t23);
    t25 = arg_0x4;
    xi_stf32(self + (36), (float)((float)(double)(int32_t)t25));
    t26 = (uint32_t)(int16_t)t21 - (uint32_t)(int16_t)t24;
    arg_0x4 = (uint32_t)(t26);
    t27 = arg_0x4;
    xi_stf32(self + (40), (float)((float)(double)(int32_t)t27));
    return;
L_101e8ce6: ;
    t28 = xi_ld16(self + (28));
    xi_st16(self + (32), (uint16_t)(0x100u));
    xi_st16(self + (34), (uint16_t)(0x100u));
    t29 = 0x100u - (uint32_t)(int16_t)t28;
    t30 = xi_ld16(self + (30));
    arg_0x4 = (uint32_t)(t29);
    t31 = 0x100u - (uint32_t)(int16_t)t30;
    t32 = arg_0x4;
    arg_0x4 = (uint32_t)(t31);
    xi_stf32(self + (36), (float)((float)(double)(int32_t)t32));
    t33 = arg_0x4;
    xi_stf32(self + (40), (float)((float)(double)(int32_t)t33));
L_101e8d17: ;
    return;
}
