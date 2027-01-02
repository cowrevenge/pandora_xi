/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019300 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_start_high_resolution_10019300.h"

void CXiTimer_CXiTimer_start_high_resolution(uint32_t pnx_entry, struct o_10019300_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_10019300_1 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10019313;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-20, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
E_10019313:;
    t1 = l_8;
    t2 = l_4.f_0;
    t3 = self->f_20;
    t4 = self->f_24;
    self->f_20 = t1;
    t5 = (((uint32_t)t1 + (uint32_t)self->f_40) - (uint32_t)t3) - (uint32_t)self->f_60;
    t6 = self->f_44;
    t7 = self->f_64;
    t8 = self->f_60;
    t9 = self->f_40;
    self->f_40 = t5;
    t10 = ((((((uint32_t)t6 + (uint32_t)t2) - (uint32_t)t4) - ((uint32_t)t1 < (uint32_t)t3)) - (uint32_t)t7) - (((uint32_t)t1 - (uint32_t)t3) < (uint32_t)t8)) + (((((uint32_t)t1 + (uint32_t)t9) - (uint32_t)t3) - (uint32_t)t8) < (uint32_t)t9);
    self->f_44 = t10;
    self->f_24 = t2;
    self->f_50 = 0u;
    self->f_54 = 0u;
    self->f_60 = 0u;
    self->f_64 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_start_high_resolution(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CXiTimer_CXiTimer_start_high_resolution(((a0) == 0x10019313u ? 1u : 0u), (struct o_10019300_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10019300_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
