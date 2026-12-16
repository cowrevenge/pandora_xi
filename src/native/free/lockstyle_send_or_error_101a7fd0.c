/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_send_or_error_101a7fd0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t lockstyle_send_or_error(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    t1 = player_can_use_item_gate();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101a7fdc;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101a7fdc: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = style_lock_cooldown_elapsed();
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101a7ff5;
    }
    edx = t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x22u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return (t7 & 0xffffff00u) | 1u;
L_101a7ff5: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100e5520u)(4u, arg1);
    t9 = in_ecx;
    t10 = machine_edx;
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t8;
    }
    else
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t8;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
        t12 = in_ecx;
        t13 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106627e4u) = (uint32_t)(t11);
;
        t14 = (FsConfig_setConfigValue(0xbfu, 1u, t11, in_ecx, machine_edx, &pnx_callee_eax), 0u);
        eax = t14;
    }
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
