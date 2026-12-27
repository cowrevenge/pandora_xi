/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f06e0 */
#define XI_TYPED
#include "YkWndItemCtrlList_item_row_is_selectable_101f06e0.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "KmItem_fn_101cc3e0_101cc3e0.h"
#include "YkWndItemUse_get_use_count_1015b6f0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkEquip_IsEquipment */
#ifdef XI_JUDGE32
#include "CTkEquip_IsEquipment_10131f10.h"
#define CTkEquip_IsEquipment(a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t CTkEquip_IsEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t YkWndItemCtrlList_item_row_is_selectable(struct o_101f06e0_0 *arg1, struct o_101f06e0_1 *arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint8_t l_5;
    uint32_t l_4;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
    l_10 = in_edi;
    *out_edx = in_edx;
    t1 = KmItem_fn_101cc3e0(in_eax, out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_101f06fb;
    }
    edx = t2;
    *out_edx = (uint32_t)edx;
    return 0x80404040u;
L_101f06fb:;
    *out_edx = (uint32_t)edx;
    t3 = YkWndItemUse_get_use_count((struct o_1015b6f0_0 *)arg2);
    t4 = ((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_101f072a;
    }
    ecx = (uintptr_t)t4;
    edx = t5;
    l_14 = 0u;
    l_18 = (uintptr_t)arg1;
    t6 = CTkEquip_IsEquipment_wrapper((uintptr_t)((void *)ecx), (struct o_101cc3a0_1 *)arg1, 0u, machine_eax, (uint32_t)edx, out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101f072a;
    }
    edx = t7;
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = (uint32_t)edx;
    return 0x80407090u;
L_101f072a:;
    l_14 = 0u;
    t8 = ((uint32_t)eax & 0xffffff00u) | arg1->f_2;
    l_18 = t8;
    t9 = CTkEquip_IsEquipment(g_105781a8, t8, 0u, 0u, edx, &pnx_callee_ebx, out_ecx, out_edx);
    t10 = (uint32_t)(*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        goto L_101f074c;
    }
    edx = t10;
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = (uint32_t)edx;
    return 0x80509050u;
L_101f074c:;
    l_14 = 1u;
    l_18 = (uintptr_t)(&l_4);
    l_1c = (uintptr_t)(&l_5);
    l_20 = 0u;
    *out_edx = (uintptr_t)(&l_5);
    t11 = gcGroupComlinkActiveGet((uintptr_t)(&l_4), 0u, (uintptr_t)(&l_5), (uintptr_t)(&l_4), 1u, eax, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        ecx = t12;
        goto L_101f0791;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    if (l_5 != arg1->f_2)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
        goto L_101f0791;
    }
    if ((uint8_t)l_4 != g_10663780)
    {
        ecx = (uint8_t)l_4;
        goto L_101f0791;
    }
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = edx;
    return 0x80509050u;
L_101f0791:;
    l_14 = 2u;
    l_18 = (uintptr_t)(&l_4);
    l_1c = (uintptr_t)(&l_5);
    l_20 = 0u;
    *out_edx = (uintptr_t)(&l_4);
    t14 = gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 0u, (uintptr_t)(&l_5), (uintptr_t)(&l_4), 2u, eax, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        edx = t16;
        goto L_101f07d6;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    if (l_5 != arg1->f_2)
    {
        goto L_101f07d6;
    }
    if ((uint8_t)l_4 != g_10663780)
    {
        edx = (uint8_t)l_4;
        goto L_101f07d6;
    }
    edx = (uint8_t)l_4;
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = (uint32_t)edx;
    return 0x80509050u;
L_101f07d6:;
    *out_edx = edx;
    t17 = YkWndItemUse_get_use_target((struct o_1015b6c0_0 *)arg2);
    t18 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        edx = t18;
        goto L_101f0801;
    }
    edx = t18;
    if ((*((uint16_t *)arg2->f_14b4)) == 8u)
    {
        goto L_101f0801;
    }
    eax = ((uint32_t)arg2->f_14b4 & 0xffff0000u) | (*((uint16_t *)arg2->f_14b4));
    if (((uint16_t)((uint32_t)eax)) == 0x16u)
    {
        goto L_101f0801;
    }
    if (((uint16_t)((uint32_t)eax)) != 0x17u)
    {
        eax = 0x80808080u;
        goto L_101f0806;
    }
L_101f0801:;
    eax = 0x80909040u;
L_101f0806:;
    *out_esi = l_c;
    *out_edi = l_10;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlList_item_row_is_selectable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndItemCtrlList_item_row_is_selectable((struct o_101f06e0_0 *)(uintptr_t)(a0), (struct o_101f06e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
