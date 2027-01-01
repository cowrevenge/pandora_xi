/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb130 */
#define XI_TYPED
#include "FsWordCompletion_CountEntries_101bb130.h"
#include "FsWordCompletion_IsEntryValid_101bb100.h"

void FsWordCompletion_CountEntries(struct o_101bb130_0 *arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_101bb130_v1 *t5;
    uint32_t zf;
    edx = (uintptr_t)(((struct o_1060161b *)&g_10601468.p_1b3));
    ebx = in_ebx;
    ebp = 0u;
    esi = 0u;
L_101bb13d:;
    t1 = ((struct o_101bb130_v1 *)edx)[-1].f_e1;
    t2 = ((struct o_101bb130_v1 *)edx)->f_0;
    ((struct o_101bb130_v1 *)edx)->f_0 = (uint8_t)((uint8_t)(t2 + 1u));
    if (t1 == 0)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(t2 + 1u));
    }
    else
    {
        eax = (uintptr_t)(&(((struct o_101bb130_v1 *)edx) + (-1))->f_e1);
        ecx = t1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(t2 + 1u));
        *out_eax = (uintptr_t)((struct o_101bb130_v12 *)eax);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)((struct o_101bb130_v1 *)edx);
        t3 = FsWordCompletion_IsEntryValid((uintptr_t)((struct o_101bb130_v12 *)eax));
        t4 = (*out_ecx);
        t5 = ((struct o_101bb130_v1 *)(*out_edx));
        if (((uint8_t)t3) == 0u)
        {
            edx = (uintptr_t)t5;
        }
        else
        {
            ecx = t4;
            edx = (uintptr_t)t5;
            edi = (uint32_t)edx + 1u;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = (uint8_t)((uint32_t)eax);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (zf)
                {
                    break;
                }
            }
            ebp = ebp + 1u;
            esi = ((uint32_t)esi + (~((uint32_t)ecx))) + 8u;
        }
    }
    ((struct o_101bb130_v1 *)edx)->f_0 = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)ebx)) - 1u));
    if ((uintptr_t)((((struct o_101bb130_v1 *)edx) + (1))) < (uintptr_t)(&g_106219bb))
    {
        edx = (uintptr_t)((((struct o_101bb130_v1 *)edx) + (1)));
        ebx = (((uint32_t)ebx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ebx)) - 1u));
        goto L_101bb13d;
    }
    arg1->f_48 = esi;
    arg1->f_44 = ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_CountEntries(a0, a1, a2, a3, a4, a5, a6) FsWordCompletion_CountEntries((struct o_101bb130_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
