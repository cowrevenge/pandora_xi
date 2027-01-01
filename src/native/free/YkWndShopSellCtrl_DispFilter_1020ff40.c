/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ff40 */
#define XI_TYPED
#include "YkWndShopSellCtrl_DispFilter_1020ff40.h"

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
uint32_t YkWndShopSellCtrl_DispFilter(struct o_101de790_0 *self, struct o_101d9690_1 *arg1, struct o_1014c690_9 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((int32_t)arg1->f_0) < 513)
    {
        eax = arg1->f_0;
        goto L_1020ff65;
    }
    eax = arg1->f_0;
    if (((int32_t)eax) > 515)
    {
        goto L_1020ff65;
    }
    return 0x80404040u;
L_1020ff65:;
    if (arg1->f_8 != 0x19u)
    {
        goto L_1020ff75;
    }
    return 0x80404040u;
L_1020ff75:;
    t1 = (eax & 0xffffff00u) | arg1->f_2;
    *out_eax = t1;
    t2 = ((uint32_t)CTkEquip_IsEquipment(-20, g_105781a8, t1, 0u, 0u, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_1020ff94;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80404040u;
L_1020ff94:;
    if ((((*arg2->f_14bc) >> 8u) & 0x10u) == 0u)
    {
        eax = *arg2->f_14bc;
        edx = (uintptr_t)arg2->f_14bc;
        goto L_1020ffaf;
    }
    edx = (uintptr_t)arg2->f_14bc;
    *out_edx = edx;
    return 0x80404040u;
L_1020ffaf:;
    if (self->f_10 == 0u)
    {
        goto L_1020ffc5;
    }
    eax = (eax & 0xffffff00u) | self->f_10;
    if (self->f_11 == arg1->f_2)
    {
        eax = 0x80804020u;
        goto L_1020ffca;
    }
L_1020ffc5:;
    eax = 0x80808080u;
L_1020ffca:;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopSellCtrl_DispFilter(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndShopSellCtrl_DispFilter((struct o_101de790_0 *)(uintptr_t)(a0), (struct o_101d9690_1 *)(uintptr_t)(a1), (struct o_1014c690_9 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
