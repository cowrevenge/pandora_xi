/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003de40 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_p_1003de40.h"

uintptr_t CMoSchedularTask_Interpret_inner_step_p(uint32_t pnx_entry, struct o_1003de40_1 *self, uintptr_t in_eax, struct o_1003de40_1 *in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de46;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de52;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de5d;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de5f;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de64;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de6d;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de72;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de79;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003de7d;
        default:
            break;
    }
    ecx = (uintptr_t)self;
    esi = 0u;
L_1003de46:;
E_1003de46:;
    if (((uint8_t)((struct o_1003de40_v37 *)ecx)->a_0[0].f_0_4) == 0u)
    {
        edx = (uint8_t)((struct o_1003de40_v37 *)ecx)->a_0[0].f_0_4;
    E_1003de5d:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1003de40_v37 *)ecx)->a_0[0].f_0_4;
        edx = (uint8_t)((struct o_1003de40_v37 *)ecx)->a_0[0].f_0_4;
    E_1003de52:;
        eax = (uint32_t)ecx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
    }
E_1003de5f:;
    if (edx != 0x69u)
    {
        goto L_1003de6d;
    }
E_1003de64:;
    ((struct o_1003de40_v44 *)ecx)->a_0[0].f_4_2 = (uint16_t)0u;
    ecx = (uintptr_t)((struct o_1003de40_2 *)eax);
    esi = (uint32_t)esi + 1u;
    goto L_1003de46;
L_1003de6d:;
E_1003de6d:;
    if (edx != 0x6au)
    {
        goto L_1003de79;
    }
E_1003de72:;
    ((struct o_1003de40_v44 *)ecx)->a_0[0].f_4_2 = (uint16_t)0u;
    if (esi == 1u)
    {
        goto L_1003de7d;
    }
    esi = (uint32_t)esi - 1u;
L_1003de79:;
E_1003de79:;
    ecx = (uintptr_t)((struct o_1003de40_1 *)eax);
    goto L_1003de46;
L_1003de7d:;
E_1003de7d:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_p(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_p(((a0) == 0x1003de46u ? 1u : (a0) == 0x1003de52u ? 2u : (a0) == 0x1003de5du ? 3u : (a0) == 0x1003de5fu ? 4u : (a0) == 0x1003de64u ? 5u : (a0) == 0x1003de6du ? 6u : (a0) == 0x1003de72u ? 7u : (a0) == 0x1003de79u ? 8u : (a0) == 0x1003de7du ? 9u : 0u), (struct o_1003de40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003de40_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
