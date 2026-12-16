/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007eae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_statusparty_1007eae0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "cmd_parse_option_index_1007b6a0.h"
#include "config_get_value_10193850.h"

uint32_t cmd_statusparty(uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = cmd_parse_option_index(XI_CAST(unsigned char *, t1), t1, 0x10357aacu, 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 1u)
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        esi = 0u;
    }
    else
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        if (eax == 1u)
        {
            eax = eax - 1u;
            esi = 1u;
        }
        else
        {
            eax = eax - 1u;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t6 = (config_get_value(0xc2u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
            t7 = in_ecx;
            t8 = machine_edx;
            eax = t6;
            ecx = t7;
            edx = t8;
            esi = -(t6 != 0u) + 1u;
        }
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsConfig_setConfigValue(0xc2u, esi, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    if (esi == 0u)
    {
        edx = t9;
        goto L_1007eb49;
    }
    edx = t9;
    if (esi != 1u) goto L_1007eb5a;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x138u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x138u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t10 = machine_edx;
    *out_edx = t10;
    return arg3;
L_1007eb49: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x139u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x139u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t11 = machine_edx;
    edx = t11;
L_1007eb5a: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
