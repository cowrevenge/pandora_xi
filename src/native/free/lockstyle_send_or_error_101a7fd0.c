/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_send_or_error_101a7fd0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "player_can_use_item_gate_10097d50.h"
#include "send_0x053_lockstyle_b_100e5520.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t lockstyle_send_or_error(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    t4 = style_lock_cooldown_elapsed();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101a7ff5;
    }
    edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x22u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return (t7 & 0xffffff00u) | 1u;
L_101a7ff5: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = send_0x053_lockstyle_b(XI_CAST(unsigned char *, (*out_ecx)), 4u, arg1, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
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
        t11 = pnx_gcall_at((pnx_sp0_src - 0x4u), 0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627e4u) = (uint32_t)(t11);
        { pnx_callee_eax = t11; t14 = (FsConfig_setConfigValue(0xbfu, 1u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t14;
    }
    return (eax & 0xffffff00u) | (uint8_t)ebx;
}
