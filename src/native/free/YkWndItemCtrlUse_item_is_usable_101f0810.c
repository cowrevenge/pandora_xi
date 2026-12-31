/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0810 */
#define XI_TYPED
#include "YkWndItemCtrlUse_item_is_usable_101f0810.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_100febe0.h"
#include "KmItem_fn_101cc3e0_101cc3e0.h"
#include "YkWndItemUse_get_use_target_1015b6c0.h"

/* not converted yet: CTkEquip_IsEquipment */
#ifdef XI_JUDGE32
#include "CTkEquip_IsEquipment_10131f10.h"
#ifdef XI_STACK
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkEquip_IsEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_IsEquipment(sp, ...) (CTkEquip_IsEquipment)(__VA_ARGS__)
#endif
uint32_t YkWndItemCtrlUse_item_is_usable(struct o_101cc3a0_1 *arg1, struct o_101f0810_1 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = KmItem_fn_101cc3e0(in_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_101f0822;
    }
    edx = t2;
L_101f081b:;
    *out_edx = edx;
    return 0u;
L_101f0822:;
    if ((*((uint16_t *)arg2->f_14b4)) == 8u)
    {
        goto L_101f08a2;
    }
    eax = ((uint32_t)arg2->f_14b4 & 0xffff0000u) | (*((uint16_t *)arg2->f_14b4));
    if (((uint16_t)eax) == 0x16u)
    {
        goto L_101f08a2;
    }
    if (((uint16_t)eax) == 0x17u)
    {
        goto L_101f08a2;
    }
    t3 = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
    t4 = CTkEquip_IsEquipment(-20, g_105781a8, t3, *(&g_10662e98.f_8e8), 0u, t3, &pnx_callee_ebx, out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_101f088d;
    }
    edx = t5;
    if ((*arg2->f_151c) == 0u)
    {
        goto L_101f081b;
    }
    t6 = ((uint32_t)edx & 0xffff0000u) | arg1->f_0;
    *out_edx = t6;
    t7 = (CTkEquip_IsEquipment_wrapper_shared_step(t6, (uintptr_t)(&arg1->p_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return ((-(((uint8_t)t7) != 0u)) & 0x3050u) - 0x7fbfbfc0u;
L_101f088d:;
    *out_edx = edx;
    t9 = YkWndItemUse_get_use_target((struct o_1015b6c0_0 *)arg2);
    t10 = (*out_edx);
    *out_edx = t10;
    return (-(((uint8_t)t9) != 0u)) & 0x80909040u;
L_101f08a2:;
    *out_edx = edx;
    return 0x80909040u;
    return eax;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlUse_item_is_usable(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndItemCtrlUse_item_is_usable((struct o_101cc3a0_1 *)(uintptr_t)(a0), (struct o_101f0810_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
