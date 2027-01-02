/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8030 */
#define XI_TYPED
#include "lockstyle_set_101a8030.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "player_can_use_item_gate_10097d50.h"
#include "send_0x053_lockstyle_b_100e5520.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t lockstyle_set(void *self, uintptr_t arg1, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    void *t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = player_can_use_item_gate();
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_101a803e;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101a803e:;
    if (((uint8_t)arg1) == 2u)
    {
        goto L_101a8073;
    }
    if (((uint8_t)arg_0x8) != 0u)
    {
        goto L_101a8073;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = (uint32_t)style_lock_cooldown_elapsed();
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        goto L_101a8069;
    }
    edx = t6;
    *out_ebx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (uint32_t)(XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x22u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    return (t7 & 0xffffff00u) | 1u;
L_101a8069:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = XI_CALL_AT(-4, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    g_106627e4 = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
L_101a8073:;
    *out_ebx = arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t11 = send_0x053_lockstyle_b(((void *)(*out_ecx)), arg1, arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    arg_0x8 = (arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t11))) << 0);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        goto L_101a80c0;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_101a80a2;
    }
    {
        pnx_callee_eax = eax;
        t14 = ((XI_AT(-16) FsConfig_setConfigValue(0xbfu, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    return (t14 & 0xffffff00u) | ((uint8_t)arg_0x8);
L_101a80a2:;
    if (((uint8_t)arg1) == 1u)
    {
        goto L_101a80b1;
    }
    if (((uint8_t)arg1) == 3u)
    {
        goto L_101a80b1;
    }
    if (((uint8_t)arg1) != 4u)
    {
        goto L_101a80c0;
    }
L_101a80b1:;
    {
        pnx_callee_eax = eax;
        t15 = ((XI_AT(-16) FsConfig_setConfigValue(0xbfu, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t15;
L_101a80c0:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define lockstyle_set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) lockstyle_set((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
