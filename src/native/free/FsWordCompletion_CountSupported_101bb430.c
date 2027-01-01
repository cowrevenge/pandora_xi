/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb430 */
#define XI_TYPED
#include "FsWordCompletion_CountSupported_101bb430.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "MenuPanels_IsBitSetForId_1022aff0.h"
#include "TargetMenu_GetCount_101549e0.h"

/* not converted yet: TargetMenu_GetWordAt */
#ifdef XI_JUDGE32
#include "TargetMenu_GetWordAt_101549f0.h"
#define TargetMenu_GetWordAt(a0, a1, a2) (TargetMenu_GetWordAt)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TargetMenu_GetWordAt(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsWordCompletion_CountSupported(uint32_t pnx_entry, void *self, struct o_101bb430_2 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10005130_9 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_101bb430_v53 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb44e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb45b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb46f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb476;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb477;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb480;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb488;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101bb48d;
        default:
            break;
    }
    {
        pnx_callee_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_101bb430_v53 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TargetMenu_GetCount((uintptr_t *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) <= 0)
    {
        ebx = 0u;
        loc_4 = t3;
        goto L_101bb48d;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = 0u;
    esi = 0u;
    edi = (uintptr_t)t1;
    loc_4 = t3;
L_101bb44e:;
E_101bb44e:;
    *out_eax = (uintptr_t)((struct o_101bb2b0_10 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t6 = ((XI_AT(-24) MenuPanels_IsBitSetForId(esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_101bb477;
    }
    eax = t6;
    edx = t8;
E_101bb45b:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (TargetMenu_GetWordAt((uintptr_t)((struct o_10005130_9 *)edi), esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)((uint16_t)t9)) < 385)
    {
        ecx = t10;
        edx = t11;
        goto L_101bb476;
    }
    eax = (uint16_t)t9;
    ecx = t10;
    edx = t11;
E_101bb46f:;
    if (((int32_t)eax) <= 387)
    {
        goto L_101bb480;
    }
L_101bb476:;
E_101bb476:;
    ebx = (uint32_t)ebx + 1u;
L_101bb477:;
E_101bb477:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)loc_4))
    {
        eax = loc_4;
        esi = (uint32_t)esi + 1u;
        goto L_101bb44e;
    }
L_101bb480:;
E_101bb480:;
    if (((int32_t)ebx) >= 254)
    {
    E_101bb488:;
        ebx = 0xfeu;
    }
L_101bb48d:;
E_101bb48d:;
    arg1->f_44 = ebx;
    arg1->f_48 = (uint32_t)((uint32_t)ebx * 8u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef TargetMenu_GetWordAt
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_CountSupported(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FsWordCompletion_CountSupported(((a0) == 0x101bb44eu ? 1u : (a0) == 0x101bb45bu ? 2u : (a0) == 0x101bb46fu ? 3u : (a0) == 0x101bb476u ? 4u : (a0) == 0x101bb477u ? 5u : (a0) == 0x101bb480u ? 6u : (a0) == 0x101bb488u ? 7u : (a0) == 0x101bb48du ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_101bb430_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10005130_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
