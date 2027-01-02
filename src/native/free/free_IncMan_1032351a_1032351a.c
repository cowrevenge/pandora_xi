/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032351a */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_IncMan_1032351a_1032351a.h"
#include "free_addl_10325e41_10325e41.h"

void free_IncMan_1032351a(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10005a40_v6732 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = xi_divs((uint32_t)arg2, 0x20u);
    t2 = xi_mods((uint32_t)arg2, 0x20u);
    t3 = xi_divs((uint32_t)arg2, 0x20u);
    t4 = xi_mods((uint32_t)arg2, 0x20u);
    t5 = (struct o_10005a40_v6732 *)XI_NARROW((uint32_t)arg1 + (t1 * 4u));
    t6 = 1u << ((0x1fu - t4) & 0x1fu);
    *out_eax = t6;
    *out_ecx = 0x1fu - t4;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (free_addl_10325e41(t5->f_0, t6, (struct o_100013c0_t3 *)t5, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)(t1 - 1u)) >= 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t1 - 1u;
        edi = (uint32_t)arg1 + (esi * 4u);
    L_10323553:;
        if (eax == 0u)
        {
            goto L_1032356c;
        }
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t10 = (free_addl_10325e41(*((uintptr_t *)edi), 1u, (struct o_100013c0_t3 *)((uintptr_t *)edi), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        if (((int32_t)(esi - 1u)) >= 0)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = esi - 1u;
            edi = (uintptr_t)(((struct o_10018370_0 *)((unsigned char *)((uintptr_t *)edi) - XI_BY(4, 8))));
            goto L_10323553;
        }
    }
L_1032356c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_IncMan_1032351a(a0, a1, a2, a3, a4, a5, a6) free_IncMan_1032351a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
