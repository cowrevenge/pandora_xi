/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9690 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_DispFilter_101d9690.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"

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
uint32_t YkWndItemCtrlAuction_DispFilter(struct o_101d9690_0 *self, struct o_101d9690_1 *arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&a_8);
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&a_8);
    *out_edx = in_edx;
    t1 = YkWndBazarSellCtrl_DispFilter_shared_step_a((uintptr_t)arg1, (struct o_1013cc50_17 *)arg2, (struct x_menu_conf1 *)(&a_8));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101d96c2;
    }
    eax = t1;
    edx = t2;
    if (!((uint32_t)arg2 & 1u))
    {
        goto L_101d96c2;
    }
    *out_edx = (uint32_t)edx;
    return 0x80404040u;
L_101d96c2:;
    l_10.f_0 = (uintptr_t)(&a_8);
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = YkWndBazarSellCtrl_DispFilter_shared_step((uintptr_t)arg1, (struct o_1013cc50_17 *)arg2, (struct x_menu_conf1 *)(&a_8));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        goto L_101d96e7;
    }
    edx = t4;
    if (!((uint32_t)arg2 & 1u))
    {
        goto L_101d96e7;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = (uint32_t)edx;
    return 0x80404040u;
L_101d96e7:;
    if (((int32_t)arg1->f_0) < 513)
    {
        goto L_101d9705;
    }
    eax = arg1->f_0;
    if (((int32_t)((uint32_t)eax)) > 515)
    {
        goto L_101d9705;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_101d9705:;
    if (arg1->f_8 != 0x19u)
    {
        goto L_101d9716;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_101d9716:;
    l_10.f_0 = 0u;
    t5 = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
    l_14.f_0 = t5;
    t6 = g_105781a8;
    t7 = ((uint32_t)CTkEquip_IsEquipment(-24, t6, t5, 0u, reg_ebx, t5, &pnx_callee_ebx, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_101d9736;
    }
    edx = t9;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_101d9736:;
    if (((*((uint8_t *)((struct o_101d9690_2 *)arg2)->f_14bc)) & 0x40u) == 0u)
    {
        eax = ((struct o_101d9690_2 *)arg2)->f_14bc;
        goto L_101d974c;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_101d974c:;
    if (self->f_4 == 0u)
    {
        goto L_101d9762;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4;
    if (self->f_5 == arg1->f_2)
    {
        eax = 0x80804020u;
        goto L_101d9767;
    }
L_101d9762:;
    eax = 0x80808080u;
L_101d9767:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef CTkEquip_IsEquipment
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YkWndItemCtrlAuction_DispFilter((struct o_101d9690_0 *)(uintptr_t)(a0), (struct o_101d9690_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
