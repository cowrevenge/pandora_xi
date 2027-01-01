/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed090 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_DispFilter_101ed090.h"
#include "YkWndGuildSellCtrl_SearchSell_101ed070.h"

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
uint32_t YkWndGuildSellCtrl_DispFilter(struct o_101ed090_0 *self, struct o_101d9690_1 *arg1, struct o_1013f460_v48 *arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_12 == 0u)
    {
        goto L_101ed0ad;
    }
    eax = (in_eax & 0xffff0000u) | self->f_12;
    if (((uint16_t)eax) == arg1->f_0)
    {
        goto L_101ed0ad;
    }
    return 0u;
L_101ed0ad:;
    if (((int32_t)arg1->f_0) < 513)
    {
        eax = arg1->f_0;
        goto L_101ed0ca;
    }
    eax = arg1->f_0;
    if (((int32_t)eax) > 515)
    {
        goto L_101ed0ca;
    }
    return 0x80404040u;
L_101ed0ca:;
    if (arg1->f_8 != 0x19u)
    {
        goto L_101ed0da;
    }
    return 0x80404040u;
L_101ed0da:;
    t1 = (eax & 0xffffff00u) | arg1->f_2;
    *out_eax = t1;
    t2 = ((uint32_t)CTkEquip_IsEquipment(-20, g_105781a8, t1, 0u, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_101ed0f9;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80404040u;
L_101ed0f9:;
    if ((((*((uint32_t *)arg2->f_14bc)) >> 8u) & 0x10u) == 0u)
    {
        eax = *((uint32_t *)arg2->f_14bc);
        edx = arg2->f_14bc;
        goto L_101ed114;
    }
    edx = arg2->f_14bc;
    *out_edx = edx;
    return 0x80404040u;
L_101ed114:;
    t4 = (eax & 0xffff0000u) | arg1->f_0;
    *out_eax = t4;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-16) YkWndGuildSellCtrl_SearchSell(t4, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101ed12d;
    }
    edx = t7;
    *out_edx = edx;
    return 0x80404040u;
L_101ed12d:;
    if (self->f_10 == 0u)
    {
        goto L_101ed143;
    }
    eax = (eax & 0xffffff00u) | self->f_10;
    if (self->f_11 == arg1->f_2)
    {
        eax = 0x80804020u;
        goto L_101ed148;
    }
L_101ed143:;
    eax = 0x80808080u;
L_101ed148:;
    *out_edx = edx;
    return eax;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndGuildSellCtrl_DispFilter((struct o_101ed090_0 *)(uintptr_t)(a0), (struct o_101d9690_1 *)(uintptr_t)(a1), (struct o_1013f460_v48 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
