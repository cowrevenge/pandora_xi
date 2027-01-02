/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d380 */
#define XI_TYPED
#include "XiString_compare_routine_1018d380.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiString_compare_routine(uint32_t pnx_entry, struct o_1018d380_1 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct x_menu_conf1 *machine_edi, struct o_1018d380_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_1018d380_1 *)(*out_ecx));
            in_edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1018d38d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d380_1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1018d39f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d380_1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1018d3a1;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d380_1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1018d3ab;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d380_1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1018d3b6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d380_1 *)(*out_ecx));
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1018d3bc;
        default:
            break;
    }
    if ((uint32_t)arg1 <= (uint32_t)self->f_8)
    {
        eax = (uint32_t)in_eax;
        edx = (uint32_t)in_edx;
    }
    else
    {
    E_1018d38d:;
        *out_eax = in_eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = (XI_AT(-20) Allocator_Generic(XI_ROOM(arg1), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (uint32_t)(*out_edx);
        if (self->f_0 == 0)
        {
            eax = t1;
            edx = t2;
            edi = t1;
        }
        else
        {
            eax = t1;
            ecx = (uintptr_t)self->f_0;
            edi = t1;
        E_1018d39f:;
            edx = (uintptr_t)((struct x_menu_conf1 *)edi);
        L_1018d3a1:;
        E_1018d3a1:;
            t3 = *((uint8_t *)ecx);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t3);
            if (((uint8_t)t3) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | t3;
                ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_1018d3a1;
            }
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        E_1018d3ab:;
            *out_eax = (uintptr_t)self->f_0;
            t4 = (uintptr_t)self->f_0;
            t5 = (uint32_t)(XI_AT(-20) operator_delete(t4, &pnx_callee_eax, out_ecx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    E_1018d3b6:;
        self->f_0 = ((struct x_menu_conf1 *)edi);
        self->f_8 = arg1;
    }
E_1018d3bc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_compare_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) XiString_compare_routine(((a0) == 0x1018d38du ? 1u : (a0) == 0x1018d39fu ? 2u : (a0) == 0x1018d3a1u ? 3u : (a0) == 0x1018d3abu ? 4u : (a0) == 0x1018d3b6u ? 5u : (a0) == 0x1018d3bcu ? 6u : 0u), (struct o_1018d380_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (struct o_1018d380_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
