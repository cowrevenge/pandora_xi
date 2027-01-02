/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efdea */
#define XI_TYPED
#include "D3DX_png_get_IHDR_102efdea.h"
#include "D3DX_png_warning_102ef252.h"

uint32_t D3DX_png_get_IHDR(struct o_10004ed0_0 *arg4, uint32_t *arg5, uintptr_t *arg6, struct o_100013c0_t3 *arg7, struct o_100013c0_t3 *arg8, struct o_100013c0_t3 *arg9, struct o_102ef28c_0 *arg1, struct o_102efdea_7 *arg2, uint32_t *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_102efeb5;
    }
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_102efeb5;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_102efeb5;
    }
    if (arg4 == 0)
    {
        edx = (uintptr_t)arg4;
        goto L_102efeb5;
    }
    if (arg5 == 0)
    {
        edx = (uintptr_t)arg4;
        goto L_102efeb5;
    }
    if (arg6 == 0)
    {
        edx = (uintptr_t)arg4;
        goto L_102efeb5;
    }
    *arg3 = arg2->f_0;
    t1 = arg2->f_4;
    arg4->f_0 = t1;
    t2 = arg2->f_18;
    *arg5 = t2;
    t3 = arg2->f_19;
    *arg6 = t3;
    if (arg8 != 0)
    {
        t4 = arg2->f_1a;
        arg8->f_0 = t4;
    }
    if (arg9 != 0)
    {
        t5 = arg2->f_1b;
        arg9->f_0 = t5;
    }
    if (arg7 != 0)
    {
        t6 = arg2->f_1c;
        arg7->f_0 = t6;
    }
    if (*arg6 != 3u)
    {
        ecx = *arg6;
        eax = (((uint32_t)((int8_t)ecx)) & 2u) | 1u;
    }
    else
    {
        ecx = *arg6;
        eax = 1u;
    }
    if (((uint32_t)ecx & 4u) != 0u)
    {
        eax = eax + 1u;
    }
    t7 = xi_divu(0x7fffffffu, (uint32_t)(((int32_t)(((*arg5) * eax) + 7u)) >> 3u));
    t8 = xi_modu(0x7fffffffu, (uint32_t)(((int32_t)(((*arg5) * eax) + 7u)) >> 3u));
    if ((*arg3) <= t7)
    {
        edx = t8;
    }
    else
    {
        ecx = (uint32_t)(((int32_t)(((*arg5) * eax) + 7u)) >> 3u);
        eax = t7;
        edx = t8;
        ((XI_AT(-24) D3DX_png_warning(0u, (struct o_102ef252_1 *)arg1, (uintptr_t)(&g_10348094), in_eax, edx, out_edx)), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
    eax = 1u;
L_102efeb7:;
    *out_edx = edx;
    return eax;
L_102efeb5:;
    eax = 0u;
    goto L_102efeb7;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_get_IHDR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) D3DX_png_get_IHDR((struct o_10004ed0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (struct o_102ef28c_0 *)(uintptr_t)(a6), (struct o_102efdea_7 *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
