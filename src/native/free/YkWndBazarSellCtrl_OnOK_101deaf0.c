/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101deaf0 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_OnOK_101deaf0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMoneyCtrl_Open_10140d90.h"

uint32_t YkWndBazarSellCtrl_OnOK(struct o_101deaf0_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101deaf0_v11 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = (uintptr_t)self->f_8;
        goto L_101deb8a;
    }
    edx = (uintptr_t)self->f_8;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_101deb8a;
    }
    if (((struct o_101deaf0_v5 *)edx)->a_48[(uint8_t)arg1].f_0 == 0)
    {
        eax = (((uint8_t)arg1) * 8u) - ((uint8_t)arg1);
        goto L_101deb8a;
    }
    esi = ((struct o_101deaf0_v5 *)edx)->a_48[(uint8_t)arg1].f_0;
    *out_edx = esi->f_0;
    t1 = esi->f_0;
    t2 = (XI_AT(-20) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_101deb8a;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_10005a40_v6463 *)t4)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t7;
        goto L_101deb8a;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    if (eax == 0x80404040u)
    {
        goto L_101deb8a;
    }
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)esi->f_2;
    self->f_12 = (uint8_t)((uint8_t)arg1);
    if (esi->f_8 != 0x19u)
    {
        eax = 0u;
    }
    else
    {
        eax = esi->f_c;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-32) CTkMoneyCtrl_Open((struct o_10140d90_0 *)g_1057824c, eax, 0x5f5e0ffu, (uintptr_t)c_101deba0, (uintptr_t)esi, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_101deb8a:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndBazarSellCtrl_OnOK((struct o_101deaf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
