/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102305e0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_102305e0.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a */
#ifdef XI_JUDGE32
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a_10230510.h"
#ifdef XI_STACK
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(sp, a0, a1, a3, a4, a5) (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(sp, a0, a1, a3, a4, a5) (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(sp, ...) (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a)(__VA_ARGS__)
#endif
void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a(uint32_t pnx_entry, struct o_102305e0_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101304a0_v8 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102305e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    struct o_102305e0_13 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102305f3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102305fc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023060f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230624;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023062e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230638;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230645;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230651;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023065e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230663;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023066b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023066d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023066f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230671;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230675;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10230682;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023069b;
        default:
            break;
    }
E_102305e0:;
    if (self->f_1b == 0u)
    {
        goto L_1023069b;
    }
    eax = (in_eax & 0xffffff00u) | self->f_1b;
E_102305f3:;
    if (self->f_4 == 0u)
    {
        goto L_1023069b;
    }
E_102305fc:;
    if (self->a_a[(uint8_t)eax] == 0u)
    {
        goto L_1023069b;
    }
    eax = self->a_a[(uint8_t)eax];
E_1023060f:;
    *out_eax = (uint16_t)eax;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_10621808;
    t2 = ((struct o_102305e0_13 *)CTkItemData_GetItemDataMenber(-24, 0x0u, t1, (uint16_t)eax, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        goto L_1023069b;
    }
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
E_10230624:;
    if (((struct o_102305e0_v135 *)eax)->f_1578 == 0)
    {
        goto L_1023069b;
    }
    ebp = (uintptr_t)((struct o_102305e0_v135 *)eax)->f_1578;
E_1023062e:;
    if ((*((uint16_t *)ebp)) > 1u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)ebp));
        goto L_10230645;
    }
E_10230638:;
    self->f_8 = (uint16_t)0u;
    self->a_a[0] = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10230645:;
E_10230645:;
    if (((int32_t)((uint16_t)ecx)) <= 0)
    {
        eax = 0u;
        ecx = (uint16_t)ecx;
        edi = 0u;
    }
    else
    {
        ecx = (uint16_t)ecx;
    E_10230651:;
        eax = 0u;
        edx = (uint32_t)ebp + 4u;
        ebx = self->a_c[self->f_1b];
    L_1023065e:;
    E_1023065e:;
        if ((*((uint16_t *)edx)) == ((uint16_t)ebx))
        {
            goto L_1023066d;
        }
    E_10230663:;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
        {
            eax = (uint32_t)eax + 1u;
            edx = (uint32_t)edx + 0x14u;
            goto L_1023065e;
        }
        eax = (uint32_t)eax + 1u;
        edx = (uint32_t)edx + 0x14u;
    E_1023066b:;
        edi = 0u;
    L_1023066f:;
    E_1023066f:;
    }
E_10230671:;
    if (((int32_t)edi) < ((int32_t)ecx))
    {
        goto L_10230682;
    }
E_10230675:;
    self->f_8 = (uint16_t)0u;
    self->a_a[0] = (uint16_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1023066d:;
E_1023066d:;
    edi = eax;
    goto L_1023066f;
L_10230682:;
E_10230682:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a(-28, (uintptr_t)((struct o_101304a0_v8 *)ebp), edi, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->f_8 = (uint16_t)((uint16_t)t5);
    t8 = XI_CALL_AT(-4, (uintptr_t)c_10230580, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)((struct o_101304a0_v8 *)ebp), (uintptr_t)edi, (uintptr_t)((struct o_101304a0_v8 *)ebp), (uintptr_t)edi, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)in_ebp);
    self->a_a[0] = (uint16_t)((uint16_t)t8);
L_1023069b:;
E_1023069b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef CTkItemData_GetItemDataMenber
#undef MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_inner_step_a
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a(((a0) == 0x102305f3u ? 1u : (a0) == 0x102305fcu ? 2u : (a0) == 0x1023060fu ? 3u : (a0) == 0x10230624u ? 4u : (a0) == 0x1023062eu ? 5u : (a0) == 0x10230638u ? 6u : (a0) == 0x10230645u ? 7u : (a0) == 0x10230651u ? 8u : (a0) == 0x1023065eu ? 9u : (a0) == 0x10230663u ? 10u : (a0) == 0x1023066bu ? 11u : (a0) == 0x1023066du ? 12u : (a0) == 0x1023066fu ? 13u : (a0) == 0x10230671u ? 14u : (a0) == 0x10230675u ? 15u : (a0) == 0x10230682u ? 16u : (a0) == 0x1023069bu ? 17u : 0u), (struct o_102305e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101304a0_v8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102305e0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
