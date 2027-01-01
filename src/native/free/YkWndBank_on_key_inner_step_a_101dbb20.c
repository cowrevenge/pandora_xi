/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dbb20 */
#define XI_TYPED
#include "YkWndBank_on_key_inner_step_a_101dbb20.h"
#include "YkWndBank_do_item_satchel_unlocked_101dbc20.h"

uintptr_t YkWndBank_on_key_inner_step_a(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101dbb20_v58 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb2f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb3f;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb45;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb50;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb55;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb60;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb64;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb69;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb6b;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb7e;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb85;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb90;
        default:
            break;
    }
    edx = in_edx;
    esi = 0u;
L_101dbb2f:;
E_101dbb2f:;
    *out_eax = (uintptr_t)(*((struct o_101dbb20_v58 **)self));
    *out_edx = edx;
    t1 = *((struct o_101dbb20_v58 **)self);
    t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (g_1037ef98[(int32_t)((uint32_t)esi)] == t2)
    {
        eax = t2;
        edx = t3;
        goto L_101dbb50;
    }
    edx = t3;
E_101dbb3f:;
    if (((int32_t)((uint32_t)esi + 1u)) < 16)
    {
        esi = (uint32_t)esi + 1u;
        goto L_101dbb2f;
    }
E_101dbb45:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x12u;
L_101dbb50:;
E_101dbb50:;
    if (esi != 0xffffffffu)
    {
        goto L_101dbb60;
    }
E_101dbb55:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x12u;
L_101dbb60:;
E_101dbb60:;
    esi = (uint32_t)esi + 1u;
    edi = 0u;
L_101dbb64:;
E_101dbb64:;
    if (((int32_t)esi) >= 16)
    {
    E_101dbb69:;
        esi = 0u;
    }
E_101dbb6b:;
    t4 = g_1037ef98[(int32_t)((uint32_t)esi)];
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = (XI_AT(-24) YkWndBank_do_item_satchel_unlocked(0u, (uintptr_t *)self, t4, (*out_edi), (*out_esi), in_zf, (uintptr_t *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        goto L_101dbb90;
    }
    eax = t5;
    edx = t6;
E_101dbb7e:;
    if (((int32_t)((uint32_t)edi + 1u)) < 16)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 1u;
        goto L_101dbb64;
    }
E_101dbb85:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x12u;
L_101dbb90:;
E_101dbb90:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return g_1037ef98[(int32_t)((uint32_t)esi)];
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_on_key_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndBank_on_key_inner_step_a(((a0) == 0x101dbb2fu ? 1u : (a0) == 0x101dbb3fu ? 2u : (a0) == 0x101dbb45u ? 3u : (a0) == 0x101dbb50u ? 4u : (a0) == 0x101dbb55u ? 5u : (a0) == 0x101dbb60u ? 6u : (a0) == 0x101dbb64u ? 7u : (a0) == 0x101dbb69u ? 8u : (a0) == 0x101dbb6bu ? 9u : (a0) == 0x101dbb7eu ? 10u : (a0) == 0x101dbb85u ? 11u : (a0) == 0x101dbb90u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
