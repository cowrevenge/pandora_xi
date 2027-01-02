/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_cnqframe_fn_101ee580_101ee580.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#include "xiGetTime_100dbe10.h"

uintptr_t menu_cnqframe_fn_101ee580(uint32_t pnx_entry, struct o_101ee580_1 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_101ee580_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_101ee580_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101ee580_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ee58b;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ee5a9;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ee5b5;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ee5ec;
        default:
            break;
    }
    if ((self->a_0[0].f_14_2 & 0x40u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | self->a_0[0].f_14_2;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | self->a_0[0].f_14_2;
    E_101ee58b:;
        self->a_0[0].f_14_2 = (uint16_t)((uint16_t)(((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x40u))));
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x40u));
        *out_edx = in_edx;
        t1 = (XI_AT(-12) xiGetTime(0u, (void *)self, (*out_edx), out_ecx, out_edx));
        t2 = (uint32_t)(*out_edx);
        self->f_b0 = (uint32_t)((uint32_t)t1 + 3u);
        if ((*(struct o_101ee580_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
        {
            eax = (uintptr_t)(*(struct o_101ee580_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)(*(struct o_101ee580_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            edx = t2;
        E_101ee5a9:;
            ((struct o_101ee580_v26 *)eax)->f_62 = (uint8_t)0u;
            t3 = *(struct o_101ee580_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t3->f_84 = (uint8_t)0u;
            eax = (uintptr_t)t3;
        }
    E_101ee5b5:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            *out_ecx = g_105781f8;
            t4 = (uint32_t)(XI_AT(-20) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t7 = (*out_edx);
        self->f_b4 = 0u;
        self->f_b8 = 0u;
        *out_edx = t7;
        t8 = YkWndImage_SetAlphaAuto((struct o_101efad0_0 *)self, 0xffu, 0x10u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_101ee5ec:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101ee580(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_cnqframe_fn_101ee580(((a0) == 0x101ee58bu ? 1u : (a0) == 0x101ee5a9u ? 2u : (a0) == 0x101ee5b5u ? 3u : (a0) == 0x101ee5ecu ? 4u : 0u), (struct o_101ee580_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_101ee580_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
