/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321895 */
#define XI_TYPED
#include "free_inconsistency_10321895_10321895.h"

void free_inconsistency_10321895(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_103218c7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_103218d0;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100103218dd;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a5e8);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_28);
    t1 = l_8.f_0;
    l_8.f_0 = 0u;
    if (g_103d2ea0 == 0u)
    {
        eax = g_103d2ea0;
        goto L_100103218dd;
    }
    eax = g_103d2ea0;
E_103218c7:;
    l_8.f_0 = 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-40, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_103218d0:;
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    *out_eax = XI_CALL_AT(0, (uintptr_t)0x103218d9u, 0x7u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 0u);
    return;
L_100103218dd:;
E_100103218dd:;
    l_28.f_0 = in_edi;
    l_24.f_0 = in_esi;
    l_20.f_0 = in_ebx;
    l_1c.f_0 = (uintptr_t)(&l_28);
    l_18.f_0 = (uintptr_t)self;
    l_8.f_0 = 0u;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = XI_CALL_AT(0, (uintptr_t)0x103218ddu, 0x7u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_inconsistency_10321895(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) free_inconsistency_10321895(((a0) == 0x103218c7u ? 1u : (a0) == 0x103218d0u ? 2u : (a0) == 0x100103218ddu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
