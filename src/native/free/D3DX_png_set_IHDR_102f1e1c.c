/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1e1c */
#define XI_TYPED
#include "D3DX_png_set_IHDR_102f1e1c.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_set_IHDR(uintptr_t self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, struct o_102ef28c_0 *arg1, struct o_102f1e1c_8 *arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        if (arg2 == 0)
        {
            edx = in_edx;
        }
        else
        {
            arg2->f_1a = (uint8_t)((uint8_t)arg8);
            arg2->f_4 = arg4;
            arg2->f_1b = (uint8_t)((uint8_t)arg9);
            arg2->f_0 = arg3;
            arg2->f_18 = (uint8_t)((uint8_t)arg5);
            arg2->f_19 = (uint8_t)((uint8_t)arg6);
            arg2->f_1c = (uint8_t)((uint8_t)arg7);
            if (((uint8_t)arg6) == 3u)
            {
                goto L_102f1e6d;
            }
            if ((arg6 & 2u) == 0u)
            {
                goto L_102f1e6d;
            }
            arg2->f_1d = (uint8_t)3u;
        L_102f1e71:;
            if ((arg6 & 4u) == 0u)
            {
                of = 0u;
            }
            else
            {
                arg2->f_1d = (uint8_t)((uint8_t)(arg2->f_1d + 1u));
                of = ((uint8_t)(arg2->f_1d + 1u)) == 0x80u;
            }
            t1 = arg2->f_1d;
            eax = (arg4 & 0xffffff00u) | t1;
            ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg5)));
            cf = 0u;
            {
                {
                    int32_t p = ((int32_t)((int8_t)eax)) * ((int32_t)((int8_t)((uint8_t)ecx)));
                    eax = (eax & 0xFFFF0000u) | (p & 0xFFFFu);
                    cf = of = p != ((int32_t)((int8_t)p));
                }
            }
            arg2->f_1e = (uint8_t)((uint8_t)eax);
            t2 = xi_divu(0x7fffffffu, (uint32_t)(((int32_t)(((uint8_t)eax) + 7u)) >> 3u));
            t3 = xi_modu(0x7fffffffu, (uint32_t)(((int32_t)(((uint8_t)eax) + 7u)) >> 3u));
            if (arg3 <= t2)
            {
                ecx = (uint8_t)eax;
                edx = t3;
                t5 = ((ecx * arg3) + 7u) >> 3u;
                arg2->f_c = t5;
            }
            else
            {
                ecx = (uint8_t)eax;
                eax = t2;
                edx = t3;
                ((XI_AT(-24) D3DX_png_warning(0u, (struct o_102ef252_1 *)arg1, (uintptr_t)(&g_10348134), in_eax, edx, out_edx)), 0u);
                t4 = (uint32_t)(*out_edx);
                arg2->f_c = 0u;
                edx = t4;
            }
        }
    }
    *out_edx = (uint32_t)edx;
    return;
L_102f1e6d:;
    arg2->f_1d = (uint8_t)1u;
    goto L_102f1e71;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_IHDR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) D3DX_png_set_IHDR((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (struct o_102ef28c_0 *)(uintptr_t)(a7), (struct o_102f1e1c_8 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
