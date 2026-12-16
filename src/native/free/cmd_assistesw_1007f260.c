/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007f260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_assistesw_1007f260.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "bitset_assign_offset_30_101939d0.h"
#include "bitset_test_offset_30_101939a0.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_get_value_10193850.h"

uint32_t cmd_assistesw(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x32u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-8)));
    t1 = (config_get_value(0x32u, in_eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x33u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = (config_get_value(0x33u, t1, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_ecx = t6;
    *out_edx = t5;
    t7 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t8 = (cmd_parse_on_off(t6, &pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 1u)
    {
        ecx = t9;
        edx = t10;
        goto L_1007f2b5;
    }
    eax = t8 - 1u;
    ecx = t9;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007f2b0;
    }
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x32u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t11 = (bitset_test_offset_30(0x32u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t13;
        goto L_1007f2a7;
    }
    ecx = t12;
    edx = t13;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_c = 0u;
L_1007f2b7: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_1007f2bc: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x32u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = (bitset_assign_offset_30(0x32u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), loc_c), 0u);
    t15 = machine_edx;
    t16 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x32u));
    *out_ecx = t16;
    t17 = (FsConfig_setConfigValue(0x32u, t16, t14, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t18 = in_ecx;
    t19 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x33u));
    *out_ecx = t18;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (FsConfig_setConfigValue(0x33u, t19, t17, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x32u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = t21;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t22 = (bitset_test_offset_30(0x32u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_eax), 0u);
    t23 = machine_edx;
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        edx = t23;
        goto L_1007f309;
    }
    eax = t22;
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    edx = t23;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x155u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x155u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x155u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t24 = machine_edx;
    *out_edx = t24;
    return arg3;
L_1007f2a7: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_c = 1u;
    goto L_1007f2bc;
L_1007f2b0: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_c = 0u;
    goto L_1007f2bc;
L_1007f2b5: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    loc_c = 1u;
    goto L_1007f2b7;
L_1007f309: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x156u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x156u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x156u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t25 = machine_edx;
    *out_edx = t25;
    return arg3;
    return eax;
}
