/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec800 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_DispFilter_101ec800.h"
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_IsEquipmentNo_10131fa0.h"
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_1022b680.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_a_1022b570.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_b_102092b0.h"

uint32_t YkWndGuildBuyCtrl_DispFilter(uintptr_t self, uint16_t *arg1, struct o_101ec800_2 *arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100a3f10_v110 *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100a3f10_v110 *t8;
    uint32_t t9;
    if (arg2->f_14d0 == 0)
    {
        edx = in_edx;
        goto L_101ec851;
    }
    eax = (uintptr_t)arg2->f_14d0;
    if ((*((uint16_t *)eax)) == 0u)
    {
        edx = in_edx;
        goto L_101ec851;
    }
    t1 = ((uint32_t)self & 0xffff0000u) | (*arg1);
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkEquip_IsEquipmentNo(g_105781a8, t1, (struct o_10005a40_v6162 *)(*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
        goto L_101ec837;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80509050u;
L_101ec837:;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-16) CTkEquip_CanEquipment((void *)g_105781a8, (*out_eax), reg_ebx, (*out_edx), (uintptr_t)arg2, out_ecx, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_101ec851;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80909040u;
L_101ec851:;
    if (arg2->f_14b4 == 0)
    {
        goto L_101ec8e3;
    }
    eax = (uintptr_t)arg2->f_14b4;
    if ((*((uint16_t *)eax)) != 7u)
    {
        goto L_101ec8e3;
    }
    if (arg2->f_1554 == 0)
    {
        goto L_101ec90d;
    }
    eax = arg2->f_1554;
    if ((*((uint8_t *)eax)) == 1u)
    {
        ecx = *((uint8_t *)eax);
        eax = (*((uint8_t *)eax)) - 1u;
        edi = (in_edi & 0xffff0000u) | (*arg2->f_1558);
        goto L_101ec8a3;
    }
    ecx = *((uint8_t *)eax);
    eax = (*((uint8_t *)eax)) - 1u;
    edx = (uintptr_t)arg2->f_1558;
    edi = (in_edi & 0xffff0000u) | (*arg2->f_1558);
    if (((uint32_t)eax) != 1u)
    {
        goto L_101ec90d;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uint32_t)ecx;
        t6 = (MenuPanels_do_known_abilities_bits_get((uint32_t)edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t7;
        goto L_101ec90d;
    }
    edx = t7;
    *out_edx = edx;
    return 0x80509050u;
L_101ec8a3:;
    t8 = arg2->f_14c8;
    *out_eax = (uint32_t)eax;
    t9 = (XI_AT(-64) YkWndGuildBuyCtrl_DispFilter_shared_step(((void *)ecx), (uintptr_t)t8, edi, (void *)(intptr_t)1u, (uint32_t)(*out_eax), (uintptr_t)t8, &pnx_callee_eax));
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_101ec8c3;
    }
    edx = t11;
    *out_edx = edx;
    return 0x80509050u;
L_101ec8c3:;
    t12 = arg2->f_14c8;
    *out_eax = (uintptr_t)t12;
    t13 = (XI_AT(-64) YkWndGuildBuyCtrl_DispFilter_shared_step_a(((void *)(*out_ecx)), (uintptr_t)t12, edi, (void *)(intptr_t)1u, (*out_eax), edx, &pnx_callee_eax));
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        edx = t14;
        goto L_101ec90d;
    }
    edx = t14;
    *out_edx = edx;
    return 0x80909040u;
L_101ec8e3:;
    if (arg2->f_1554 == 0)
    {
        goto L_101ec90d;
    }
    eax = arg2->f_1554;
    if ((*((uint8_t *)eax)) != 3u)
    {
        goto L_101ec90d;
    }
    t15 = ((uint32_t)eax & 0xffff0000u) | (*arg2->f_1558);
    t16 = YkWndGuildBuyCtrl_DispFilter_shared_step_b(t15, reg_esi, 0u, 0u, 0u, 0u, t15, &pnx_callee_eax);
    t17 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        eax = 0x80509050u;
        edx = t17;
        goto L_101ec912;
    }
    edx = t17;
L_101ec90d:;
    eax = 0x80808080u;
L_101ec912:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndGuildBuyCtrl_DispFilter((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_101ec800_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
