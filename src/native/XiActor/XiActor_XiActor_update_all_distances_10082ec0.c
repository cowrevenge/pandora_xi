/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082ec0 */
#define XI_TYPED
#include "XiActor_XiActor_update_all_distances_10082ec0.h"

uintptr_t XiActor_XiActor_update_all_distances(uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    if (g_1047d578 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)g_1047d578;
        eax = in_eax;
        edx = in_edx;
    L_10082ece:;
        if (((struct o_10082ec0_v4 *)esi)->f_b2_2 == 0u)
        {
            d1 = (double)((struct o_10082ec0_v4 *)esi)->f_8c;
            if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
                t5 = ((struct o_10082ec0_v4 *)esi)->f_b2_1;
                ((struct o_10082ec0_v4 *)esi)->f_b0 = (uint8_t)1u;
                ((struct o_10082ec0_v4 *)esi)->f_b2_1 = (uint8_t)((uint8_t)(t5 | 1u));
                eax = ((((uint32_t)eax) | t5) & 0xffffff00u) | ((uint8_t)(t5 | 1u));
            }
            else
            {
                *out_eax = ((struct o_10082ec0_v4 *)esi)->f_0;
                *out_edx = edx;
                t2 = ((struct o_10082ec0_v4 *)esi)->f_0;
                t3 = XI_CALL_AT(0, (uintptr_t)((struct o_100817f0_v154 *)t2)->f_2fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10082ec0_v4 *)esi));
                t4 = (uint32_t)(*out_edx);
                eax = t3;
                edx = t4;
            }
        }
        if (((struct o_10082ec0_v4 *)esi)->f_54 != 0)
        {
            esi = (uintptr_t)((struct o_10082ec0_v4 *)esi)->f_54;
            goto L_10082ece;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_update_all_distances(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) XiActor_XiActor_update_all_distances((a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
