/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e32d0 */
#define XI_TYPED
#include "gcCacheSaveUserMessage_100e32d0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "fn_10312090_10312090.h"

void gcCacheSaveUserMessage(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-144)))
#define l_84 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-132)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10001520_v178 l_90;
    struct x_YmMcb l_84;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    if (g_10662dcc != 0)
    {
        l_94.f_0 = in_edi;
        edi = (uintptr_t)(&l_90);
        eax = 0u;
        ecx = 0x24u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_98.f_0 = 0x80u;
        l_9c.f_0 = arg2;
        l_a0.f_0 = (uintptr_t)(&l_84);
        l_4.f_0 = arg1;
        *out_edx = (uintptr_t)(&l_84);
        fn_10312090((struct o_10001520_v178 *)(&l_84), arg2, 0x80u, arg1, (*out_edx), out_edx);
        t1 = (*out_edx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 0x90u;
        l_a4.f_0 = (uintptr_t)(&l_90);
        l_a8.f_0 = (uintptr_t)(&g_10361d88);
        {
            l_9c.f_0 = 0u;
            l_98.f_0 = 0u;
            *out_ecx = g_10662dcc;
            (XI_AT(-172) TextInputFiles_FileMngSubmitPathKind3(reg_eax, (uintptr_t)(&g_10361d88), (uintptr_t)(&l_90), 0x90u, out_ecx, out_edx));
        }
    }
    return;
}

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
