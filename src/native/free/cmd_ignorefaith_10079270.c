/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_ignorefaith_10079270.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_get_value_10193850.h"

uint32_t cmd_ignorefaith(uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 1u)
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        goto L_100792e0;
    }
    eax = t3 - 1u;
    ecx = t4;
    edx = t5;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100792bc;
    }
    eax = eax - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (config_get_value(0xaau, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t7 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        edx = t7;
        goto L_100792ad;
    }
    eax = t6;
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    edx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x10bu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x10bu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    *out_edx = t8;
    return arg3;
L_100792ad: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x10cu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x10cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t9 = machine_edx;
    *out_edx = t9;
    return arg3;
L_100792bc: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = (FsConfig_setConfigValue(0xaau, 0u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x10eu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x10eu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t12 = machine_edx;
    *out_edx = t12;
    return arg3;
L_100792e0: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = (FsConfig_setConfigValue(0xaau, 1u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t14 = machine_edx;
    *out_edx = t14;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x10du, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x10du, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t15 = machine_edx;
    *out_edx = t15;
    return arg3;
    return eax;
}
