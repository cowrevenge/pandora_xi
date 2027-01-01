/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162560 */
#define XI_TYPED
#include "CTkDrawMessageWindow_AddLine_10162560.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkSpoolMsg_EnableChatDraw_101371e0.h"

/* not converted yet: CTkSpoolMsgBase_EnableDraw */
#ifdef XI_JUDGE32
#include "CTkSpoolMsgBase_EnableDraw_10136560.h"
#ifdef XI_STACK
#define CTkSpoolMsgBase_EnableDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (CTkSpoolMsgBase_EnableDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define CTkSpoolMsgBase_EnableDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (CTkSpoolMsgBase_EnableDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void CTkSpoolMsgBase_EnableDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkSpoolMsgBase_EnableDraw(sp, ...) (CTkSpoolMsgBase_EnableDraw)(__VA_ARGS__)
#endif
uintptr_t CTkDrawMessageWindow_AddLine(uint32_t pnx_entry, struct o_10162560_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10162560_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10002780_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    struct o_10002780_0 l_8;
    uintptr_t l_4;
    struct o_10004eb0_0 a_4;
    a_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10162560_v275 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_10162571;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_1016257c;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_10162581;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_10162586;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_1016259d;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_101625a0;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_101625ac;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18;
            *out_esi = l_14.f_0;
            goto E_101625b3;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_101625cc;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_101625d4;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101625ee;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101625f2;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_101625fb;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_101625ff;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_10162606;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1016260c;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_10162617;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1016261f;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            goto E_1016264b;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4 = l_4;
            goto E_1016264d;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            goto E_10162651;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10162667;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1016266f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10162676;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1016267d;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10162683;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10162698;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101626b4;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4 = l_4;
            goto E_101626b8;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4 = l_4;
            goto E_101626c6;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_4 = l_4;
            goto E_101626d6;
        default:
            break;
    }
    l_c = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18 = in_edi;
    if (((uint8_t)arg_0x4) == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_10162571:;
        if (((int32_t)self->f_34) >= 0)
        {
            eax = self->f_34;
            ecx = (uint32_t)((int16_t)self->f_54);
        E_10162581:;
            self->f_34 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
        }
        else
        {
            ecx = (uint32_t)((int16_t)self->f_54);
        E_1016257c:;
            self->f_34 = ecx;
        }
    E_10162586:;
        t1 = (uint32_t)self->f_3c + 0x14u;
        t2 = self->f_34;
        self->f_3c = t1;
        if (((int32_t)t2) > ((int32_t)(((uint32_t)((int16_t)self->f_4e)) * (uint32_t)ecx)))
        {
            eax = ((uint32_t)((int16_t)self->f_4e)) * (uint32_t)ecx;
        E_1016259d:;
            self->f_34 = eax;
        }
    E_101625a0:;
        t3 = self->f_34;
        t4 = xi_divs((uint32_t)t3, (uint32_t)ecx);
        t5 = xi_mods((uint32_t)t3, (uint32_t)ecx);
        if (t5 == 0)
        {
            edx = t5;
        }
        else
        {
            edx = t5;
            edi = t3;
        E_101625ac:;
            t6 = ((uint32_t)ecx + (uint32_t)edi) - (uint32_t)edx;
            self->f_34 = t6;
        }
    }
E_101625b3:;
    t7 = self->f_18;
    arg_0x4 = 0u;
    t8 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10162560_v240 *)t7)->f_14;
    l_8.f_0 = t8;
    if (((int16_t)self->f_4e) <= 0)
    {
        ecx = t7;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1016261f;
    }
    eax = 0u;
    edx = t8;
    edi = 0u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_101625cc:;
E_101625cc:;
    if (((int32_t)edi) >= ((int8_t)self->f_30))
    {
        ecx = (uint32_t)((int8_t)self->f_30);
        goto L_101625fb;
    }
E_101625d4:;
    l_1c.f_0 = (uintptr_t)(&a_4);
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&a_4);
    t9 = self->f_18;
    {
        pnx_callee_eax = (uintptr_t)(&l_8);
        t10 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)t9, (struct o_101284f0_v13 *)(&l_8), (struct o_10004ed0_0 *)(&a_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        eax = arg_0x4;
        ecx = t11;
        edx = t12;
        loc_c = l_c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18;
        goto L_101625fb;
    }
    eax = arg_0x4;
    ecx = t11;
    edx = t12;
E_101625ee:;
    if (eax == 0)
    {
        loc_c = l_c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18;
        goto L_1016261f;
    }
E_101625f2:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)self->f_4e))
    {
        edi = (uint32_t)edi + 1u;
        loc_c = l_c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18;
        goto L_101625cc;
    }
    ecx = (uint32_t)((int16_t)self->f_4e);
    loc_c = l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18;
L_101625fb:;
E_101625fb:;
    if (eax != 0)
    {
    E_101625ff:;
        if (((int8_t)self->f_30) <= 0)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | self->f_30;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | self->f_30;
        E_10162606:;
            if (((struct o_10162560_v272 *)eax)->f_12 == 1u)
            {
            E_1016260c:;
                if (((int8_t)self->f_31) >= ((int16_t)self->f_4e))
                {
                    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)self->f_31)));
                E_10162617:;
                    t13 = self->f_20;
                    {
                        pnx_callee_eax = reg_eax;
                        (CTkSpoolMsgBase_EnableDraw(-28, 0x0u, (uintptr_t)t13, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                    }
                    t14 = (*out_ecx);
                    ecx = t14;
                    loc_c = l_c;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18;
                }
            }
        }
    }
L_1016261f:;
E_1016261f:;
    t15 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10162560_v240 *)self->f_18)->f_14;
    l_8.f_0 = t15;
    t16 = ((uint32_t)in_ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)((uint32_t)((int8_t)self->f_31))) - ((struct o_n18292 *)self->f_1c)->f_5c));
    l_4 = t16;
    if (((int32_t)(((uint32_t)((int16_t)self->f_4e)) + 7u)) <= 0)
    {
        edx = self->f_1c;
    }
    else
    {
        eax = ((uint32_t)((int16_t)self->f_4e)) + 7u;
        ebx = t16;
        loc_4 = t16;
    E_1016264b:;
        edi = 0u;
    L_10162651:;
    E_10162651:;
        l_1c.f_0 = (uintptr_t)(&a_4);
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_edx = (uintptr_t)(&l_8);
        t17 = self->f_18;
        {
            pnx_callee_eax = eax;
            t18 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)t17, (struct o_101284f0_v13 *)(&l_8), (struct o_10004ed0_0 *)(&a_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0u)
        {
            edx = t20;
            loc_c = l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18;
            goto L_101626d6;
        }
        ecx = t19;
        edx = t20;
    E_10162667:;
        if (arg_0x4 == 0)
        {
            loc_c = l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18;
            goto L_101626d6;
        }
        eax = arg_0x4;
    E_1016266f:;
        if (((int32_t)edi) < ((int16_t)ebx))
        {
            loc_4 = l_4;
        }
        else
        {
            ebp = (uint32_t)((int16_t)ebx);
        E_10162676:;
            if (((int8_t)self->f_30) <= 0)
            {
                loc_4 = l_4;
            }
            else
            {
            E_1016267d:;
                if (((struct o_10162560_v272 *)eax)->f_12 != 2u)
                {
                    loc_4 = l_4;
                }
                else
                {
                E_10162683:;
                    if (((int8_t)self->f_31) < ((int32_t)(((uint32_t)((int16_t)self->f_4e)) - ((uint32_t)((int16_t)((struct o_n18292 *)self->f_1c)->f_4e)))))
                    {
                        loc_4 = l_4;
                    }
                    else
                    {
                        ecx = self->f_1c;
                        edx = (uint32_t)((int8_t)self->f_31);
                    E_10162698:;
                        t21 = ((struct o_10162560_v313 *)eax)->f_c;
                        l_1c.f_0 = t21;
                        (XI_AT(-32) CTkSpoolMsg_EnableChatDraw((struct o_101371e0_0 *)((struct o_10162560_16 *)ecx), t21, reg_eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
                        t22 = arg_0x4;
                        ((struct o_10162560_v260 *)t22)->f_12 = (uint8_t)0u;
                        if (((int32_t)ebp) <= ((int32_t)(((uint32_t)((int16_t)self->f_4e)) - 4u)))
                        {
                            ecx = t22;
                            loc_4 = l_4;
                        }
                        else
                        {
                            ecx = t22;
                        E_101626b4:;
                            t23 = (uint32_t)l_4 - 1u;
                            l_4 = t23;
                            loc_4 = t23;
                        }
                    E_101626b8:;
                        t24 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10162560_v240 *)self->f_18)->f_14;
                        l_8.f_0 = t24;
                        eax = self->f_18;
                        edi = 0xffffffffu;
                    }
                }
            }
        }
    E_101626c6:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)(((uint32_t)((int16_t)self->f_4e)) + 7u)))
        {
            edi = (uint32_t)edi + 1u;
            goto L_1016264d;
        }
        edx = ((uint32_t)((int16_t)self->f_4e)) + 7u;
        loc_c = l_c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18;
    }
L_101626d6:;
E_101626d6:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return reg_eax;
L_1016264d:;
E_1016264d:;
    ebx = loc_4;
    loc_c = l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18;
    goto L_10162651;
    return 0u;
}

#undef CTkSpoolMsgBase_EnableDraw
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_AddLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkDrawMessageWindow_AddLine(((a0) == 0x10162571u ? 1u : (a0) == 0x1016257cu ? 2u : (a0) == 0x10162581u ? 3u : (a0) == 0x10162586u ? 4u : (a0) == 0x1016259du ? 5u : (a0) == 0x101625a0u ? 6u : (a0) == 0x101625acu ? 7u : (a0) == 0x101625b3u ? 8u : (a0) == 0x101625ccu ? 9u : (a0) == 0x101625d4u ? 10u : (a0) == 0x101625eeu ? 11u : (a0) == 0x101625f2u ? 12u : (a0) == 0x101625fbu ? 13u : (a0) == 0x101625ffu ? 14u : (a0) == 0x10162606u ? 15u : (a0) == 0x1016260cu ? 16u : (a0) == 0x10162617u ? 17u : (a0) == 0x1016261fu ? 18u : (a0) == 0x1016264bu ? 19u : (a0) == 0x1016264du ? 20u : (a0) == 0x10162651u ? 21u : (a0) == 0x10162667u ? 22u : (a0) == 0x1016266fu ? 23u : (a0) == 0x10162676u ? 24u : (a0) == 0x1016267du ? 25u : (a0) == 0x10162683u ? 26u : (a0) == 0x10162698u ? 27u : (a0) == 0x101626b4u ? 28u : (a0) == 0x101626b8u ? 29u : (a0) == 0x101626c6u ? 30u : (a0) == 0x101626d6u ? 31u : 0u), (struct o_10162560_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10162560_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
