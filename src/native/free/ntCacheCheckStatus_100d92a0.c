/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d92a0 */
#define XI_TYPED
#include "ntCacheCheckStatus_100d92a0.h"

uintptr_t ntCacheCheckStatus(uint32_t pnx_entry, struct o_100d92a0_1 *arg1, struct o_10004ed0_0 *arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d92ae;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d92c1;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d92cb;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d92e2;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d9305;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d9311;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = 1u;
        goto L_100d9311;
    }
E_100d92ae:;
    t1 = arg1->f_46c;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
    t3 = (*out_edx);
    if (t2 != 0)
    {
        goto L_100d9305;
    }
    edx = t3;
E_100d92c1:;
    if (arg1->f_460 != 0)
    {
        eax = arg1->f_460;
        goto L_100d92e2;
    }
    eax = arg1->f_460;
E_100d92cb:;
    arg2->f_0 = eax;
    t4 = arg1->f_46c;
    XI_CALL_AT(-4, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t4);
    *out_esi = in_esi;
    return 0u;
L_100d92e2:;
E_100d92e2:;
    t5 = ((eax != 0xau) * 2u) - 1u;
    arg2->f_0 = t5;
    t6 = arg1->f_46c;
    XI_CALL_AT(-4, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6);
    *out_esi = in_esi;
    return 0u;
L_100d9305:;
E_100d9305:;
    arg2->f_0 = 1u;
    eax = 0u;
L_100d9311:;
E_100d9311:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntCacheCheckStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) ntCacheCheckStatus(((a0) == 0x100d92aeu ? 1u : (a0) == 0x100d92c1u ? 2u : (a0) == 0x100d92cbu ? 3u : (a0) == 0x100d92e2u ? 4u : (a0) == 0x100d9305u ? 5u : (a0) == 0x100d9311u ? 6u : 0u), (struct o_100d92a0_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
