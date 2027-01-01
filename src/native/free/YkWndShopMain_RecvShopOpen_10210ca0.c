/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210ca0 */
#define XI_TYPED
#include "YkWndShopMain_RecvShopOpen_10210ca0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "gcZoneActIndex_100fc2e0.h"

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
void YkWndShopMain_RecvShopOpen(uint32_t param_1, uint32_t param_2, struct o_1005e2b0_0 *param_3, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-8, (uintptr_t)(&g_10621838), 0x20000u, in_edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10210d4d;
    }
    if (((struct o_10079810_v28 *)g_1057876c)->f_59 != 0u)
    {
        eax = g_1057876c;
        goto L_10210d4d;
    }
    eax = g_1057876c;
    if (((struct o_10079810_v28 *)eax)->f_c4 != 0)
    {
        goto L_10210d4d;
    }
    ecx = ((struct o_10079810_v28 *)eax)->f_c4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (gcZoneActIndex(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint16_t)((uint32_t)eax)) != 0u)
    {
        t6 = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_4;
        t7 = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
        t8 = g_1066450c;
        ((struct o_10210c70_v4 *)t8)->f_14 = t6;
        t9 = *(uint32_t *)&((struct o_10077cf0_v12 *)t7)->f_8;
        ((struct o_10210c70_v4 *)t8)->f_18 = t9;
        t10 = *(uint32_t *)&((struct o_10077cf0_v12 *)t7)->f_c;
        ((struct o_10210c70_v4 *)t8)->f_1c = t10;
        ((struct o_10210c70_v4 *)g_1066450c)->f_25 = (uint8_t)0u;
        t11 = g_1066450c;
        ((struct o_10210c70_v4 *)t11)->f_24 = (uint8_t)0u;
        if (g_10664518 == 0)
        {
            eax = g_10664518;
            edx = t11;
        }
        else
        {
            eax = g_10664518;
            edx = t11;
            t12 = param_3->f_4;
            ((struct o_1020fdb0_t3 *)eax)->f_12 = (uint8_t)((uint8_t)t12);
            edx = ((uint32_t)edx & 0xffffff00u) | t12;
        }
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385bc8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        t15 = KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        return;
    }
L_10210d4d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 3u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopMain_RecvShopOpen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) YkWndShopMain_RecvShopOpen((a0), (a1), (struct o_1005e2b0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
