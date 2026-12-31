/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013fb90 */
#define XI_TYPED
#include "AbilitySortMenuSubD_OnKeyDown_1013fb90.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

uintptr_t AbilitySortMenuSubD_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013fbd6;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_1013fbc8;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_1013fbb7;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_1013fbd6;
    }
    *out_eax = ((uint32_t)((int16_t)arg2)) - 3u;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) menu_abisortw_fn_10222b90(1u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1013fbb7:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    t3 = (XI_AT(-16) menu_abisortw_fn_10222b90(0x14u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1013fbc8:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t5 = (XI_AT(-16) menu_abisortw_fn_10222b90(4u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1013fbd6:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubD_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) AbilitySortMenuSubD_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
