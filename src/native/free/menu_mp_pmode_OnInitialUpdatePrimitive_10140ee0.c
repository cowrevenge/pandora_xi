/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140ee0 */
#define XI_TYPED
#include "menu_mp_pmode_OnInitialUpdatePrimitive_10140ee0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "menu_do_HaveData_101410d0.h"

uintptr_t menu_mp_pmode_OnInitialUpdatePrimitive(struct o_10140ee0_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_10140ee0_v52 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_10140f84;
    }
    ecx = t2;
    edx = t3;
    if (g_1057876c == 0)
    {
        eax = g_1057876c;
        goto L_10140f84;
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
    t4 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_10140f71;
    }
    eax = t4;
    edx = t5;
    if (((struct o_10084370_v0 *)esi) == 0)
    {
        goto L_10140f3c;
    }
    if (((struct o_10084370_v0 *)esi)->f_170 == 2u)
    {
        goto L_10140f71;
    }
    esi = ((struct o_10084370_v0 *)esi)->f_170;
    if (((uint32_t)esi) == 3u)
    {
        goto L_10140f71;
    }
L_10140f3c:;
    esi = 1u;
L_10140f41:;
    *out_edi = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, esi, 0u, (*out_edx), out_edx));
    t7 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) <= 8)
    {
        eax = t6;
        edx = t7;
        esi = (uint32_t)esi + 1u;
        goto L_10140f41;
    }
    eax = t6;
    edx = t7;
    t8 = self->f_18;
    *out_eax = eax;
    t9 = (XI_AT(-16) menu_do_HaveData((uintptr_t)self, 0u, reg_ebp, (*out_edi), (*out_edx), 0u, 0u, 0u, 0u, 0u, t8, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx));
    t10 = self->f_8;
    self->f_14 = (uint8_t)((uint8_t)t9);
    self->f_3c = (uint8_t)1u;
    t10->f_84 = (uint8_t)0u;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t10;
    return t9;
L_10140f71:;
    t11 = (uintptr_t)self->f_8;
    *out_edx = edx;
    t12 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, t11, (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_10140f84:;
    t14 = (uintptr_t)self->f_8;
    *out_edx = edx;
    t15 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t16;
    return t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_mp_pmode_OnInitialUpdatePrimitive((struct o_10140ee0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
