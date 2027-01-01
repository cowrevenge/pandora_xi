/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fcd0 */
#define XI_TYPED
#include "CRendererInputPin_QueryId_1025fcd0.h"
#include "wide_string_copy_10266090.h"

uint32_t CRendererInputPin_QueryId(uint32_t pnx_entry, void *self, struct o_10010020_4 *arg2, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10004f10_18 *t1;
    void *t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025fcd9;
        case 2:
            in_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025fce2;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025fcf0;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025fcf9;
        default:
            break;
    }
    if (arg2 != 0)
    {
        goto L_1025fce2;
    }
E_1025fcd9:;
    *out_esi = in_esi;
    return 0x80004003u;
L_1025fce2:;
E_1025fce2:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (struct o_10004f10_18 *)((struct o_10004f10_18 *)(XI_CALL_AT(-4, (uintptr_t)g_103294ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)8u)));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    arg2->f_0 = (uintptr_t)t1;
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_1025fcf9;
    }
    edx = t3;
E_1025fcf0:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x8007000eu;
L_1025fcf9:;
E_1025fcf9:;
    *out_edx = edx;
    wide_string_copy((uintptr_t)((void *)ecx), ((struct o_10004f10_18 *)eax), (struct o_10004f10_18 *)(&g_10385e28));
    t4 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_QueryId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CRendererInputPin_QueryId(((a0) == 0x1025fcd9u ? 1u : (a0) == 0x1025fce2u ? 2u : (a0) == 0x1025fcf0u ? 3u : (a0) == 0x1025fcf9u ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_10010020_4 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
