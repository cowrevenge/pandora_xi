/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252c50 */
#define XI_TYPED
#include "StModelItem_Refresh_10252c50.h"

/* not converted yet: Mdl_GetSlotWord0 */
#ifdef XI_JUDGE32
#include "Mdl_GetSlotWord0_102702b0.h"
#define Mdl_GetSlotWord0(a0, a1, a2) ((uintptr_t)(uint32_t)(Mdl_GetSlotWord0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t Mdl_GetSlotWord0(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: Mdl_SetSlotVisible */
#ifdef XI_JUDGE32
#include "Mdl_SetSlotVisible_10270430.h"
#ifdef XI_STACK
#define Mdl_SetSlotVisible(sp, a0, a1, a2, a3, a5, a6, a7) (Mdl_SetSlotVisible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define Mdl_SetSlotVisible(sp, a0, a1, a2, a3, a5, a6, a7) (Mdl_SetSlotVisible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void Mdl_SetSlotVisible(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Mdl_SetSlotVisible(sp, ...) (Mdl_SetSlotVisible)(__VA_ARGS__)
#endif
uintptr_t StModelItem_Refresh(uint32_t pnx_entry, uintptr_t in_esi, struct o_1003b4e0_4 *machine_esi, uintptr_t arg_0x4, void *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    void *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252c59;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252c5e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10252c6c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10252c7a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10252c87;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            goto E_10252c8f;
        case 7:
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10252c97;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg_0x4 == 0)
    {
        goto L_10252c97;
    }
    esi = arg_0x4;
E_10252c59:;
    if ((((struct o_10038720_v130 *)esi)->f_0_1 & 4u) == 0u)
    {
        goto L_10252c97;
    }
E_10252c5e:;
    t1 = arg_0x8;
    l_8.f_0 = (uintptr_t)t1;
    t2 = ((struct o_100bbd80_v287 *)esi)->f_8;
    l_c.f_0 = t2;
    *out_ecx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (Mdl_SetSlotVisible(-16, t2, (uintptr_t)t1, (*out_esi), 0u, &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    ecx = t3;
E_10252c6c:;
    l_10.f_0 = (uintptr_t)(&a_4);
    t4 = ((struct o_100bbd80_v287 *)esi)->f_8;
    l_14.f_0 = t4;
    *out_eax = t4;
    t5 = Mdl_GetSlotWord0(t4, (uintptr_t)(&a_4), (*out_eax));
    eax = t5;
E_10252c7a:;
    if ((((uint8_t)arg_0x4) & 4u) == 0u)
    {
        eax = *((uintptr_t *)esi);
        goto L_10252c8f;
    }
    eax = *((uintptr_t *)esi);
E_10252c87:;
    t6 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 8u));
    ((struct o_10002780_0 *)esi)->f_0 = t6;
    *out_esi = l_4.f_0;
    return 0u;
L_10252c8f:;
E_10252c8f:;
    t7 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xf7u);
    ((struct o_10002780_0 *)esi)->f_0 = t7;
    *out_esi = l_4.f_0;
    return 0u;
L_10252c97:;
E_10252c97:;
    *out_esi = in_esi;
    return 0xffffffffu;
}

#undef Mdl_GetSlotWord0
#undef Mdl_SetSlotVisible
#undef a_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_Refresh(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) StModelItem_Refresh(((a0) == 0x10252c59u ? 1u : (a0) == 0x10252c5eu ? 2u : (a0) == 0x10252c6cu ? 3u : (a0) == 0x10252c7au ? 4u : (a0) == 0x10252c87u ? 5u : (a0) == 0x10252c8fu ? 6u : (a0) == 0x10252c97u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1003b4e0_4 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
