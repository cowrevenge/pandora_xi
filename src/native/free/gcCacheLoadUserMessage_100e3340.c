/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3340 */
#define XI_TYPED
#include "gcCacheLoadUserMessage_100e3340.h"

/* not converted yet: TextInputFiles_FileMngSubmitPathKind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPathKind1(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define TextInputFiles_FileMngSubmitPathKind1(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void TextInputFiles_FileMngSubmitPathKind1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPathKind1(sp, ...) (TextInputFiles_FileMngSubmitPathKind1)(__VA_ARGS__)
#endif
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
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-144)))
#define l_84 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-132)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_ac;
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uint32_t l_98;
    uint32_t l_94;
    struct x_YmMcb l_90;
    struct x_YmMcb l_84;
    uint32_t l_4;
#endif
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    l_94 = in_esi;
    l_98 = in_edi;
    if (arg1 != 0)
    {
        *((uint32_t *)arg1) = 0u;
    }
    *((uint32_t *)arg2) = 0u;
    if (g_10662dcc != 0)
    {
        ecx = g_10662dcc;
        l_9c = 0u;
        l_a0 = 0u;
        l_a4 = 0x90u;
        l_a8 = (uintptr_t)(&l_90);
        l_ac = (uintptr_t)(&g_10361d88);
        *out_eax = (uintptr_t)(&l_90);
        t1 = (TextInputFiles_FileMngSubmitPathKind1(-236, ecx, (uintptr_t)(&g_10361d88), (uintptr_t)(&l_90), 0x90u, out_ecx, out_edx), 0u);
        if (t1 >= 0x90u)
        {
            l_9c = arg3;
            l_a0 = (uintptr_t)(&l_84);
            l_a4 = arg2;
            t2 = l_4;
            *((uint32_t *)arg1) = t2;
            ((uint32_t)fn_10312090(arg2, (uintptr_t)(&l_84), arg3, (uintptr_t)(&l_84), (*out_edx), out_edx));
        }
    }
    return;
}

#undef TextInputFiles_FileMngSubmitPathKind1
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
