/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6d10 */
#define XI_TYPED
#include "YkWndAuctionHistory_CloseWindow_101d6d10.h"
#include "menu_roomlist_fn_101d6cc0_101d6cc0.h"

uintptr_t YkWndAuctionHistory_CloseWindow(uint32_t pnx_entry, struct o_101d6d10_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, struct o_101d6d10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d2f;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d32;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d39;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d3e;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d48;
        case 6:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d4c;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d53;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d58;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d5b;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6d62;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101d6d4c;
    }
E_101d6d2f:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101d6d62;
    }
E_101d6d32:;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        edx = in_edx;
        goto L_101d6d5b;
    }
    eax = self->f_14;
E_101d6d39:;
    t1 = ((((uint16_t)arg2) != 1u) * 8u) + 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)1u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_101d6d3e:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = menu_roomlist_fn_101d6cc0((struct o_n18465 **)self, (uint32_t)(*out_edx));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_101d6d48:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101d6d4c:;
E_101d6d4c:;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        edx = in_edx;
    }
    else
    {
        eax = self->f_14;
    E_101d6d53:;
        t6 = ((((uint16_t)arg2) != 1u) * 8u) + 1u;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t7 = XI_CALL_AT(-4, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)0u);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    E_101d6d58:;
    }
L_101d6d5b:;
E_101d6d5b:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = menu_roomlist_fn_101d6cc0((struct o_n18465 **)self, (uint32_t)(*out_edx));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
L_101d6d62:;
E_101d6d62:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionHistory_CloseWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndAuctionHistory_CloseWindow(((a0) == 0x101d6d2fu ? 1u : (a0) == 0x101d6d32u ? 2u : (a0) == 0x101d6d39u ? 3u : (a0) == 0x101d6d3eu ? 4u : (a0) == 0x101d6d48u ? 5u : (a0) == 0x101d6d4cu ? 6u : (a0) == 0x101d6d53u ? 7u : (a0) == 0x101d6d58u ? 8u : (a0) == 0x101d6d5bu ? 9u : (a0) == 0x101d6d62u ? 10u : 0u), (struct o_101d6d10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_101d6d10_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
