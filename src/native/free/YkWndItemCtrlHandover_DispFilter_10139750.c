/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139750 */
#define XI_TYPED
#include "YkWndItemCtrlHandover_DispFilter_10139750.h"
#include "CTkHandOver_IsItemSelected_10139eb0.h"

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
uint32_t YkWndItemCtrlHandover_DispFilter(struct o_100eafc0_v8 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (((int32_t)arg1->f_0) < 513)
    {
        eax = arg1->f_0;
        goto L_10139771;
    }
    eax = arg1->f_0;
    if (((int32_t)eax) > 515)
    {
        goto L_10139771;
    }
    return 0x80404040u;
L_10139771:;
    t1 = (eax & 0xffffff00u) | arg1->f_2;
    t2 = g_105781a8;
    t3 = ((uint32_t)CTkEquip_IsEquipment(-16, t2, t1, 0u, 0u, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_1013978f;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80404040u;
L_1013978f:;
    t6 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    *out_edx = edx;
    t7 = CTkHandOver_IsItemSelected((struct o_10139eb0_0 *)g_105781f0, t6);
    t8 = (*out_edx);
    *out_edx = t8;
    return ((-(t7 != 0u)) & 0xffffbfa0u) - 0x7f7f7f80u;
    return eax;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlHandover_DispFilter(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndItemCtrlHandover_DispFilter((struct o_100eafc0_v8 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
