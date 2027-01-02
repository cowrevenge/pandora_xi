/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10045800 */
#define XI_TYPED
#include "YmElem_fn_10045800_10045800.h"

uintptr_t YmElem_fn_10045800(struct o_10003710_v59 *arg1, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uintptr_t eax;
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
L_10045827:;
    if (((double)((struct o_10005a40_v6653 *)esi)->f_0) != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10005a40_v6653 *)esi)->f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)((struct o_10005a40_v6653 *)esi)->f_0;
        x0 = (double)g_1032961c;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    if (d1 != ((double)g_103295d8))
    {
        x0 = d1;
    }
    else
    {
        x0 = d1;
        x0 = (double)g_1032961c;
    }
    eax = 4u;
    edx = (uintptr_t)((struct o_10001520_v178 *)ebp);
L_10045862:;
    d2 = xi_fr(pnx_fcw, x0 * ((double)(*((float *)edx))));
    *((float *)edx) = (float)((float)d2);
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = (uintptr_t)(((float *)edx) + (1));
        goto L_10045862;
    }
    eax = ((uint32_t)eax) - 1u;
    edx = (uintptr_t)(((float *)edx) + (1));
    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)x0);
    ebx = 0u;
    esi = (uintptr_t)((struct o_100283c0_v7 *)loc_8);
    edi = (uintptr_t)arg1;
    loc_4 = ((float *)edx);
L_1004587b:;
    if (ebx != ((uint32_t)ecx))
    {
        eax = 0u;
        ecx = (uintptr_t)((struct o_10045800_v28 *)edi);
        edx = (uintptr_t)((struct o_10001520_v178 *)ebp);
        x1 = (double)((struct o_10045800_v30 *)esi)->f_0;
    L_10045887:;
        if (((uint32_t)eax) == loc_10)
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
        if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
        {
            eax = ((uint32_t)eax) + 1u;
            ecx = (uintptr_t)(((float *)ecx) + (1));
            edx = (uintptr_t)(((float *)edx) + (1));
            goto L_10045887;
        }
        eax = ((uint32_t)eax) + 1u;
        ecx = loc_10;
        edx = (uintptr_t)loc_4;
    }
    if (((int32_t)(ebx + 1u)) < 4)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)((((struct o_10045800_v30 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10045800_v28 *)edi) + (1)));
        goto L_1004587b;
    }
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 4)
    {
        ebp = (uintptr_t)((struct o_10001520_v178 *)edx);
        loc_10 = ((uint32_t)ecx) + 1u;
        ecx = ((uint32_t)ecx) + 1u;
        loc_8 = (uintptr_t)((((struct o_100283c0_v7 *)loc_8) + (1)));
        loc_c = (uint32_t)loc_c + 0x14u;
        goto L_1004581f;
    }
    return eax;
L_1004581f:;
    esi = loc_c;
    goto L_10045827;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10045800(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmElem_fn_10045800((struct o_10003710_v59 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
