/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a5a0 */
#define XI_TYPED
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_ResizeWindow(uint32_t pnx_entry, struct o_1011a5a0_1 *self, uintptr_t arg4, uint32_t arg6, uint32_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1011a5a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22162 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22162 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    struct o_1011a5a0_21 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1011a5c2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1011a5d1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1011a5e8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1011a5f0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1011a5f3;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1011a5fa;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1011a608;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_1011a627;
        case 9:
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_1011a66d;
        case 10:
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_1011a699;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = (uintptr_t)l_8;
            goto E_1011a6b8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_1011a6c4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1011a6c7;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1011a6d1;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1011a6f2;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uintptr_t)((struct o_1011a5a0_21 *)(*out_ecx));
    t3 = (*out_edx);
    l_4.f_0 = t1;
    l_8 = 0;
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_c = in_esi;
    }
    else
    {
        edx = t3;
        loc_4 = t1;
    E_1011a5c2:;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_ebp;
        l_18.f_0 = in_edi;
        loc_c = in_esi;
        loc_8 = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
    L_1011a5d1:;
    E_1011a5d1:;
        l_1c.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t4 = ((struct o_1011a5a0_21 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
        t5 = (*out_edx);
        if (t4 == 0)
        {
            ecx = (uintptr_t)t4;
            edx = t5;
            goto L_1011a6c4;
        }
        ecx = (uintptr_t)t4;
        edx = t5;
    E_1011a5e8:;
        if (((uint32_t)((int16_t)((struct o_1011a5a0_v102 *)ecx)->f_0_2)) == 0u)
        {
        E_1011a627:;
            t14 = self->f_3a;
            self->f_8c = (uint16_t)((uint16_t)arg1);
            self->f_8e = (uint16_t)((uint16_t)arg2);
            self->f_90 = (uint16_t)((uint16_t)arg3);
            self->f_92 = (uint16_t)((uint16_t)arg4);
            ((struct o_1011a5a0_v107 *)ecx)->f_1e = (uint16_t)((uint16_t)(((struct o_1011a5a0_v107 *)ecx)->f_1e + ((uint16_t)(((uint16_t)arg1) - t14))));
            l_8 = (struct o_n22162 *)((struct o_1011a5a0_v107 *)ecx);
            t15 = self->f_8e;
            t16 = self->f_3c;
            ((struct o_1011a5a0_v107 *)ecx)->f_20 = (uint16_t)((uint16_t)(((struct o_1011a5a0_v107 *)ecx)->f_20 + ((uint16_t)(t15 - t16))));
            if (((uint8_t)arg6) != 0u)
            {
                edx = ((((uint32_t)edx & 0xffff0000u) | ((uint16_t)(t15 - t16))) & 0xffffff00u) | ((uint8_t)arg6);
                loc_8 = (uintptr_t)((struct o_1011a5a0_v107 *)ecx);
            }
            else
            {
                edx = ((((uint32_t)edx & 0xffff0000u) | ((uint16_t)(t15 - t16))) & 0xffffff00u) | ((uint8_t)arg6);
                loc_8 = (uintptr_t)((struct o_1011a5a0_v107 *)ecx);
            E_1011a66d:;
                t17 = self->f_8c;
                ((struct o_1011a5a0_v127 *)ecx)->f_1a = (uint16_t)((uint16_t)t17);
                t18 = self->f_8e;
                ((struct o_1011a5a0_v127 *)ecx)->f_1c = (uint16_t)((uint16_t)t18);
                t19 = self->f_90;
                ((struct o_1011a5a0_v127 *)ecx)->f_22 = (uint16_t)((uint16_t)t19);
                t20 = self->f_92;
                ((struct o_1011a5a0_v127 *)ecx)->f_24 = (uint16_t)((uint16_t)t20);
                edx = (((((uint32_t)edx | t17) | t18) | t19) & 0xffff0000u) | t20;
            }
        E_1011a699:;
            self->f_3a = (uint16_t)((uint16_t)arg1);
            self->f_3e = (uint16_t)((uint16_t)((uint32_t)arg1 + (uint32_t)arg3));
            self->f_3c = (uint16_t)((uint16_t)arg2);
            self->f_40 = (uint16_t)((uint16_t)((uint32_t)arg4 + (uint32_t)arg2));
            self->f_94 = 0u;
            ecx = (uint32_t)arg4 + (uint32_t)arg2;
        }
        else
        {
            eax = (uint32_t)((int16_t)((struct o_1011a5a0_v102 *)ecx)->f_0_2);
        E_1011a5f0:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_1011a608:;
                t9 = ((uint32_t)eax & 0xffffff00u) | self->f_99;
                l_1c.f_0 = t9;
                t10 = (uint32_t)((int16_t)l_8->f_1c);
                l_20.f_0 = t10;
                t11 = (uint32_t)((int16_t)l_8->f_1a);
                l_24.f_0 = t11;
                (XI_AT(-40) CTkDrawCtrlButton_LocateCalc((struct o_10119ad0_0 *)((struct o_10117520_v632 *)ecx), t10, t10, (*out_esi), t11, t9, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
                loc_8 = (uintptr_t)l_8;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_1011a5f3:;
                if (eax != 1u)
                {
                    loc_8 = (uintptr_t)l_8;
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_1011a5fa:;
                    t6 = self->f_8;
                    l_1c.f_0 = t6;
                    *out_edx = t6;
                    CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)((struct o_10117520_v678 *)ecx), (struct o_10119e30_1 *)t6, (*out_edx), out_edx);
                    t7 = (*out_ecx);
                    t8 = (*out_edx);
                    ecx = t7;
                    edx = t8;
                    loc_8 = (uintptr_t)l_8;
                }
            }
        }
    E_1011a6b8:;
        if (l_4.f_0 != 0u)
        {
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_1011a5d1;
        }
    L_1011a6c4:;
    E_1011a6c4:;
        ebx = l_10.f_0;
        ebp = l_14.f_0;
        edi = l_18.f_0;
        loc_c = l_c.f_0;
    }
E_1011a6c7:;
    if (self->f_88 == 0)
    {
        eax = self->f_88;
        goto L_1011a6f2;
    }
    eax = self->f_88;
E_1011a6d1:;
    t21 = (uint32_t)((int16_t)self->f_3c);
    t22 = self->f_3e;
    ((struct o_10005130_v363 *)eax)->f_4 = t21;
    t23 = ((uint32_t)((int16_t)t22)) - 6u;
    ((struct o_10005130_v363 *)eax)->f_0 = t23;
    self->f_9a = (uint8_t)((uint8_t)arg7);
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t23;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg7);
L_1011a6f2:;
E_1011a6f2:;
    self->f_9a = (uint8_t)((uint8_t)arg7);
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_ResizeWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkMenuCtrlData_ResizeWindow(((a0) == 0x1011a5c2u ? 1u : (a0) == 0x1011a5d1u ? 2u : (a0) == 0x1011a5e8u ? 3u : (a0) == 0x1011a5f0u ? 4u : (a0) == 0x1011a5f3u ? 5u : (a0) == 0x1011a5fau ? 6u : (a0) == 0x1011a608u ? 7u : (a0) == 0x1011a627u ? 8u : (a0) == 0x1011a66du ? 9u : (a0) == 0x1011a699u ? 10u : (a0) == 0x1011a6b8u ? 11u : (a0) == 0x1011a6c4u ? 12u : (a0) == 0x1011a6c7u ? 13u : (a0) == 0x1011a6d1u ? 14u : (a0) == 0x1011a6f2u ? 15u : 0u), (struct o_1011a5a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_1011a5a0_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
