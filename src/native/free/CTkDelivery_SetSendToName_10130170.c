/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130170 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_SetSendToName_10130170.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "StringPageDestroyAll_10152f20.h"

void CTkDelivery_SetSendToName(uint32_t pnx_entry, struct o_10130170_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10130170_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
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
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10130198;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013019d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101301b5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101301c4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101301d5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101301e6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101301eb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101301fc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10130201;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10130206;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013020b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013020f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10130219;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013021e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013023b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10130245;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013024d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10130253;
        default:
            break;
    }
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x2eu, (*out_edx), 9u, 0x2eu, &pnx_callee_eax, out_ecx, out_edx);
    if (((int32_t)(((uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) - 1u)) < 0)
    {
        eax = t1;
        edx = (uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
        ebx = self->f_1e8;
        goto L_101301fc;
    }
    eax = t1;
    ecx = ((uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) - 1u;
    edx = (uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
    ebx = self->f_1e8;
E_10130198:;
    if (((int32_t)ecx) >= 8)
    {
        goto L_101301fc;
    }
E_1013019d:;
    if ((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->a_2c7d8[(int32_t)((uint32_t)ecx)].f_0 > 0x10u)
    {
        edx = ((uint32_t)ecx * 9u) + 0x58fbu;
        esi = 0u;
        goto L_1013021e;
    }
    ebp = ((struct o_10014220_v6 *)g_104dfd98)->a_2c7d8[(int32_t)((uint32_t)ecx)].f_0;
    ecx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2c7d8[(int32_t)((uint32_t)ecx)]);
E_101301b5:;
    switch ((uint32_t)ebp)
    {
        case 0:
            edx = 0u;
            goto L_1013020f;
        case 1:
            edx = 1u;
            goto L_101301c4;
        case 2:
            ;
        case 4:
            ;
        case 15:
            edx = 2u;
            goto L_101301e6;
        case 3:
            edx = 3u;
            goto L_101301d5;
        case 5:
            ;
        case 16:
            edx = 4u;
            goto L_101301eb;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            edx = 5u;
            esi = 0u;
            goto L_1013021e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101301c4:;
E_101301c4:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2fu, (*out_edx), 9u, 0x2fu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    esi = (uint32_t)ecx + 4u;
L_1013021e:;
E_1013021e:;
    ((struct o_1012e5f0_v2 *)g_10578470)->f_18 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t9 = CTkStringDlg_SetCaptionString((struct o_1014f7d0_0 *)g_10578470, eax, out_ecx, out_edx);
    t10 = (*out_edx);
    if (self->f_1ec != ebx)
    {
        eax = t9;
        edx = t10;
    E_1013023b:;
        if (g_105781f8 != 0)
        {
            ecx = g_105781f8;
        E_10130245:;
            {
                *out_ecx = ecx;
                (XI_AT(-28) CTkHelp_SetHelpString((*out_eax), ebx, 2u, out_ecx, out_edx));
            }
        }
    E_1013024d:;
        self->f_1ec = ebx;
    }
E_10130253:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101301d5:;
E_101301d5:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = StringPageDestroyAll(((void *)(*out_ecx)), 0x30u, (*out_edx), 9u, 0x30u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    esi = (uint32_t)ecx + 4u;
    goto L_1013021e;
L_101301e6:;
E_101301e6:;
    esi = (uint32_t)ecx + 4u;
    goto L_1013021e;
L_101301eb:;
E_101301eb:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = StringPageDestroyAll(((void *)(*out_ecx)), 0x31u, (*out_edx), 9u, 0x31u, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = (uint32_t)ecx + 4u;
    goto L_1013021e;
L_101301fc:;
E_101301fc:;
    if (edx == 0xbu)
    {
        goto L_1013020f;
    }
E_10130201:;
    if (edx == 9u)
    {
        goto L_1013020f;
    }
E_10130206:;
    if (edx == 0xau)
    {
        goto L_1013020f;
    }
E_1013020b:;
    ebx = 0u;
L_10130219:;
E_10130219:;
    esi = (uintptr_t)(&g_103d3c84);
    goto L_1013021e;
L_1013020f:;
E_1013020f:;
    if (self->a_0[2].f_8c_2 != 0x10u)
    {
        esi = 0u;
        goto L_1013021e;
    }
    goto L_10130219;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_SetSendToName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) CTkDelivery_SetSendToName(((a0) == 0x10130198u ? 1u : (a0) == 0x1013019du ? 2u : (a0) == 0x101301b5u ? 3u : (a0) == 0x101301c4u ? 4u : (a0) == 0x101301d5u ? 5u : (a0) == 0x101301e6u ? 6u : (a0) == 0x101301ebu ? 7u : (a0) == 0x101301fcu ? 8u : (a0) == 0x10130201u ? 9u : (a0) == 0x10130206u ? 10u : (a0) == 0x1013020bu ? 11u : (a0) == 0x1013020fu ? 12u : (a0) == 0x10130219u ? 13u : (a0) == 0x1013021eu ? 14u : (a0) == 0x1013023bu ? 15u : (a0) == 0x10130245u ? 16u : (a0) == 0x1013024du ? 17u : (a0) == 0x10130253u ? 18u : 0u), (struct o_10130170_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10130170_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
