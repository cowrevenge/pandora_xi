/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268ed0 */
#define XI_TYPED
#include "CDeferredCommand_Cancel_10268ed0.h"

uintptr_t CDeferredCommand_Cancel(uint32_t pnx_entry, struct o_10268ed0_1 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100057d0_v234 *t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10268edc;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10268ee5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10268ef2;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10268efb;
        default:
            break;
    }
E_10268ed0:;
    if (arg1->f_4 != 0)
    {
        ecx = (uintptr_t)arg1->f_4;
        goto L_10268ee5;
    }
E_10268edc:;
    *out_esi = in_esi;
    return 0x80040234u;
L_10268ee5:;
E_10268ee5:;
    *out_eax = (uintptr_t)(*((struct o_100057d0_v234 **)ecx));
    *out_edx = (uintptr_t)(((struct o_n18709 *)((unsigned char *)arg1 - 12)));
    t1 = *((struct o_100057d0_v234 **)ecx);
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100057d0_v234 **)ecx), (uintptr_t)(((struct o_n18709 *)((unsigned char *)arg1 - 12))));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
    E_10268ef2:;
        arg1->f_4 = 0;
        eax = 0u;
    }
E_10268efb:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_Cancel(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) CDeferredCommand_Cancel(((a0) == 0x10268edcu ? 1u : (a0) == 0x10268ee5u ? 2u : (a0) == 0x10268ef2u ? 3u : (a0) == 0x10268efbu ? 4u : 0u), (struct o_10268ed0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
