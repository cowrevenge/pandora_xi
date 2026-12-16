/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ea40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_layoutctrl_1007ea40.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "cmd_parse_option_index_1007b6a0.h"
#include "config_get_value_10193850.h"

uint32_t cmd_layoutctrl(uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t3 = cmd_parse_option_index(XI_CAST(unsigned char *, t1), t1, 0x10357aa0u, 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 1u)
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        goto L_1007eaae;
    }
    eax = t3 - 1u;
    ecx = t4;
    edx = t5;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007ea8a;
    }
    eax = eax - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = (config_get_value(0xc1u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t7 = machine_edx;
    if (t6 == 0u)
    {
        edx = t7;
        esi = 0x133u;
    }
    else
    {
        edx = t7;
        esi = 0x134u;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), esi, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    *out_edx = t8;
    return arg3;
L_1007ea8a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (FsConfig_setConfigValue(0xc1u, 1u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x132u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x132u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t10 = machine_edx;
    *out_edx = t10;
    return arg3;
L_1007eaae: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (FsConfig_setConfigValue(0xc1u, 0u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x131u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x131u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t12 = machine_edx;
    *out_edx = t12;
    return arg3;
    return eax;
}
