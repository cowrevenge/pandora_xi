/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001c80 */
#define XI_TYPED
#include "CApp_CApp_start_main_loop_flag_10001c80.h"

void CApp_CApp_start_main_loop_flag(uint32_t pnx_entry, struct o_10001c80_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_10001c80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10001c80_1 *t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10001c80_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c93;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10001c80_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c98;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c9f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001ca7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001c80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001ca8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001c80_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10001cb9;
        default:
            break;
    }
    t1 = (uint32_t)self->f_38;
    self->f_3d = (uint8_t)1u;
    if (t1 != 0u)
    {
        eax = t1;
    E_10001c93:;
        if (self->f_3c != 1u)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
        E_10001c98:;
            ecx = (uintptr_t)self;
            edx = in_edx;
            edi = g_103290f8;
        L_10001c9f:;
        E_10001c9f:;
            *out_eax = eax;
            *out_edx = edx;
            t2 = XI_CALL_AT(-12, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t3 = ((struct o_10001c80_1 *)(*out_ecx));
            t4 = (*out_edx);
            if (self->f_3c == 1u)
            {
                eax = t2;
                ecx = (uintptr_t)t3;
                edx = t4;
                goto L_10001c9f;
            }
            ecx = (uintptr_t)t3;
            edx = t4;
        E_10001ca7:;
        }
    E_10001ca8:;
        t5 = (uint32_t)self->f_38;
        XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
        self->f_38 = 0u;
    }
E_10001cb9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_CApp_start_main_loop_flag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CApp_CApp_start_main_loop_flag(((a0) == 0x10001c93u ? 1u : (a0) == 0x10001c98u ? 2u : (a0) == 0x10001c9fu ? 3u : (a0) == 0x10001ca7u ? 4u : (a0) == 0x10001ca8u ? 5u : (a0) == 0x10001cb9u ? 6u : 0u), (struct o_10001c80_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10001c80_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
