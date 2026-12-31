/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e32d0 */
#define XI_TYPED
#include "gcCacheSaveUserMessage_100e32d0.h"

/* not converted yet: TextInputFiles_FileMngSubmitPathKind3 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPathKind3(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define TextInputFiles_FileMngSubmitPathKind3(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void TextInputFiles_FileMngSubmitPathKind3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPathKind3(sp, ...) (TextInputFiles_FileMngSubmitPathKind3)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void gcCacheSaveUserMessage(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (-144)))
#define l_84 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-132)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_a8;
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uint32_t l_98;
    uintptr_t l_94;
    struct o_10001e70_v183 l_90;
    struct x_YmMcb l_84;
    uintptr_t l_4;
#endif
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    if (g_10662dcc != 0)
    {
        l_94 = in_edi;
        edi = (uintptr_t)(&l_90);
        eax = 0u;
        ecx = 0x24u;
        while (ecx)
        {
            *((uint32_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_98 = 0x80u;
        l_9c = arg2;
        l_a0 = (uintptr_t)(&l_84);
        l_4 = arg1;
        *out_edx = (uintptr_t)(&l_84);
        ((uint32_t)fn_10312090((uintptr_t)(&l_84), arg2, 0x80u, arg1, (*out_edx), out_edx));
        t1 = (*out_edx);
        l_98 = 0u;
        l_9c = 0u;
        l_a0 = 0x90u;
        l_a4 = (uintptr_t)(&l_90);
        l_a8 = (uintptr_t)(&g_10361d88);
        (TextInputFiles_FileMngSubmitPathKind3(-232, g_10662dcc, (uintptr_t)(&g_10361d88), (uintptr_t)(&l_90), 0x90u, out_ecx, out_edx), 0u);
    }
    return;
}

#undef TextInputFiles_FileMngSubmitPathKind3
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSaveUserMessage(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) gcCacheSaveUserMessage((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
