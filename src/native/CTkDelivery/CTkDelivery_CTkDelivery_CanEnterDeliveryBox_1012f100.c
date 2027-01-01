/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f100 */
#define XI_TYPED
#include "CTkDelivery_CTkDelivery_CanEnterDeliveryBox_1012f100.h"
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_IsPropertyWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsPropertyWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, ...) (CTkMenuMng_CTkMenuMng_IsPropertyWindow)(__VA_ARGS__)
#endif
uint32_t CTkDelivery_CTkDelivery_CanEnterDeliveryBox(struct o_1012f100_0 *self, uint32_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000u, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1012f183;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_10079810_v28 *)g_1057876c)->f_59 != 0u)
    {
        eax = g_1057876c;
        goto L_1012f183;
    }
    eax = g_1057876c;
    if (((struct o_10079810_v28 *)eax)->f_c4 != 0)
    {
        goto L_1012f183;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t4 = (CTkDelivery_CTkDelivery_IsOpenDelivery((struct o_1012ed50_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        goto L_1012f198;
    }
    edx = t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1012f198;
    }
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_1012f198;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    if (((struct o_10077cf0_v12 *)eax)->f_170 == 0x21u)
    {
        eax = ((struct o_10077cf0_v12 *)eax)->f_170;
        goto L_1012f168;
    }
    eax = ((struct o_10077cf0_v12 *)eax)->f_170;
    if (eax == 7u)
    {
        goto L_1012f168;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012f168:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_1012f198;
    }
    t6 = (XI_AT(-12) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, 0x51u, 0x51u >> 8, 0x51u >> 16, &pnx_callee_eax, out_edx));
    return (uint32_t)t6 & 0xffffff00u;
L_1012f183:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        {
            pnx_callee_eax = reg_eax;
            t7 = (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t7;
    }
L_1012f198:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_CTkDelivery_CanEnterDeliveryBox(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) CTkDelivery_CTkDelivery_CanEnterDeliveryBox((struct o_1012f100_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
