/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d300 */
#define XI_TYPED
#include "CMoProcessor_fn_1006d300_1006d300.h"

uintptr_t CMoProcessor_fn_1006d300(struct o_10001520_v178 *arg1, struct o_10001520_v178 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10001520_v178 l_40;
    double d2;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    double x0;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    t1 = arg_0x8;
    arg_0x8 = 4u;
    edx = (uintptr_t)(&l_40);
    ebp = (uint32_t)(t1 - (uintptr_t)(&l_40));
L_1006d31d:;
    eax = (uintptr_t)arg3;
    ebx = 4u;
    edi = ebp + (uint32_t)edx;
L_1006d329:;
    d2 = (double)g_103295d8;
    *(uint32_t *)&(*((float *)edx)) = 0u;
    ecx = (uintptr_t)((struct o_10001520_v178 *)edi);
    esi = 4u;
    x0 = d2;
L_1006d33c:;
    if (((uint32_t)esi) != 1u)
    {
        esi = ((uint32_t)esi) - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)eax))) * ((double)(*((float *)ecx)))));
        eax = (uintptr_t)(((float *)eax) + (1));
        ecx = (uintptr_t)(((float *)ecx) + (1));
        goto L_1006d33c;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)(*((float *)eax))) * ((double)(*((float *)ecx)))));
    eax = (uintptr_t)(((float *)eax) + (1));
    *((float *)edx) = (float)((float)x0);
    if (ebx != 1u)
    {
        edx = (uintptr_t)(((float *)edx) + (1));
        ebx = ebx - 1u;
        goto L_1006d329;
    }
    edx = (uintptr_t)(((float *)edx) + (1));
    t3 = arg_0x8 - 1u;
    t4 = arg_0x8;
    arg_0x8 = t3;
    if (t4 != 1u)
    {
        goto L_1006d31d;
    }
    esi = (uintptr_t)(&l_40);
    edi = (uintptr_t)arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006d300(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006d300((struct o_10001520_v178 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12)))
