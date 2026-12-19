/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007dee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_emotefaith_1007dee0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_flag_set_101938f0.h"

uint32_t cmd_emotefaith(uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
        goto L_1007df3b;
    }
    eax = t3 - 1u;
    ecx = t4;
    edx = t5;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007df1a;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (KaMenuBuff_fn_10193890(9u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        edx = t7;
        goto L_1007df4d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    edx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x14cu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x14cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return arg3;
L_1007df1a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (config_flag_set(9u, 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x14cu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x14cu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return arg3;
L_1007df3b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (config_flag_set(9u, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    edx = t11;
L_1007df4d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x14bu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x14bu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return arg3;
    return eax;
}
