/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030449b */
#define XI_TYPED
#include "D3DX_jdphuff_process_restart_1030449b.h"

uintptr_t D3DX_jdphuff_process_restart(struct o_1030449b_0 *in_edi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_1030449b_t3 *esi;
    uint32_t t1;
    uint32_t t2;
    struct o_1030449b_t3 *t3;
    struct o_10303f07_v30 *t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = xi_divs(in_edi->f_194->f_14, 8u);
    t2 = xi_mods(in_edi->f_194->f_14, 8u);
    t3 = in_edi->f_194;
    in_edi->f_190->f_58 = (uint32_t)(t1 + in_edi->f_190->f_58);
    t3->f_14 = 0u;
    *out_eax = (uintptr_t)in_edi->f_190;
    t4 = in_edi->f_190;
    t5 = XI_CALL_AT(0, (uintptr_t)t4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&in_edi->f_190), (uintptr_t)in_edi);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
    }
    else
    {
        esi = t3;
        if (((int32_t)in_edi->f_120) > 0)
        {
            ecx = (uintptr_t)(&esi->p_24);
            edx = 0u;
        L_103044d7:;
            *((uint32_t *)ecx) = 0u;
            if (((int32_t)(edx + 1u)) < ((int32_t)in_edi->f_120))
            {
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                edx = edx + 1u;
                goto L_103044d7;
            }
        }
        esi->f_20 = 0u;
        t6 = in_edi->f_fc;
        esi->f_34 = t6;
        esi->f_18 = (uint8_t)0u;
        eax = (t6 & 0xffffff00u) | 1u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jdphuff_process_restart(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) D3DX_jdphuff_process_restart((struct o_1030449b_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
