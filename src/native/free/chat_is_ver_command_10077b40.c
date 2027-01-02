/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077b40 */
#define XI_TYPED
#include "chat_is_ver_command_10077b40.h"
#include "Arg_FindInSortedTable_10077ad0.h"

uintptr_t chat_is_ver_command(struct o_10067de0_1 *arg2, uintptr_t in_eax, uintptr_t machine_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21978 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_n21978 l_20;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    if (arg2->f_0 != 0x20u)
    {
        eax = in_eax;
        edx = (uintptr_t)arg2;
        goto L_10077b54;
    }
    eax = in_eax;
    edx = (uintptr_t)arg2;
L_10077b4c:;
    if (((struct o_10004f10_v370 *)edx)[1].f_0 == 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_10077b4c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
L_10077b54:;
    if ((*((uint8_t *)edx)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
        goto L_10077b60;
    }
    return 0u;
L_10077b60:;
    if (((uint8_t)((uint32_t)eax)) == 0x20u)
    {
        ecx = 0u;
        goto L_10077b7c;
    }
    ecx = 0u;
L_10077b66:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10077b7c;
    }
    if (((int32_t)ecx) >= 31)
    {
        goto L_10077b7c;
    }
    l_20.a_0[(int32_t)ecx] = (uint8_t)((uint8_t)((uint32_t)eax));
    if (((struct o_10004f10_v370 *)edx)[1].f_0 != 0x20u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        ecx = ecx + 1u;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_10077b66;
    }
    ecx = ecx + 1u;
    edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
L_10077b7c:;
    l_20.a_0[(int32_t)ecx] = (uint8_t)0u;
    l_24.f_0 = (uintptr_t)(&l_20);
    l_28.f_0 = (uintptr_t)(&g_10355408);
    t1 = Arg_FindInSortedTable((struct o_10077ad0_0 *)(&g_10355408), (struct o_10004f10_18 *)(&l_20), 0u, edx);
    return t1;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_is_ver_command(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) chat_is_ver_command((struct o_10067de0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
