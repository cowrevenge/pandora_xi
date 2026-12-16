/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_set_101a8030.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t lockstyle_set(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = player_can_use_item_gate();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101a803e;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101a803e: ;
    if ((uint8_t)arg1 == 2u) goto L_101a8073;
    if (arg_0x8 != 0u) goto L_101a8073;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = style_lock_cooldown_elapsed();
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101a8069;
    }
    edx = t6;
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x22u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return (t7 & 0xffffff00u) | 1u;
L_101a8069: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
    t9 = in_ecx;
    t10 = machine_edx;
    XI_GLOBAL(uint32_t, 0x106627e4u) = (uint32_t)(t8);
;
    ecx = t9;
    edx = t10;
L_101a8073: ;
    *out_ebx = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100e5520u)(arg1, arg3);
    t12 = in_ecx;
    t13 = machine_edx;
    arg_0x8 = (uint32_t)((uint8_t)t11);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        goto L_101a80c0;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    if ((uint8_t)arg1 != 0u) goto L_101a80a2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (FsConfig_setConfigValue(0xbfu, 0u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    *out_ebx = in_ebx;
    return (t14 & 0xffffff00u) | arg_0x8;
L_101a80a2: ;
    if ((uint8_t)arg1 == 1u) goto L_101a80b1;
    if ((uint8_t)arg1 == 3u) goto L_101a80b1;
    if ((uint8_t)arg1 != 4u) goto L_101a80c0;
L_101a80b1: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = (FsConfig_setConfigValue(0xbfu, 1u, eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    eax = t15;
L_101a80c0: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | arg_0x8;
    return eax;
}
