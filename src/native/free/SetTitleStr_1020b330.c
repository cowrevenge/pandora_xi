/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b330 */
#define XI_TYPED
#include "SetTitleStr_1020b330.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t SetTitleStr(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)((uint32_t)arg2 - 1u)) < 0)
        {
            eax = arg2;
        }
        else
        {
            edx = arg1;
            esi = ((uint32_t)arg1 + ((uint32_t)arg2 * 0x54u)) - 0xcu;
            edi = arg2;
        L_1020b358:;
            if ((*((struct o_1020b330_v12 **)esi)) == 0)
            {
                eax = (uintptr_t)(*((struct o_1020b330_v12 **)esi));
            }
            else
            {
                eax = (uintptr_t)(*((struct o_1020b330_v12 **)esi));
                if (((struct o_1020b330_v12 *)eax)->f_0 != 1u)
                {
                    ecx = ((struct o_1020b330_v12 *)eax)->f_0;
                    goto L_1020b375;
                }
                if (g_106644e4 == 0)
                {
                    goto L_1020b38f;
                }
                ecx = g_106644e4;
                t1 = ((struct o_1020a420_v4 *)ecx)->f_c_4;
                ecx = t1;
                loc_c = t1;
            L_1020b37e:;
                *out_edx = edx;
                t3 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&((struct o_1020b330_v12 *)eax)->p_4), (uintptr_t)(&g_10385a20), in_ebp, edx, (uintptr_t)((struct o_1020b330_v12 **)esi), (uintptr_t)((struct o_1020b330_v12 **)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&((struct o_1020b330_v12 *)eax)->p_4), (uintptr_t)(&g_10385a20)));
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
        L_1020b38f:;
            if (edi != 1u)
            {
                esi = (uintptr_t)(((struct o_n22504 *)((unsigned char *)((struct o_1020b330_v12 **)esi) - XI_BY(84, 88))));
                edi = (uint32_t)edi - 1u;
                goto L_1020b358;
            }
        }
    }
    return eax;
L_1020b375:;
    if (((uint32_t)ecx) != 2u)
    {
        goto L_1020b38f;
    }
    t2 = ((struct o_1020b330_v12 *)eax)->f_48;
    edx = t2;
    loc_c = t2;
    goto L_1020b37e;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetTitleStr(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) SetTitleStr((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
