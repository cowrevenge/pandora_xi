/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lockstyle_set_101a8030.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "player_can_use_item_gate_10097d50.h"
#include "send_0x053_lockstyle_b_100e5520.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t lockstyle_set(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = style_lock_cooldown_elapsed();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101a8069;
    }
    edx = t6;
    *out_ebx = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x22u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    return (t7 & 0xffffff00u) | 1u;
L_101a8069: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = pnx_gcall_at(pnx_esp, 0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x106627e4u) = (uint32_t)(t8);
;
    ecx = t9;
    edx = t10;
L_101a8073: ;
    *out_ebx = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = send_0x053_lockstyle_b(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, edx, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (FsConfig_setConfigValue(0xbfu, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return (t14 & 0xffffff00u) | arg_0x8;
L_101a80a2: ;
    if ((uint8_t)arg1 == 1u) goto L_101a80b1;
    if ((uint8_t)arg1 == 3u) goto L_101a80b1;
    if ((uint8_t)arg1 != 4u) goto L_101a80c0;
L_101a80b1: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (FsConfig_setConfigValue(0xbfu, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t15;
L_101a80c0: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | arg_0x8;
    return eax;
}
