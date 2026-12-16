/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_timestamp_1007b620.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "cmd_parse_option_index_1007b6a0.h"
#include "config_get_value_10193850.h"

uint32_t cmd_timestamp(unsigned char *self, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(cmd_parse_option_index((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0x103579fcu, 0u));
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (config_get_value(0xb5u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5 + 1u;
        ecx = t6;
        edx = t7;
        esi = -(t5 + 1u < 3u) & t5 + 1u;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = eax - 1u;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsConfig_setConfigValue(0xb5u, esi, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    if (esi == 1u)
    {
        edx = t8;
        goto L_1007b685;
    }
    edx = t8;
    esi = esi - 1u;
    if (esi != 1u)
    {
        eax = 0x122u;
        goto L_1007b68a;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x124u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x124u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t9 = machine_edx;
    *out_edx = t9;
    return arg3;
L_1007b685: ;
    eax = 0x123u;
L_1007b68a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), eax, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, eax, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t10 = machine_edx;
    *out_edx = t10;
    return arg3;
    return eax;
}
