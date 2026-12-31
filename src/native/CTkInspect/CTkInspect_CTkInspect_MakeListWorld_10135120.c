/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135120 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_MakeListWorld_10135120.h"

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
uint32_t CTkInspect_CTkInspect_MakeListWorld(struct o_10135120_0 *self, struct o_1005e2a0_0 *arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((struct o_10135120_2 *)arg2)->f_14d0 == 0)
    {
        goto L_1013518a;
    }
    eax = (uintptr_t)((struct o_10135120_2 *)arg2)->f_14d0;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_1013518a;
    }
    if (((struct o_10135120_2 *)arg2)->f_14d8 == 0)
    {
        goto L_1013518a;
    }
    eax = ((struct o_10135120_2 *)arg2)->f_14d8;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_1013518a;
    }
    if (self->f_4_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_4_1;
        goto L_10135163;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4_1;
    if (self->f_5_1 != arg1->f_2)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_5_1;
        goto L_10135163;
    }
    edx = ((uint32_t)arg2 & 0xffffff00u) | arg1->f_2;
    *out_edx = edx;
    return 0x80804020u;
L_10135163:;
    *out_eax = (uint32_t)eax;
    *out_edx = self->a_0_32[0].f_0;
    t1 = self->a_0_32[0].f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_1012e1a0_v135 *)t1)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    t4 = ((uint32_t)t2 & 0xffffff00u) | arg1->f_2;
    *out_eax = t4;
    t5 = CTkEquip_IsEquipment(-12, g_105781a8, t4, t2, 0u, t3, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return ((-(((uint8_t)t5) != 0u)) & 0xffd00fd0u) - 0x7f7f7f80u;
L_1013518a:;
    *out_edx = arg2;
    return 0u;
    return (uint32_t)eax;
}

#undef CTkEquip_IsEquipment

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_MakeListWorld(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkInspect_CTkInspect_MakeListWorld((struct o_10135120_0 *)(uintptr_t)(a0), (struct o_1005e2a0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
