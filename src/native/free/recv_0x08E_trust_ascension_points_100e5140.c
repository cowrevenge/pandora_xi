/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5140 */
#define XI_TYPED
#include "recv_0x08E_trust_ascension_points_100e5140.h"

uint32_t recv_0x08E_trust_ascension_points(struct o_100e5140_0 *arg1, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = arg3 + 4u;
        edi = (uintptr_t)(&arg1->p_2d614);
        ecx = 9u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t1 = arg1->f_2d678;
        esi = arg3 + 0x28u;
        edi = (uintptr_t)(&arg1->p_2d638);
        ecx = 0x10u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (t1 == 0)
        {
            eax = t1;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            *out_eax = eax;
            *out_edx = in_edx;
            t2 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
        arg1->f_40db5 = (uint8_t)(arg1->f_40db5 | 0x10u);
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x08E_trust_ascension_points(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) recv_0x08E_trust_ascension_points((struct o_100e5140_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
