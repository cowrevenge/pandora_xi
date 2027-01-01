/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3340 */
#define XI_TYPED
#include "gcCacheLoadUserMessage_100e3340.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void gcCacheLoadUserMessage(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-144)))
#define l_84 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-132)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_ac;
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    struct o_10010020_4 l_a0;
    struct o_10010020_4 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct x_YmMcb l_90;
    struct x_YmMcb l_84;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    l_94.f_0 = in_esi;
    l_98.f_0 = in_edi;
    if (arg1 != 0)
    {
        ((struct o_100013c0_t3 *)arg1)->f_0 = 0u;
    }
    ((struct o_100013c0_t3 *)arg2)->f_0 = 0u;
    if (g_10662dcc != 0)
    {
        ecx = g_10662dcc;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0u;
        l_a4.f_0 = 0x90u;
        l_a8.f_0 = (uintptr_t)(&l_90);
        l_ac.f_0 = (uintptr_t)(&g_10361d88);
        *out_eax = (uintptr_t)(&l_90);
        {
            l_a0.f_0 = 0u;
            l_9c.f_0 = 0u;
            *out_ecx = ecx;
            (XI_AT(-176) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&g_10361d88), (uintptr_t)(&l_90), 0x90u, out_ecx, out_edx));
            t1 = 0u;
        }
        if (t1 >= 0x90u)
        {
            l_9c.f_0 = arg3;
            l_a0.f_0 = (uintptr_t)(&l_84);
            l_a4.f_0 = arg2;
            t2 = l_4.f_0;
            ((struct o_100013c0_t3 *)arg1)->f_0 = t2;
            fn_10312090(arg2, (uintptr_t)(&l_84), arg3, (uintptr_t)(&l_84), (*out_edx), out_edx);
        }
    }
    return;
}

#undef fn_10312090
#undef l_4
#undef l_84
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheLoadUserMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheLoadUserMessage((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
