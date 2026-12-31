/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8aa0 */
#define XI_TYPED
#include "ntCacheGetPacket_100d8aa0.h"

struct o_100d8aa0_v29 *ntCacheGetPacket(uint32_t pnx_entry, struct o_100d8aa0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100d8aa9;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100d8abc;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100d8ad1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_100d8ad9;
        default:
            break;
    }
E_100d8aa0:;
    if (arg1 == 0)
    {
        goto L_100d8ad9;
    }
E_100d8aa9:;
    t1 = arg1->f_46c;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
    t3 = (*out_edx);
    if (t2 != 0)
    {
        goto L_100d8ad9;
    }
    eax = t2;
    edx = t3;
E_100d8abc:;
    t4 = arg1->f_46c;
    t5 = arg1->a_0[0].f_0_4;
    XI_CALL_AT(-8, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
    if (t5 == 0)
    {
        goto L_100d8ad9;
    }
E_100d8ad1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (struct o_100d8aa0_v29 *)(&arg1->a_47c[0]);
L_100d8ad9:;
E_100d8ad9:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0;
    return ((struct o_100d8aa0_v29 *)eax);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntCacheGetPacket(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) ntCacheGetPacket(((a0) == 0x100d8aa9u ? 1u : (a0) == 0x100d8abcu ? 2u : (a0) == 0x100d8ad1u ? 3u : (a0) == 0x100d8ad9u ? 4u : 0u), (struct o_100d8aa0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
