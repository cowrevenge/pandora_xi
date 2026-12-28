/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a160 */
#define XI_TYPED
#include "TargetMenu_bit_math_routine_1013a160.h"

/* not converted yet: CTkHelp_do_SetTextFwd */
#ifdef XI_JUDGE32
#include "CTkHelp_do_SetTextFwd_1013a1a0.h"
#ifdef XI_STACK
#define CTkHelp_do_SetTextFwd(sp, a0) (CTkHelp_do_SetTextFwd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define CTkHelp_do_SetTextFwd(sp, a0) (CTkHelp_do_SetTextFwd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void CTkHelp_do_SetTextFwd(uintptr_t);
#define CTkHelp_do_SetTextFwd(sp, ...) (CTkHelp_do_SetTextFwd)(__VA_ARGS__)
#endif
void TargetMenu_bit_math_routine(uint32_t pnx_entry, struct o_1013a160_1 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t machine_eax, uint32_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a16d;
        case 2:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a16f;
        case 3:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a173;
        case 4:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a17e;
        case 5:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a186;
        case 6:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a18c;
        case 7:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a18e;
        case 8:
            eax = machine_eax;
            self = ((struct o_1013a160_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a192;
        default:
            break;
    }
E_1013a160:;
    if (((int8_t)(self->f_8 + 1u)) < 1)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)(self->f_8 + 1u));
        ebx = (in_ebx & 0xffffff00u) | self->f_8;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)(self->f_8 + 1u));
        ebx = (in_ebx & 0xffffff00u) | self->f_8;
    E_1013a16d:;
        eax = (uint32_t)eax & 0xffffff00u;
    }
E_1013a16f:;
    if (((uint8_t)eax) == ((uint8_t)ebx))
    {
        edx = in_edx;
        goto L_1013a192;
    }
L_1013a173:;
E_1013a173:;
    if (self->a_1c[(int32_t)((uint32_t)((int8_t)eax))] != 0)
    {
        edx = (uint32_t)((int8_t)eax);
        goto L_1013a192;
    }
    edx = (uint32_t)((int8_t)eax);
E_1013a17e:;
    if (self->a_20[(int32_t)((uint32_t)edx)] != 0u)
    {
        goto L_1013a192;
    }
E_1013a186:;
    if (((int8_t)(((uint8_t)eax) + 1u)) < 1)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    E_1013a18c:;
        eax = (uint32_t)eax & 0xffffff00u;
    }
E_1013a18e:;
    if (((uint8_t)eax) != ((uint8_t)ebx))
    {
        goto L_1013a173;
    }
L_1013a192:;
E_1013a192:;
    self->f_8 = (uint8_t)((uint8_t)eax);
    *out_edx = edx;
    CTkHelp_do_SetTextFwd(0, (uintptr_t)self);
    return;
    return;
}

#undef CTkHelp_do_SetTextFwd
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) TargetMenu_bit_math_routine(((a0) == 0x1013a16du ? 1u : (a0) == 0x1013a16fu ? 2u : (a0) == 0x1013a173u ? 3u : (a0) == 0x1013a17eu ? 4u : (a0) == 0x1013a186u ? 5u : (a0) == 0x1013a18cu ? 6u : (a0) == 0x1013a18eu ? 7u : (a0) == 0x1013a192u ? 8u : 0u), (struct o_1013a160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
