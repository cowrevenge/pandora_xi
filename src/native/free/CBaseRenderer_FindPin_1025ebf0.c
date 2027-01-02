/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ebf0 */
#define XI_TYPED
#include "CBaseRenderer_FindPin_1025ebf0.h"
#include "wide_string_compare_102660f0.h"

uint32_t CBaseRenderer_FindPin(uint32_t pnx_entry, void *self, struct o_100446a0_v319 **arg1, struct o_10004f10_18 *arg2, struct o_10005a40_v6146 *arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100446a0_v319 *t3;
    struct o_1025ebf0_8 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ebf9;
        case 2:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec02;
        case 3:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec11;
        case 4:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec15;
        case 5:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec22;
        case 6:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec26;
        case 7:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec31;
        case 8:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec37;
        case 9:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec41;
        case 10:
            eax = (uintptr_t)((struct o_1025ebf0_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025ec47;
        default:
            break;
    }
    if (arg3 != 0)
    {
        goto L_1025ec02;
    }
E_1025ebf9:;
    *out_esi = in_esi;
    return 0x80004003u;
L_1025ec02:;
E_1025ec02:;
    *out_edx = in_edx;
    t1 = wide_string_compare((uintptr_t)self, arg2, (struct o_10004f10_18 *)(&g_10385e28), (uintptr_t)arg2);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_1025ec11:;
    if (eax != 0)
    {
        goto L_1025ec47;
    }
E_1025ec15:;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1[-3];
    t3 = arg1[-3];
    t4 = (struct o_1025ebf0_8 *)XI_CALL_AT(-4, (uintptr_t)t3->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(arg1 + (-3)), (uintptr_t)0u, 1u, (uintptr_t)eax);
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
E_1025ec22:;
    if (eax == 0)
    {
        goto L_1025ec37;
    }
E_1025ec26:;
    arg3->f_0 = (uintptr_t)(&((struct o_1025ebf0_v40 *)eax)->f_c);
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)((struct o_1025ebf0_v40 *)eax)->f_c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025ebf0_v40 *)eax)->f_c, (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_1025ebf0_v40 *)eax)->f_c));
    t6 = (*out_edx);
    edx = t6;
E_1025ec31:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_1025ec37:;
E_1025ec37:;
    arg3->f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)(*(struct o_1000d400_0 **)XI_NARROW((uintptr_t)0u))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*(uint32_t *)XI_NARROW((uintptr_t)0u)), (uintptr_t)0u, 1u, (uintptr_t)0u);
    t7 = (*out_edx);
    edx = t7;
E_1025ec41:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_1025ec47:;
E_1025ec47:;
    arg3->f_0 = 0u;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return 0x80040216u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_FindPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CBaseRenderer_FindPin(((a0) == 0x1025ebf9u ? 1u : (a0) == 0x1025ec02u ? 2u : (a0) == 0x1025ec11u ? 3u : (a0) == 0x1025ec15u ? 4u : (a0) == 0x1025ec22u ? 5u : (a0) == 0x1025ec26u ? 6u : (a0) == 0x1025ec31u ? 7u : (a0) == 0x1025ec37u ? 8u : (a0) == 0x1025ec41u ? 9u : (a0) == 0x1025ec47u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_100446a0_v319 **)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10005a40_v6146 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
