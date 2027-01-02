/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ce80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_RequestEnterPostMode_1014ce80.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "SendReqPost_work_100f7b70.h"
#include "YkWndItem_Open_101f23a0.h"

uintptr_t CTkPost_RequestEnterPostMode(struct o_1014ce80_0 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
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
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_CTkMenuMng_IsPropertyWindow((void *)(&g_10621838), 0x20000u, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1014cfd2;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_59 != 0u)
    {
        eax = g_1057876c;
        goto L_1014cfd2;
    }
    eax = g_1057876c;
    if (((struct o_10020ba0_v258 *)eax)->f_c4 != 0)
    {
        goto L_1014cfd2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = CTkPost_CTkPost_IsOpenPost((struct o_10145bc0_0 *)self, (*out_eax));
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        goto L_1014cfdf;
    }
    edx = t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1014cfdf;
    }
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_1014cfdf;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    if (((struct o_10077950_v12 *)eax)->f_170 == 0x21u)
    {
        eax = ((struct o_10077950_v12 *)eax)->f_170;
        goto L_1014cfc1;
    }
    eax = ((struct o_10077950_v12 *)eax)->f_170;
    if (eax == 7u)
    {
        goto L_1014cfc1;
    }
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_10578454, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    if (((struct o_10130a80_v322 *)g_10663740)->f_8 == 0)
    {
        eax = ((struct o_10130a80_v322 *)g_10663740)->f_8;
        goto L_1014cfdf;
    }
    eax = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    edx = g_10663740;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371a94), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371a80), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->a_0[0].f_14_4 = 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    t12 = g_104dfd98;
    ((struct o_10014220_v6 *)t12)->f_2c7c8 = 0u;
    t13 = g_104dfd98;
    ((struct o_10014220_v6 *)t13)->f_2c7cc = 0u;
    t14 = g_104dfd98;
    ((struct o_10014220_v6 *)t14)->f_2c7d0 = 0u;
    {
        pnx_callee_eax = t12;
        t15 = (SendReqPost_work(1u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    self->a_0[0].f_1c_4 = 0xffffffffu;
    return (t15 & 0xffffff00u) | 1u;
L_1014cfc1:;
    *out_eax = eax;
    t16 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, 0x51u, 0x51u >> 8, 0x51u >> 16, &pnx_callee_eax, out_edx));
    return (uint32_t)t16 & 0xffffff00u;
L_1014cfd2:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t17;
L_1014cfdf:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_RequestEnterPostMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkPost_RequestEnterPostMode((struct o_1014ce80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
