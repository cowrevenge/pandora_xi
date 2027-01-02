/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221f30 */
#define XI_TYPED
#include "menu_abisortw_fn_10221f30_10221f30.h"

uintptr_t menu_abisortw_fn_10221f30(uint32_t pnx_entry, struct o_10221f30_t3 **self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, struct o_10221f30_t3 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_10221f30_t3 *t1;
    uintptr_t t2;
    struct o_10221f30_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10221f30_t3 **)(*out_ecx));
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10221f3d;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10221f42;
        default:
            break;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = in_eax;
    }
    else
    {
    E_10221f3d:;
        *out_eax = (uintptr_t)(*self);
        t1 = *self;
        XI_CALL_AT(-8, (uintptr_t)t1->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t2 = (uint32_t)(*out_eax);
        eax = t2;
    }
E_10221f42:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*self);
    t3 = *self;
    XI_CALL_AT(-8, (uintptr_t)t3->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t4 = (uint32_t)(*out_eax);
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221f30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_abisortw_fn_10221f30(((a0) == 0x10221f3du ? 1u : (a0) == 0x10221f42u ? 2u : 0u), (struct o_10221f30_t3 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10221f30_t3 **)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
