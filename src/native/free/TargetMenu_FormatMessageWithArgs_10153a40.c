/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153a40 */
#define XI_TYPED
#include "TargetMenu_FormatMessageWithArgs_10153a40.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_GetEntryWord3E */
#ifdef XI_JUDGE32
#include "TargetMenu_GetEntryWord3E_10153100.h"
#define TargetMenu_GetEntryWord3E(a0, a1, a2) (TargetMenu_GetEntryWord3E)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TargetMenu_GetEntryWord3E(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: TargetMenu_ExpandMessageCodes */
#ifdef XI_JUDGE32
#include "TargetMenu_ExpandMessageCodes_10153310.h"
#ifdef XI_STACK
#define TargetMenu_ExpandMessageCodes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(TargetMenu_ExpandMessageCodes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define TargetMenu_ExpandMessageCodes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(TargetMenu_ExpandMessageCodes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t TargetMenu_ExpandMessageCodes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_ExpandMessageCodes(sp, ...) (TargetMenu_ExpandMessageCodes)(__VA_ARGS__)
#endif
uint32_t TargetMenu_FormatMessageWithArgs(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg5, struct o_10001e70_v183 *arg6, uintptr_t arg1, struct o_10002f00_r *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10001e70_v183 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(uintptr_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(uintptr_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uintptr_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uintptr_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 ((uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_40 ((uint32_t *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_a4;
    uintptr_t l_a0;
    uintptr_t l_9c;
    uintptr_t l_98;
    uintptr_t l_94;
    uintptr_t l_90;
    uintptr_t l_8c;
    uintptr_t l_88;
    uintptr_t l_84;
    uint32_t l_80[16];
    uint32_t l_40[16];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8c;
            in_esi = l_88;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = l_8c;
            *out_esi = l_88;
            goto E_10153a67;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8c;
            in_esi = l_88;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = l_8c;
            *out_esi = l_88;
            goto E_10153a7b;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8c;
            in_esi = l_88;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = l_8c;
            *out_esi = l_88;
            goto E_10153a89;
        case 4:
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10153aa3;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10153aa6;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10153ab5;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8c;
            in_esi = l_88;
            in_ebx = l_84;
            *out_ebx = l_84;
            *out_edi = l_8c;
            *out_esi = l_88;
            goto E_10153ae3;
        default:
            break;
    }
E_10153a40:;
    l_84 = in_ebx;
    l_88 = in_esi;
    l_8c = in_edi;
    l_90 = arg4;
    l_94 = arg3;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-140, 0u, arg4, 0u, arg3, arg4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10153ae3;
    }
    edx = t2;
E_10153a67:;
    if (((int32_t)arg5) <= 0)
    {
        esi = (uintptr_t)arg6;
        goto L_10153a89;
    }
    eax = 0u;
    esi = (uintptr_t)arg6;
L_10153a7b:;
E_10153a7b:;
    t3 = *((uint32_t *)esi);
    l_40[(int32_t)eax] = t3;
    if (((int32_t)(eax + 1u)) < ((int32_t)arg5))
    {
        eax = eax + 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_10153a7b;
    }
    edx = t3;
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
L_10153a89:;
E_10153a89:;
    l_90 = arg4;
    t4 = (&g_10578498.a_68[0].f_48)[(int32_t)((uint32_t)arg3)];
    l_94 = t4;
    *out_eax = t4;
    t5 = (TargetMenu_GetEntryWord3E(t4, arg4, out_eax), (uint32_t)(*out_eax));
    if (((int16_t)t5) > 0)
    {
        edx = (uint32_t)((int16_t)t5);
    E_10153aa3:;
        eax = 0u;
        ecx = (uint32_t)esi - 4u;
    L_10153aa6:;
    E_10153aa6:;
        t6 = ((struct o_100ca9b0_v31 *)ecx)[1].f_0;
        l_80[(int32_t)eax] = t6;
        if (((int32_t)(eax + 1u)) < ((int32_t)edx))
        {
            eax = eax + 1u;
            ecx = (uintptr_t)((((struct o_100ca9b0_v31 *)ecx) + (1)));
            goto L_10153aa6;
        }
    }
E_10153ab5:;
    l_90 = (uintptr_t)(l_80);
    l_94 = (uintptr_t)(l_40);
    l_98 = arg4;
    l_9c = arg3;
    l_a0 = (uintptr_t)arg2;
    l_a4 = arg1;
    *out_eax = (uintptr_t)arg2;
    *out_edx = (uintptr_t)(l_40);
    t7 = ((uint32_t)TargetMenu_ExpandMessageCodes(-168, 0x0u, arg1, (uintptr_t)arg2, arg3, arg4, (uintptr_t)(l_40), (uintptr_t)(l_80), edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, arg1, (uintptr_t)arg2, arg3, arg4, (uintptr_t)(l_40), (uintptr_t)(l_80), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (uint32_t)(*out_edx);
    *out_ebx = l_84;
    *out_esi = l_88;
    *out_edi = l_8c;
    *out_edx = t8;
    return t7;
L_10153ae3:;
E_10153ae3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef StringPageDestroyAll
#undef TargetMenu_GetEntryWord3E
#undef TargetMenu_ExpandMessageCodes
#undef l_40
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FormatMessageWithArgs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) TargetMenu_FormatMessageWithArgs(((a0) == 0x10153a67u ? 1u : (a0) == 0x10153a7bu ? 2u : (a0) == 0x10153a89u ? 3u : (a0) == 0x10153aa3u ? 4u : (a0) == 0x10153aa6u ? 5u : (a0) == 0x10153ab5u ? 6u : (a0) == 0x10153ae3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002f00_r *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (struct o_10001e70_v183 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
