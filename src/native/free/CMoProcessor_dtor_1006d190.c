/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d190 */
#define XI_TYPED
#include "CMoProcessor_dtor_1006d190.h"

uint32_t CMoProcessor_dtor(struct o_10003710_v59 *arg1, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    uint32_t eax = in_eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    float *loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    double x0;
    double x1;
    double x2;
    eax = in_eax;
    ecx = 0u;
    ebp = (uintptr_t)arg1;
    esi = (uintptr_t)arg1;
    loc_10 = 0u;
    loc_8 = (uintptr_t)arg1;
    loc_c = (uintptr_t)arg1;
L_1006d1b7:;
    if (((double)((struct o_10005a40_v6653 *)esi)->f_0) != ((double)g_103295d8))
    {
        x0 = (double)((struct o_10005a40_v6653 *)esi)->f_0;
    }
    else
    {
        x0 = (double)((struct o_10005a40_v6653 *)esi)->f_0;
        x0 = (double)g_1032c140;
    }
    eax = 4u;
    edx = (uintptr_t)((struct o_10001520_v178 *)ebp);
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
L_1006d1db:;
    d1 = xi_fr(pnx_fcw, x0 * ((double)(*((float *)edx))));
    *((float *)edx) = (float)((float)d1);
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = (uintptr_t)(((float *)edx) + (1));
        goto L_1006d1db;
    }
    eax = eax - 1u;
    edx = (uintptr_t)(((float *)edx) + (1));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)x0);
    ebx = 0u;
    esi = (uintptr_t)((struct o_100283c0_v7 *)loc_8);
    edi = (uintptr_t)arg1;
    loc_4 = ((float *)edx);
L_1006d1f4:;
    if (ebx != ((uint32_t)ecx))
    {
        eax = 0u;
        ecx = (uintptr_t)((struct o_10045800_v28 *)edi);
        edx = (uintptr_t)((struct o_10001520_v178 *)ebp);
        x1 = (double)((struct o_10045800_v30 *)esi)->f_0;
    L_1006d200:;
        if (eax == loc_10)
        {
            x2 = x1;
            x2 = -xi_fr(pnx_fcw, x2 * x0);
        }
        else
        {
            x2 = x1;
            x2 = xi_fr(pnx_fcw, ((double)(*((float *)ecx))) - xi_fr(pnx_fcw, x2 * ((double)(*((float *)edx)))));
        }
        *((float *)ecx) = (float)((float)x2);
        if (((int32_t)(eax + 1u)) < 4)
        {
            eax = eax + 1u;
            ecx = (uintptr_t)(((float *)ecx) + (1));
            edx = (uintptr_t)(((float *)edx) + (1));
            goto L_1006d200;
        }
        eax = eax + 1u;
        ecx = loc_10;
        edx = (uintptr_t)loc_4;
    }
    if (((int32_t)(ebx + 1u)) < 4)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10045800_v28 *)edi) + (1)));
        goto L_1006d1f4;
    }
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 4)
    {
        ebp = (uintptr_t)((struct o_10001520_v178 *)edx);
        loc_10 = ((uint32_t)ecx) + 1u;
        ecx = ((uint32_t)ecx) + 1u;
        loc_8 = (uintptr_t)((((struct o_100283c0_v7 *)loc_8) + (1)));
        loc_c = (uint32_t)loc_c + 0x14u;
        goto L_1006d1af;
    }
    *out_edx = (uintptr_t)((struct o_10001520_v178 *)edx);
    return eax;
L_1006d1af:;
    esi = loc_c;
    goto L_1006d1b7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_dtor(a0, a1, a2, a3, a4, a5) CMoProcessor_dtor((struct o_10003710_v59 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
