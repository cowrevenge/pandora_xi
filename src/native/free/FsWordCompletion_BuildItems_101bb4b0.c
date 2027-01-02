/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb4b0 */
#define XI_TYPED
#include "FsWordCompletion_BuildItems_101bb4b0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "MenuPanels_IsBitSetForId_1022aff0.h"
#include "TargetMenu_GetCount_101549e0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "TargetMenu_GetWordAt_101549f0.h"

void FsWordCompletion_BuildItems(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101bb4b0_v111 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_101bb4b0_v111 *l_c;
    uintptr_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_c;
    struct o_101bb4b0_v79 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb4ef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb4f3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb4fd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb50a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb51a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb520;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb527;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb530;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb535;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb53b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb53f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb575;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb582;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb58c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            self = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101bb594;
        default:
            break;
    }
    {
        pnx_callee_eax = in_eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-36) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_101bb4b0_v79 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TargetMenu_GetCount((uintptr_t *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) > 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_c = (uintptr_t)t1;
        loc_4 = t3;
    E_101bb4ef:;
        esi = 0u;
        edi = 0u;
        loc_10 = 0u;
    L_101bb4f3:;
    E_101bb4f3:;
        if (((int32_t)esi) >= ((int32_t)arg2))
        {
            goto L_101bb582;
        }
    E_101bb4fd:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            t6 = ((XI_AT(-40) MenuPanels_IsBitSetForId(edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            ecx = t7;
            edx = t8;
            goto L_101bb575;
        }
        eax = t6;
        edx = t8;
    E_101bb50a:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t9 = (TargetMenu_GetWordAt((struct o_100215c0_v83 *)((struct o_101bb4b0_v111 *)loc_c), edi, &pnx_callee_eax), pnx_callee_eax);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (((uint16_t)t9) < 0x181u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            goto L_101bb520;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
    E_101bb51a:;
        if (((uint16_t)eax) <= 0x183u)
        {
            goto L_101bb582;
        }
    L_101bb520:;
    E_101bb520:;
        if (((uint16_t)eax) != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg3);
        E_101bb530:;
            if (((uint8_t)((uint32_t)eax >> 8u)) != 0u)
            {
                goto L_101bb58c;
            }
        E_101bb535:;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 2u));
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 0xffu));
        L_101bb53b:;
        E_101bb53b:;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg3);
        E_101bb527:;
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 0xffu));
        }
    L_101bb53f:;
    E_101bb53f:;
        t12 = ((((((uint32_t)ecx & 0xff00ffffu) | ((uint32_t)edx << 0x10u)) & 0xffffffu) | ((uint32_t)eax << 0x18u)) & 0xffff00ffu) | (((uint32_t)((struct o_101bb1a0_0 *)self)->f_4_1) << 8u);
        t13 = ((struct o_101bb1a0_0 *)self)->f_4_1;
        *(uint32_t *)(arg1 + esi) = t12;
        *out_eax = eax;
        *out_edx = t12;
        t14 = (uintptr_t)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)((struct o_101bb4b0_v111 *)loc_c), edi, (*out_eax), (uintptr_t)((struct o_101bb4b0_v111 *)loc_c), (*out_edx), edi, out_edx);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *(uintptr_t *)(arg1 + esi + 4) = t14;
        esi = (uint32_t)esi + 8u;
        loc_10 = ((((((uint32_t)ecx & 0xff00ffffu) | ((uint32_t)edx << 0x10u)) & 0xffffffu) | ((uint32_t)eax << 0x18u)) & 0xffff00ffu) | (t13 << 8u);
        ecx = t15;
        edx = t16;
    L_101bb575:;
    E_101bb575:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)loc_4))
        {
            eax = loc_4;
            edi = (uint32_t)edi + 1u;
            goto L_101bb4f3;
        }
    }
L_101bb582:;
E_101bb582:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101bb58c:;
E_101bb58c:;
    if (((uint8_t)eax) != 0u)
    {
        edx = (uint8_t)((uint32_t)eax >> 8u);
        goto L_101bb53b;
    }
    edx = (uint8_t)((uint32_t)eax >> 8u);
E_101bb594:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 3u));
    goto L_101bb53f;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_BuildItems(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) FsWordCompletion_BuildItems(((a0) == 0x101bb4efu ? 1u : (a0) == 0x101bb4f3u ? 2u : (a0) == 0x101bb4fdu ? 3u : (a0) == 0x101bb50au ? 4u : (a0) == 0x101bb51au ? 5u : (a0) == 0x101bb520u ? 6u : (a0) == 0x101bb527u ? 7u : (a0) == 0x101bb530u ? 8u : (a0) == 0x101bb535u ? 9u : (a0) == 0x101bb53bu ? 10u : (a0) == 0x101bb53fu ? 11u : (a0) == 0x101bb575u ? 12u : (a0) == 0x101bb582u ? 13u : (a0) == 0x101bb58cu ? 14u : (a0) == 0x101bb594u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
