/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dbad0 */
#define XI_TYPED
#include "YkWndBank_move_item_between_containers_step_item_look_count_entries_101dbad0.h"
#include "item_look_count_entries_101cba50.h"

uint32_t YkWndBank_move_item_between_containers_step_item_look_count_entries(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbadd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbae2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbae7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbafe;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb09;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101dbb11;
        default:
            break;
    }
E_101dbad0:;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
L_101dbadd:;
E_101dbadd:;
    if (((uint8_t)ebx) == 3u)
    {
        goto L_101dbafe;
    }
E_101dbae2:;
    if (((uint8_t)ebx) == 0x11u)
    {
        goto L_101dbafe;
    }
E_101dbae7:;
    *out_esi = arg1;
    *out_eax = (uint8_t)loc_4;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t1 = item_look_count_entries(((void *)(*out_ecx)), (uint8_t)loc_4, arg1, edx, out_eax, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101dbb11;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
L_101dbafe:;
E_101dbafe:;
    if (((uint8_t)(((uint8_t)ebx) + 1u)) < 0x12u)
    {
        loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        goto L_101dbadd;
    }
    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
E_101dbb09:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_101dbb11:;
E_101dbb11:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_move_item_between_containers_step_item_look_count_entries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) YkWndBank_move_item_between_containers_step_item_look_count_entries(((a0) == 0x101dbaddu ? 1u : (a0) == 0x101dbae2u ? 2u : (a0) == 0x101dbae7u ? 3u : (a0) == 0x101dbafeu ? 4u : (a0) == 0x101dbb09u ? 5u : (a0) == 0x101dbb11u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
