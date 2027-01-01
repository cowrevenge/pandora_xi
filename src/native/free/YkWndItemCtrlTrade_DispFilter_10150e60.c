/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150e60 */
#define XI_TYPED
#include "YkWndItemCtrlTrade_DispFilter_10150e60.h"
#include "CTkTrade_IsSelectedItem_10151c30.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"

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
#ifdef XI_STACK
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkEquip_IsEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_IsEquipment(sp, ...) (CTkEquip_IsEquipment)(__VA_ARGS__)
#endif
uint32_t YkWndItemCtrlTrade_DispFilter(uintptr_t *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
    struct o_10001e70_v187 a_4;
    struct o_10001e70_v187 a_8;
    a_4.f_0_4 = (uint32_t)arg1;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&a_8);
    l_18.f_0 = arg2;
    l_1c.f_0 = arg1;
    *out_eax = (uintptr_t)(&a_8);
    *out_edx = in_edx;
    t1 = YkWndBazarSellCtrl_DispFilter_shared_step_a(arg1, (struct o_1013cc50_17 *)arg2, (struct x_menu_conf1 *)(&a_8));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10150e94;
    }
    eax = t1;
    edx = t2;
    if (((uint32_t)arg2 & 2u) == 0u)
    {
        goto L_10150e94;
    }
    *out_edx = (uint32_t)edx;
    return 0x80404040u;
L_10150e94:;
    l_14.f_0 = (uintptr_t)(&a_8);
    l_18.f_0 = arg2;
    l_1c.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t3 = YkWndBazarSellCtrl_DispFilter_shared_step(arg1, (struct o_1013cc50_17 *)arg2, (struct x_menu_conf1 *)(&a_8));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        goto L_10150eba;
    }
    edx = t4;
    if (((uint32_t)arg2 & 2u) == 0u)
    {
        goto L_10150eba;
    }
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = (uint32_t)edx;
    return 0x80404040u;
L_10150eba:;
    l_14.f_0 = 0u;
    t5 = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
    l_18.f_0 = t5;
    t6 = ((uint32_t)CTkEquip_IsEquipment(-28, g_105781a8, t5, 0u, reg_ebx, t5, &pnx_callee_ebx, out_ecx, out_edx));
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t7;
        goto L_10150edb;
    }
    edx = t7;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_10150edb:;
    if ((((*((struct o_10150e60_2 *)arg2)->f_14bc) >> 8u) & 0x40u) == 0u)
    {
        goto L_10150ef4;
    }
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_10150ef4:;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = (uintptr_t)(&a_4);
    l_20.f_0 = 0u;
    t8 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_4), 1u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&l_4), (*out_eax), out_edx));
    t9 = (*out_ecx);
    if (((uint8_t)t8) == 0u)
    {
        ecx = t9;
        goto L_10150f3a;
    }
    eax = t8;
    ecx = t9;
    if (((uint8_t)arg1) != ((struct o_1005e2a0_0 *)arg1)->f_2)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
        goto L_10150f3a;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg1);
    *out_eax = eax;
    *out_edx = *self;
    t10 = *self;
    t11 = XI_CALL_AT(-16, (uintptr_t)((struct o_10055780_v108 *)t10)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    if ((uint8_t)l_4 != t11)
    {
        ecx = (uint8_t)l_4;
        goto L_10150f3a;
    }
    edx = t12;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_10150f3a:;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = (uintptr_t)(&a_4);
    l_20.f_0 = 0u;
    *out_edx = (uintptr_t)(&l_4);
    t13 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&l_4), (*out_eax), out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        edx = t15;
        goto L_10150f80;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    if (((uint8_t)arg1) != ((struct o_1005e2a0_0 *)arg1)->f_2)
    {
        goto L_10150f80;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
    *out_eax = (uint32_t)eax;
    *out_edx = *self;
    t16 = *self;
    t17 = XI_CALL_AT(-16, (uintptr_t)((struct o_10055780_v108 *)t16)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    if ((uint8_t)l_4 != t17)
    {
        edx = t18;
        goto L_10150f80;
    }
    edx = t18;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_10150f80:;
    t19 = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
    l_14.f_0 = t19;
    t20 = CTkTrade_IsSelectedItem(g_10578484, t19);
    t21 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    *out_edx = t21;
    return ((-(t20 != 0u)) & 0xffffbfa0u) - 0x7f7f7f80u;
}

#undef gcGroupComlinkActiveGet
#undef CTkEquip_IsEquipment
#undef a_4
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlTrade_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YkWndItemCtrlTrade_DispFilter((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
