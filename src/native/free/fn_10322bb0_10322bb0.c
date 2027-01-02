/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10322bb0 */
#define XI_TYPED
#include "fn_10322bb0_10322bb0.h"

uint32_t fn_10322bb0(struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uintptr_t in_ebp, uintptr_t in_esi)
{
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    eax = 0u;
    edx = (uintptr_t)arg2;
    loc_28 = 0u;
L_10322bc4:;
    if ((*((uint8_t *)edx)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (*((uint8_t *)edx));
        goto L_10322bd1;
    }
    eax = (eax & 0xffffff00u) | (*((uint8_t *)edx));
    cf = 0u;
    {
        uintptr_t A = (uintptr_t)(&l_28);
        {
            int32_t o = (int32_t)((int32_t)eax);
            uint8_t *B = (uint8_t *)XI_NARROW((uint32_t)A + ((uint32_t)(o >> 3)));
            uint32_t n = o & 7u;
            uint8_t v = *B;
            cf = (v >> n) & 1u;
            *B = (uint8_t)((uint8_t)(v | (1u << n)));
        }
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    loc_28 = l_28.f_0;
    goto L_10322bc4;
L_10322bd1:;
    ecx = 0xffffffffu;
    esi = (uintptr_t)arg1;
L_10322bd8:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        ecx = ecx + 1u;
        goto L_10322be6;
    }
    eax = (eax & 0xffffff00u) | (*((uint8_t *)esi));
    ecx = ecx + 1u;
    cf = 0u;
    {
        uintptr_t A = (uintptr_t)(&l_28);
        {
            int32_t o = (int32_t)((int32_t)eax);
            uint8_t *B = (uint8_t *)XI_NARROW((uint32_t)A + ((uint32_t)(o >> 3)));
            uint32_t n = o & 7u;
            uint8_t v = *B;
            cf = (v >> n) & 1u;
        }
    }
    if (!cf)
    {
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_10322bd8;
    }
L_10322be6:;
    return ecx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10322bb0(a0, a1, a2, a3, a4) fn_10322bb0((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
