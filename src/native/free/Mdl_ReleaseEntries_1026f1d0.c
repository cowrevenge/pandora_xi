/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f1d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_ReleaseEntries_1026f1d0.h"
#include "Chn_ReleaseRefs_1027dba0.h"

uint32_t Mdl_ReleaseEntries(uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)g_1099aed8) <= 0)
    {
        goto L_1026f209;
    }
    eax = g_1099aed8;
    ecx = (uint32_t)g_1099aed8 * 0xc0u;
    edx = g_1099aedc;
    esi = (uintptr_t)(((unsigned char *)g_1099aedc - 192 + ((int32_t)((uint32_t)g_1099aed8)) * XI_BY(192, 212)));
    edi = 0u;
L_1026f1f0:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) Chn_ReleaseRefs((*out_edx), (uintptr_t)((struct o_1026f1d0_v5 *)esi), out_edx));
    }
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    if (((int32_t)(edi + 1u)) < ((int32_t)g_1099aed8))
    {
        eax = g_1099aed8;
        ecx = t1;
        edx = t2;
        esi = (uintptr_t)(((struct o_n23310 *)((unsigned char *)((struct o_1026f1d0_v5 *)esi) - XI_BY(192, 196))));
        edi = edi + 1u;
        goto L_1026f1f0;
    }
L_1026f209:;
    g_1099aed8 = 0u;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_ReleaseEntries(a0, a1, a2, a3, a4) (XI_SP(a2) Mdl_ReleaseEntries((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
