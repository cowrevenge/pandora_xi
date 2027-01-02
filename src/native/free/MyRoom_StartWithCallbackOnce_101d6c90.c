/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6c90 */
#define XI_TYPED
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "menu_roomlist_fn_101d6cc0_101d6cc0.h"

uint32_t MyRoom_StartWithCallbackOnce(uint32_t pnx_entry, struct o_101d6c90_1 *self, uintptr_t arg1, uintptr_t in_esi, struct o_101d6c90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_edx = 0u;
    uintptr_t eax;
    struct o_101d6c90_v11 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6c9a;
        case 2:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6ca0;
        case 3:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6ca7;
        case 4:
            eax = (*out_eax);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6cb5;
        default:
            break;
    }
    if (self->f_14 == 0)
    {
        eax = self->f_14;
        goto L_101d6ca0;
    }
    eax = self->f_14;
E_101d6c9a:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_101d6ca0:;
E_101d6ca0:;
    menu_roomlist_fn_101d6cc0((struct o_n22423 **)self, reg_edx);
E_101d6ca7:;
    t1 = self->f_0;
    self->f_14 = arg1;
    *out_eax = arg1;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t2;
E_101d6cb5:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MyRoom_StartWithCallbackOnce(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) MyRoom_StartWithCallbackOnce(((a0) == 0x101d6c9au ? 1u : (a0) == 0x101d6ca0u ? 2u : (a0) == 0x101d6ca7u ? 3u : (a0) == 0x101d6cb5u ? 4u : 0u), (struct o_101d6c90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101d6c90_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
