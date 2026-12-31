/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006e260 */
#define XI_TYPED
#include "CMoProcessor_fn_1006e260_1006e260.h"

/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#ifdef XI_STACK
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103134c6(sp, ...) (fn_103134c6)(__VA_ARGS__)
#endif
uintptr_t CMoProcessor_fn_1006e260(uintptr_t self, struct o_10001e70_v183 *arg1, uint32_t in_df, uint32_t in_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double d2;
    double d3;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    if (g_1047cd0a & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047cd0a;
        *(uint32_t *)&g_1047cd10 = 0x3f800000u;
        g_1047cd0a = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        *(uint32_t *)&g_1047cd14 = 0u;
        g_1047cd18 = 0u;
        g_1047cd1c = 0u;
        *(uint32_t *)&g_1047cd20 = 0u;
        *(uint32_t *)&g_1047cd24 = 0x3f800000u;
        g_1047cd28 = 0u;
        g_1047cd2c = 0u;
        g_1047cd30 = 0u;
        g_1047cd34 = 0u;
        g_1047cd38 = 0x3f800000u;
        g_1047cd3c = 0u;
        g_1047cd40 = 0u;
        g_1047cd44 = 0u;
        g_1047cd48 = 0u;
        g_1047cd4c = 0x3f800000u;
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        ((uint32_t)fn_103134c6(-8, (uintptr_t)c_1006e370, 0u, edx, 0u, ecx, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    d2 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    g_1047cd24 = (float)d2;
    g_1047cd10 = (float)d2;
    d3 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    g_1047cd14 = (float)d3;
    g_1047cd20 = (float)(-d3);
    esi = (uintptr_t)(&g_1047cd10);
    edi = (uintptr_t)arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (uint32_t)edx;
    return (uintptr_t)arg1;
}

#undef fn_103134c6

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006e260(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoProcessor_fn_1006e260((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))))
