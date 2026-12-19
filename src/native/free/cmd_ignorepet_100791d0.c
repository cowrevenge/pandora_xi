/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100791d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_ignorepet_100791d0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_get_value_10193850.h"

uint32_t cmd_ignorepet(uint32_t arg3, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 1u)
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        goto L_10079240;
    }
    eax = t3 - 1u;
    ecx = t4;
    edx = t5;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007921c;
    }
    eax = eax - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (config_get_value(0x97u, eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        edx = t7;
        goto L_1007920d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    edx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0xe8u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xe8u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return arg3;
L_1007920d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0xe9u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xe9u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return arg3;
L_1007921c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (FsConfig_setConfigValue(0x97u, 0u, eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xebu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xebu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return arg3;
L_10079240: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (FsConfig_setConfigValue(0x97u, 1u, eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xeau, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xeau, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return arg3;
    return eax;
}
