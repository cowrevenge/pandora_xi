/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a110 */
#define XI_TYPED
#include "text_do__expand_a_1010a110.h"

/* not converted yet: GNString__expand */
#ifdef XI_JUDGE32
#include "GNString__expand_101091d0.h"
#ifdef XI_STACK
#define GNString__expand(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(GNString__expand)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define GNString__expand(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(GNString__expand)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t GNString__expand(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__expand(sp, ...) (GNString__expand)(__VA_ARGS__)
#endif
uint32_t text_do__expand_a(struct o_10109160_4 *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d2;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t3;
    uintptr_t t4;
    double x0;
    double x1;
    d1 = (double)arg_0x4;
    if (!(d1 < ((double)g_103295d8)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        edx = arg2 + 2u;
        x0 = (double)arg_0x4;
    }
    else
    {
        eax = arg2;
        edx = arg2 + 3u;
        x0 = -((double)arg_0x4);
    }
    if ((xi_fsw(x0, (double)g_10329cec, (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        x1 = (double)g_10329cec;
        goto L_1010a166;
    }
    eax = xi_fsw(x0, (double)g_10329cec, (*pnx_top), 2u, in_fswx) & 0x100u;
    x1 = (double)g_10329cec;
L_1010a152:;
    d2 = xi_fr(pnx_fcw, x1 * ((double)g_10329cec));
    if ((xi_fsw(x0, d2, (*pnx_top), 2u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(x0, d2, (*pnx_top), 2u, in_fswx) & 0x100u;
        edx = (uint32_t)edx + 1u;
        x1 = xi_fr(pnx_fcw, x1 * ((double)g_10329cec));
        goto L_1010a152;
    }
    edx = (uint32_t)edx + 1u;
    x1 = xi_fr(pnx_fcw, x1 * ((double)g_10329cec));
L_1010a166:;
    *out_edx = edx;
    t3 = ((uint32_t)GNString__expand(-8, 0x0u, (uintptr_t)self, edx, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

#undef GNString__expand

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_do__expand_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) text_do__expand_a((struct o_10109160_4 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20)))
