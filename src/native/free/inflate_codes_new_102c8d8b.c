/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8d8b */
#define XI_TYPED
#include "inflate_codes_new_102c8d8b.h"

void inflate_codes_new(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_102c8d8b_3 *arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    struct o_102c71e6_v1829 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102c71e6_v1829 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102c8da2;
        case 2:
            eax = (uintptr_t)((struct o_102c71e6_v1829 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102c8dbd;
        default:
            break;
    }
E_102c8d8b:;
    t1 = arg5->f_28;
    *out_eax = (uintptr_t)arg5;
    t2 = (struct o_102c71e6_v1829 *)((struct o_102c71e6_v1829 *)(XI_CALL_AT(-4, (uintptr_t)arg5->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x1cu)));
    t3 = (*out_ecx);
    if (t2 != 0)
    {
        eax = (uintptr_t)t2;
        ecx = t3;
    E_102c8da2:;
        ((struct o_102c8d8b_v11 *)eax)->f_0 = 0u;
        ((struct o_102c8d8b_v11 *)eax)->f_10_1 = (uint8_t)((uint8_t)arg1);
        ((struct o_102c8d8b_v11 *)eax)->f_11_1 = (uint8_t)((uint8_t)arg2);
        ((struct o_102c8d8b_v11 *)eax)->f_14 = arg3;
        ((struct o_102c8d8b_v11 *)eax)->f_18 = arg4;
    }
E_102c8dbd:;
    *out_ebp = in_ebp;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_codes_new(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) inflate_codes_new(((a0) == 0x102c8da2u ? 1u : (a0) == 0x102c8dbdu ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102c8d8b_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
