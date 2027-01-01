/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0580 */
#define XI_TYPED
#include "YkWndCombineCtrl_DispFilter_101e0580.h"
#include "menu_tskill2_fn_101e0df0_101e0df0.h"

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
uint32_t YkWndCombineCtrl_DispFilter(struct o_101d9640_0 *self, struct o_100eafc0_v8 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((int32_t)arg1->f_0) < 513)
    {
        eax = arg1->f_0;
        goto L_101e05a5;
    }
    eax = arg1->f_0;
    if (((int32_t)eax) > 515)
    {
        goto L_101e05a5;
    }
    return 0x80404040u;
L_101e05a5:;
    t1 = (eax & 0xffffff00u) | arg1->f_2;
    t2 = g_105781a8;
    t3 = ((uint32_t)CTkEquip_IsEquipment(-20, t2, t1, 0u, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101e05c4;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80404040u;
L_101e05c4:;
    if (arg1->f_2 != self->f_4)
    {
        eax = (eax & 0xffffff00u) | arg1->f_2;
        goto L_101e05d8;
    }
    *out_edx = edx;
    return 0x80404040u;
L_101e05d8:;
    t6 = menu_tskill2_fn_101e0df0((struct o_101e0df0_0 *)g_106634ac, eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return ((-(((uint8_t)t6) != 0u)) & 0xffffbfa0u) - 0x7f7f7f80u;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineCtrl_DispFilter(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndCombineCtrl_DispFilter((struct o_101d9640_0 *)(uintptr_t)(a0), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
