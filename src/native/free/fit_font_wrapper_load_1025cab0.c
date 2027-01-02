/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cab0 */
#define XI_TYPED
#include "fit_font_wrapper_load_1025cab0.h"

uint32_t fit_font_wrapper_load(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_1025cab9;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1025cac8;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1025cacb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1025cadc;
        default:
            break;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_7f0)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7f0);
        goto L_1025cadc;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7f0);
E_1025cab9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329134, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1038ad90));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1025cacb;
    }
    eax = t1;
E_1025cac8:;
    return (uint32_t)eax & 0xffffff00u;
L_1025cacb:;
E_1025cacb:;
    *out_eax = eax;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329138, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&g_1038ad40));
    *((uintptr_t *)&g_10668c78.a_0[0].p_7f4) = t4;
    eax = t4;
L_1025cadc:;
E_1025cadc:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fit_font_wrapper_load(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) fit_font_wrapper_load(((a0) == 0x1025cab9u ? 1u : (a0) == 0x1025cac8u ? 2u : (a0) == 0x1025cacbu ? 3u : (a0) == 0x1025cadcu ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
