/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc3a0 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_100febe0.h"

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
uintptr_t CTkEquip_IsEquipment_wrapper(uintptr_t self, struct o_101cc3a0_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0)
    {
        goto L_101cc3ad;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_101cc3ad:;
    t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_2));
    t2 = g_105781a8;
    t3 = CTkEquip_IsEquipment(-16, t2, t1, arg2, 0u, in_edx, &pnx_callee_ebx, out_ecx, &pnx_callee_edx);
    t4 = (*out_ecx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101cc3c7;
    }
    eax = t3;
    return eax;
L_101cc3c7:;
    t5 = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
    t6 = (CTkEquip_IsEquipment_wrapper_shared_step(t5, (uintptr_t)(&arg1->p_10), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t6 & 0xffffff00u) | (((uint8_t)t6) != 0u);
    return eax;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkEquip_IsEquipment_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_101cc3a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
