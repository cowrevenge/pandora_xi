/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030ea0 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_global_state_routine_10030ea0.h"

void CYyOsmTask_CYyOsmTask_global_state_routine(uint32_t pnx_entry, struct o_10030ea0_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t machine_ebx, struct o_10030ea0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t ebx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            in_ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10030eaf;
        case 2:
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10030eb2;
        case 3:
            ebx = machine_ebx;
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10030edc;
        case 4:
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10030edd;
        default:
            break;
    }
    if (((int32_t)arg1) > 0)
    {
    E_10030eaf:;
        ebx = 0u;
        esi = 0u;
    L_10030eb2:;
    E_10030eb2:;
        t1 = (ebx + (uint32_t)self->f_4) + 4u;
        t2 = ebx + (uint32_t)self->f_4;
        *out_eax = t2;
        t3 = XI_CALL_AT(-16, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)t2, (uintptr_t)4u, (uintptr_t)t1);
        self->f_8[(int32_t)esi] = t3;
        if (((int32_t)(esi + 1u)) < ((int32_t)arg1))
        {
            ebx = ebx + 0x20u;
            esi = esi + 1u;
            goto L_10030eb2;
        }
    E_10030edc:;
    }
E_10030edd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) CYyOsmTask_CYyOsmTask_global_state_routine(((a0) == 0x10030eafu ? 1u : (a0) == 0x10030eb2u ? 2u : (a0) == 0x10030edcu ? 3u : (a0) == 0x10030eddu ? 4u : 0u), (struct o_10030ea0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10030ea0_1 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
