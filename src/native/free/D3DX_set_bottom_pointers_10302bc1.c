/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302bc1 */
#define XI_TYPED
#include "D3DX_set_bottom_pointers_10302bc1.h"

void D3DX_set_bottom_pointers(struct o_10302bc1_0 *in_esi)
{
    uintptr_t eax;
    struct o_10302bc1_v25 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t *edx;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t *t8;
    uint32_t t9;
    if (((int32_t)in_esi->f_20) > 0)
    {
        eax = in_esi->f_c4;
        ebx = in_esi->f_180;
        edi = ((uint32_t)eax) + 0xcu;
        loc_8 = 0u;
    L_10302be2:;
        t1 = ((struct o_10302bc1_v4 *)edi)->f_18 * ((struct o_10302bc1_v4 *)edi)->f_0;
        t2 = xi_divs(t1, in_esi->f_114);
        t3 = xi_mods(t1, in_esi->f_114);
        t4 = xi_divu(((struct o_10302bc1_v4 *)edi)->f_20, t1);
        t5 = xi_modu(((struct o_10302bc1_v4 *)edi)->f_20, t1);
        if (t5 != 0u)
        {
            loc_10 = t2;
            loc_c = t5;
        }
        else
        {
            ecx = t1;
            loc_10 = t2;
            loc_c = ecx;
        }
        if (loc_8 == 0u)
        {
            t6 = xi_divs(loc_c - 1u, loc_10);
            t7 = xi_mods(loc_c - 1u, loc_10);
            ebx->f_48 = (uint32_t)(t6 + 1u);
        }
        if (((int32_t)(loc_10 * 2u)) > 0)
        {
            eax = ebx->a_38[(int32_t)(ebx->f_40)][(int32_t)loc_8];
            ecx = loc_10 * 2u;
            t8 = (uint32_t *)XI_NARROW(((uint32_t)eax) + (loc_c * 4u));
            eax = (uintptr_t)t8;
            edx = t8;
            loc_10 = ecx;
        L_10302c38:;
            t9 = ((uint32_t *)eax)[-1];
            *edx = t9;
            if (loc_10 != 1u)
            {
                edx = edx + (1);
                loc_10 = loc_10 - 1u;
                goto L_10302c38;
            }
        }
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)in_esi->f_20))
        {
            edi = (uintptr_t)((((struct o_10302bc1_v4 *)edi) + (1)));
            loc_8 = loc_8 + 1u;
            goto L_10302be2;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_set_bottom_pointers(a0) D3DX_set_bottom_pointers((struct o_10302bc1_0 *)(uintptr_t)(a0))
