/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqIOSwapBytes_10292150.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqIOSwapBytes(void *self, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if ((uint32_t)arg2 <= 1u)
    {
        eax = in_eax;
    }
    else
    {
        if ((uint32_t)arg2 & 1u)
        {
            *out_eax = in_eax;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            {
                l_14.f_0 = (uintptr_t)(&g_103bb100);
                t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            {
                l_18.f_0 = (uintptr_t)(&g_103b27fc);
                sq_debug_printf(-32, (uintptr_t)(&g_103bb0cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb0cc));
            }
        }
        if (arg_0xc == 0)
        {
            eax = (uint32_t)arg2 >> 1u;
        }
        else
        {
            edx = arg_0xc;
            t4 = arg_0x4;
            arg_0xc = t4;
            arg_0x4 = edx;
            ecx = t4;
            ebp = (uint32_t)arg2 - (uint32_t)t4;
            edi = t4;
            loc_4 = (uint32_t)arg2 - (uint32_t)t4;
        L_102921ad:;
            if (((uint32_t)arg2 >> 1u) != 0u)
            {
                ebx = arg2;
                ebp = ebp + (uint32_t)ecx;
                esi = 0u;
            L_102921b5:;
                t5 = *(uint8_t *)((unsigned char *)((struct o_10292150_v29 *)ecx));
                t6 = *(uint8_t *)((intptr_t)(int32_t)ebp + edi - (intptr_t)(int32_t)esi - 1);
                *(uint8_t *)((unsigned char *)((struct o_10292150_v29 *)ecx)) = (uint8_t)((uint8_t)t6);
                *(uint8_t *)((intptr_t)(int32_t)ebp + edi - (intptr_t)(int32_t)esi - 1) = (uint8_t)((uint8_t)t5);
                if ((esi + 1u) < ((uint32_t)arg2 >> 1u))
                {
                    ecx = (uintptr_t)(((unsigned char *)((struct o_10292150_v29 *)ecx) + XI_BY(0x1, 0x5)));
                    edx = ((uint32_t)edx & 0xffffff00u) | t5;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | t6;
                    esi = esi + 1u;
                    goto L_102921b5;
                }
                ecx = arg_0xc;
                ebp = loc_4;
            }
            t7 = arg_0x4;
            arg_0xc = (uint32_t)arg2 + (uint32_t)ecx;
            arg_0x4 = (uint32_t)t7 - 1u;
            if (t7 != 1u)
            {
                ecx = (uint32_t)arg2 + (uint32_t)ecx;
                edx = (uint32_t)t7 - 1u;
                goto L_102921ad;
            }
            eax = (uint32_t)arg2 >> 1u;
        }
    }
    return eax;
}

#undef sq_debug_printf
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqIOSwapBytes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) sqIOSwapBytes((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
