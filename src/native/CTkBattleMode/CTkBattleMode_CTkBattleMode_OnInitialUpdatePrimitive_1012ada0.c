/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ada0 */
#define XI_TYPED
#include "CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive_1012ada0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "get_font_by_index_101c8c30.h"

void CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive(struct o_1012ada0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    if (eax == 0)
    {
        goto L_1012ae63;
    }
    if (g_1057876c == 0)
    {
        goto L_1012ae63;
    }
    eax = g_1057876c;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | g_10485f7a.f_0_2;
        esi = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | g_10485f7a.f_0_2;
        esi = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        eax = (uint32_t)((int16_t)((uint32_t)eax));
    }
    *out_edx = edx;
    t4 = CTkMenuMng_fn_10087070((uintptr_t)((void *)ecx), 0u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1012ae4f;
    }
    if (((struct o_10084370_v0 *)esi) == 0)
    {
        goto L_1012adfe;
    }
    if (((struct o_10084370_v0 *)esi)->f_170 == 2u)
    {
        goto L_1012ae4f;
    }
    esi = ((struct o_10084370_v0 *)esi)->f_170;
    if (((uint32_t)esi) == 3u)
    {
        goto L_1012ae4f;
    }
L_1012adfe:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    param_1->f_14 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    param_1->f_18 = eax;
    esi = 1u;
L_1012ae1a:;
    *out_edi = (uintptr_t)param_1;
    *out_eax = eax;
    t12 = (XI_AT(-24) CTkMenuCtrlData_DisableDrawButton((void *)param_1->f_8, esi, 0u, edx, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    if (((int32_t)((uint32_t)esi + 1u)) <= 13)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1012ae1a;
    }
    param_1->f_50 = (uint16_t)0u;
    param_1->f_52 = (uint8_t)1u;
    param_1->f_60 = 0x42700000u;
    g_10578174 = (uint8_t)0u;
    param_1->f_8->f_84 = (uint8_t)0u;
    param_1->f_53 = (uint8_t)0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1012ae4f:;
    t14 = (uintptr_t)param_1->f_8;
    *out_edx = t14;
    t15 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1012ae63:;
    t17 = (uintptr_t)param_1->f_8;
    *out_edx = edx;
    t18 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t17, 1u, t17, (*out_edx), &pnx_callee_eax, out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive((struct o_1012ada0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
