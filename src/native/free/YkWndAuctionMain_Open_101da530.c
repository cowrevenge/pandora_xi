/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da530 */
#define XI_TYPED
#include "YkWndAuctionMain_Open_101da530.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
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
uint32_t YkWndAuctionMain_Open(struct o_101da530_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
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
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((uint32_t)CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000u, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_101da5a6;
    }
    ecx = t2;
    edx = t3;
    if (((struct o_10079810_v28 *)g_1057876c)->f_59 != 0u)
    {
        goto L_101da5a6;
    }
    eax = g_1057876c;
    if (((struct o_10079810_v28 *)eax)->f_c4 != 0)
    {
        goto L_101da5a6;
    }
    ecx = ((struct o_10079810_v28 *)eax)->f_c4;
    {
        pnx_callee_eax = reg_eax;
        t4 = (gcZoneActIndex(&pnx_callee_eax), pnx_callee_eax);
    }
    if (((uint16_t)t4) == 0u)
    {
        eax = t4;
        goto L_101da5b3;
    }
    eax = t4;
    t5 = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_4;
    self->f_14 = t5;
    t6 = *(uint32_t *)&((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_8;
    self->f_18 = t6;
    t7 = *(uint32_t *)&((struct o_10077cf0_v12 *)g_10480af0.a_0[(uint16_t)eax])->f_c;
    self->f_1c = t7;
    t8 = g_10480af0.a_0[(uint16_t)eax];
    {
        pnx_callee_eax = reg_eax;
        t9 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1035bb50), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_101da5a6:;
    {
        pnx_callee_eax = reg_eax;
        t10 = (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t10;
L_101da5b3:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) YkWndAuctionMain_Open((struct o_101da530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
