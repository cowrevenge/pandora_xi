/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267300 */
#define XI_TYPED
#include "CPosPassThru_GetPeerSeeking_10267300.h"

uint32_t CPosPassThru_GetPeerSeeking(uint32_t pnx_entry, struct o_10267300_1 *self, uintptr_t in_edi, uintptr_t in_esi, struct x_XiDateTime *machine_edi, uintptr_t machine_esi, struct o_10245db0_2 **arg_0x4, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10267300_1 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10267300_1 *l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10245db0_2 **t1;
    struct o_100013c0_v172 **t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10245db0_2 **t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            self = l_4;
            *out_edi = l_8.f_0;
            goto E_1026731a;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            self = l_4;
            *out_edi = l_8.f_0;
            goto E_1026731e;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            self = l_4;
            *out_edi = l_8.f_0;
            goto E_10267328;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1026733c;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10267348;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1026734d;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10267357;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_edi;
    t1 = arg_0x4;
    *t1 = 0;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    t2 = self->f_18;
    l_10.f_0 = (uintptr_t)t2;
    *out_eax = (uintptr_t)t2;
    t3 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(*t2) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)(*t2), (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&arg_at_4));
    eax = t3;
    edi = (uintptr_t)t1;
E_1026731a:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10267328;
    }
E_1026731e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004001u;
L_10267328:;
E_10267328:;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = (uintptr_t)(&g_1033e878);
    t4 = (uintptr_t)arg_0x4;
    l_18.f_0 = t4;
    *out_eax = t4;
    *out_edx = (uintptr_t)(&l_4);
    t5 = XI_CALL_AT(-12, (uintptr_t)(*arg_0x4)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg_0x4), (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)(&g_1033e878), (uintptr_t)(&l_4));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1026733c:;
    t7 = arg_0x4;
    l_10.f_0 = (uintptr_t)t7;
    XI_CALL_AT(-12, (uintptr_t)(*t7)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t7), (uintptr_t)0u, 1u, (uintptr_t)t7);
    esi = eax;
E_10267348:;
    if (((int32_t)esi) >= 0)
    {
        esi = l_c.f_0;
        goto L_10267357;
    }
    esi = l_c.f_0;
E_1026734d:;
    *out_esi = esi;
    *out_edi = l_8.f_0;
    return 0x80004001u;
L_10267357:;
E_10267357:;
    t8 = (uintptr_t)l_4;
    ((struct o_10004ed0_0 *)edi)->f_0 = t8;
    *out_esi = esi;
    *out_edi = l_8.f_0;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_GetPeerSeeking(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CPosPassThru_GetPeerSeeking(((a0) == 0x1026731au ? 1u : (a0) == 0x1026731eu ? 2u : (a0) == 0x10267328u ? 3u : (a0) == 0x1026733cu ? 4u : (a0) == 0x10267348u ? 5u : (a0) == 0x1026734du ? 6u : (a0) == 0x10267357u ? 7u : 0u), (struct o_10267300_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_XiDateTime *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10245db0_2 **)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
