/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de120 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_DispFilter_101de120.h"
#include "CTkEquip_IsEquipmentNo_10131fa0.h"

/* not converted yet: CTkEquip_CanEquipment */
#ifdef XI_JUDGE32
#include "CTkEquip_CanEquipment_10132050.h"
#ifdef XI_STACK
#define CTkEquip_CanEquipment(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(CTkEquip_CanEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkEquip_CanEquipment(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(CTkEquip_CanEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkEquip_CanEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define CTkEquip_CanEquipment(sp, ...) (CTkEquip_CanEquipment)(__VA_ARGS__)
#endif
uint32_t YkWndBazarBuyCtrl_DispFilter(uintptr_t self, uintptr_t arg1, struct o_101de120_2 *arg2, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((struct o_101de120_0 *)self)->f_10 == 0u)
    {
        ecx = self;
        goto L_101de143;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_101de120_0 *)self)->f_10;
    if (arg1 == 0)
    {
        ecx = self;
        goto L_101de143;
    }
    if (((struct o_101de120_0 *)self)->f_11 != ((struct o_100eafc0_v8 *)arg1)->f_2)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_100eafc0_v8 *)arg1)->f_2));
        goto L_101de143;
    }
    *out_edx = arg1;
    return 0x80804020u;
L_101de143:;
    if (arg2->f_14d0 == 0)
    {
        goto L_101de195;
    }
    eax = (uintptr_t)arg2->f_14d0;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_101de195;
    }
    if (arg1 == 0)
    {
        edx = arg1;
        goto L_101de177;
    }
    t1 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100eafc0_v8 *)arg1)->f_0;
    *out_edx = arg1;
    t2 = (XI_AT(-12) CTkEquip_IsEquipmentNo(g_105781a8, t1, (uintptr_t)((uint16_t *)eax), 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
        goto L_101de177;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80509050u;
L_101de177:;
    *out_edx = edx;
    t4 = CTkEquip_CanEquipment(-12, g_105781a8, (uintptr_t)arg2, 0u, edx, (uintptr_t)arg2, &pnx_callee_ecx, out_edx, (uintptr_t)arg2);
    t5 = (*out_edx);
    *out_edx = t5;
    return ((-(((uint8_t)t4) != 0u)) & 0x100fc0u) - 0x7f7f7f80u;
L_101de195:;
    *out_edx = arg1;
    return 0x80808080u;
    return (uint32_t)eax;
}

#undef CTkEquip_CanEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_DispFilter(a0, a1, a2, a3, a4, a5) (XI_SP(a4) YkWndBazarBuyCtrl_DispFilter((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101de120_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
