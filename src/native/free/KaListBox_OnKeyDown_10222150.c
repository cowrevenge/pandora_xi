/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaListBox_OnKeyDown_10222150.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_OnKeyDown_get_member_helper_10221da0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_get_visible_count_10221d60.h"

void KaListBox_OnKeyDown(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10222150_0 *)self)->a_0[0].f_40_4 == 0)
    {
        edx = in_edx;
        goto L_102223ed;
    }
    eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
    if (((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 1u) & 1u) == 1u)
    {
        edx = in_edx;
        goto L_102223ed;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        edx = in_edx;
        goto L_102223ed;
    }
    edi = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
    t1 = g_102223f4[g_1022240f[(int32_t)((uint32_t)((int16_t)arg1))]];
    edx = g_1022240f[(int32_t)((uint32_t)((int16_t)arg1))];
    switch (t1 - 0)
    {
        case 0x10222198u:
            goto L_10222198;
        case 0x102221aau:
            goto L_102221aa;
        case 0x102221e4u:
            goto L_102221e4;
        case 0x102221ebu:
            goto L_102221eb;
        case 0x102221f0u:
            goto L_102221f0;
        case 0x102221f9u:
            goto L_102221f9;
        case 0x102223edu:
            goto L_102223ed;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10222198:;
    if ((*(struct o_n22541 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88 == 0)
    {
        eax = (*(struct o_n22541 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
        ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg1);
        ebp = 0u;
        goto L_1022220b;
    }
    eax = (*(struct o_n22541 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
    ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg1);
    ebp = ((struct o_100446a0_v234 *)eax)->f_14;
L_10222202:;
    if (ebp != 0)
    {
        goto L_10222215;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg1);
L_1022220b:;
    if (((uint16_t)ecx) != 0x1bu)
    {
        goto L_102223d1;
    }
L_10222215:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 2:
            ecx = 0u;
            goto L_10222316;
        case 1:
            ;
        case 3:
            ecx = 1u;
            goto L_102222b7;
        case 8:
            goto L_10222358;
        case 21:
            ecx = 3u;
            goto L_1022239b;
        case 22:
            ecx = 4u;
            goto L_102223ae;
        case 23:
            ecx = 5u;
            goto L_1022223e;
        case 24:
            ecx = 6u;
            goto L_1022226a;
        case 26:
            ecx = 7u;
            goto L_10222224;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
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
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            goto L_102223ed;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102221aa:;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x58, 0xb0)))) < 2)
    {
        goto L_102221b7;
    }
    eax = (uint32_t)((int16_t)arg1);
    ebp = 1u;
    goto L_10222215;
L_102221b7:;
    if (((struct o_10222150_0 *)self)->a_0[0].f_5c_1 & 1u)
    {
        goto L_102221eb;
    }
    if (((uint16_t)arg1) != 4u)
    {
        edx = ((struct o_10222150_0 *)self)->a_0[0].f_0_4;
        goto L_102221d8;
    }
    edx = ((struct o_10222150_0 *)self)->a_0[0].f_0_4;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10222150_v17 *)edx)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x18u, (uintptr_t)arg2);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_102221d8:;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10222150_v17 *)edx)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x19u, (uintptr_t)arg2);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_102221e4:;
    eax = (uint32_t)((int16_t)arg1);
    ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg1);
    ebp = (uint32_t)((int16_t)arg2);
    goto L_10222202;
L_102221eb:;
    eax = (uint32_t)((int16_t)arg1);
    ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg1);
    ebp = *(uintptr_t *)((unsigned char *)self + XI_BY(0x58, 0xb0));
    goto L_10222202;
L_102221f0:;
    *out_eax = (uint32_t)((int16_t)arg1);
    t5 = (XI_AT(-20) KaListBox_get_visible_count((struct o_10221d60_0 *)self, edx, &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
L_10222200:;
    ebp = eax;
    goto L_10222202;
L_102221f9:;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (KaListBox_OnKeyDown_get_member_helper((struct o_10221da0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    goto L_10222200;
L_10222224:;
    if (((struct o_10222150_0 *)self)->a_0[0].f_3c_4 == 0)
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
        goto L_102223c8;
    }
    eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
    edx = (uint32_t)ebp - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)));
    edi = ((uint32_t)ebp + (uint32_t)edi) - (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)));
    loc_14 = ebp;
L_102223c1:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, loc_14, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
L_102223c8:;
    ((struct o_10222150_0 *)self)->a_0[0].f_60_2 = (uint16_t)((uint16_t)arg1);
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)arg1);
L_102223d1:;
    if (edi != *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)))
    {
        if ((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 3u) & 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 3u);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 3u);
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t25 = (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
        }
    }
    *out_edx = edx;
    (XI_AT(-24) KaListBox_SetCursor((struct o_10221b90_0 *)self, edi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t27 = (*out_edx);
    edx = t27;
L_102223ed:;
    *out_edx = edx;
    return;
L_1022223e:;
    if (((struct o_10222150_0 *)self)->a_0[0].f_3c_4 != 0)
    {
        t18 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) - (uint32_t)ebp;
        *out_eax = t18;
        *out_edx = edx;
        t19 = KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, t18, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (((int32_t)((uint32_t)edi - (uint32_t)ebp)) >= 0)
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            edi = (uint32_t)edi - (uint32_t)ebp;
        }
        else
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            edi = 0u;
        }
    }
    else
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
        edi = 0u;
    }
    goto L_102223c8;
L_1022226a:;
    if (((struct o_10222150_0 *)self)->a_0[0].f_3c_4 != 0)
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
        if (edi == (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4 - 1u)
        {
            ecx = (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4 - 1u;
        }
        else
        {
            t15 = (uint32_t)ebp + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)));
            *out_edx = t15;
            t16 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
            KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, t15, out_edx);
            t17 = (*out_edx);
            if (((int32_t)((uint32_t)ebp + (uint32_t)edi)) < ((int32_t)((uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4 - 1u)))
            {
                eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
                ecx = (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4 - 1u;
                edx = t17;
                edi = (uint32_t)ebp + (uint32_t)edi;
            }
            else
            {
                eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
                ecx = (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4 - 1u;
                edx = t17;
                ebx = t16;
                if (ebx != *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)))
                {
                    edi = eax;
                }
                else
                {
                    edi = ecx;
                }
            }
        }
    }
    else
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
        edi = (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4 - 1u;
    }
    goto L_102223c8;
L_102222b7:;
    if (((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u);
        edi = (uint32_t)edi - (uint32_t)ebp;
        if (((int32_t)edi) < 0)
        {
            if (((int32_t)ebp) <= 1)
            {
                if (((struct o_10222150_0 *)self)->a_0[0].f_60_2 == 2u)
                {
                    edi = (uint32_t)ebp + (uint32_t)edi;
                }
                else
                {
                    edi = (uint32_t)edi + (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4;
                }
            }
            else
            {
                t13 = xi_divs(((uint32_t)ebp + (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4) - 1u, (uint32_t)ebp);
                t14 = xi_mods(((uint32_t)ebp + (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4) - 1u, (uint32_t)ebp);
                if (((int32_t)((uint32_t)edi + (t13 * (uint32_t)ebp))) < ((int32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4))
                {
                    eax = t13 * (uint32_t)ebp;
                    ecx = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
                    edx = t14;
                    edi = (uint32_t)edi + (t13 * (uint32_t)ebp);
                }
                else
                {
                    eax = t13 * (uint32_t)ebp;
                    ecx = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
                    edx = t14;
                    edi = (uint32_t)ecx - 1u;
                }
            }
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u);
        edi = (uint32_t)edi - (uint32_t)ebp;
        if (((int32_t)edi) < 0)
        {
            edi = 0u;
        }
    }
    goto L_102223c8;
L_10222316:;
    if (((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u) != 1u)
    {
        edi = (uint32_t)ebp + (uint32_t)edi;
        goto L_10222339;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u);
    edi = (uint32_t)ebp + (uint32_t)edi;
    if (((int32_t)edi) < ((int32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4))
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
    }
    else
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
        edi = (uint32_t)eax - 1u;
    }
    goto L_102223c8;
L_10222339:;
    if (((int32_t)edi) < ((int32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4))
    {
        ecx = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
        goto L_102223c8;
    }
    ecx = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
    if (((int32_t)ebp) > 1)
    {
        goto L_10222388;
    }
    if (((struct o_10222150_0 *)self)->a_0[0].f_60_2 == 1u)
    {
        goto L_10222354;
    }
L_10222350:;
    edi = (uint32_t)edi - (uint32_t)ecx;
    goto L_102223c8;
L_10222354:;
    edi = (uint32_t)edi - (uint32_t)ebp;
    goto L_102223c8;
L_10222358:;
    if (((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u) != 1u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u);
        edi = ((uint32_t)ebp + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)))) - (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_54_4;
        goto L_1022237c;
    }
    ecx = ((struct o_10222150_0 *)self)->a_0[0].f_54_4;
    edx = ((uint32_t)edx & 0xffffff00u) | ((((struct o_10222150_0 *)self)->a_0[0].f_5c_1 >> 2u) & 1u);
    edi = ((uint32_t)ebp + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)))) - (uint32_t)((struct o_10222150_0 *)self)->a_0[0].f_54_4;
    if (((int32_t)edi) < ((int32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4))
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
    }
    else
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
        edi = (uint32_t)eax - 1u;
    }
    goto L_102223c8;
L_1022237c:;
    if (((int32_t)edi) < ((int32_t)((struct o_10222150_0 *)self)->a_0[0].f_40_4))
    {
        ecx = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
        goto L_102223c8;
    }
    ecx = ((struct o_10222150_0 *)self)->a_0[0].f_40_4;
    if (((int32_t)ebp) <= 1)
    {
        goto L_10222350;
    }
L_10222388:;
    t11 = xi_divs(((uint32_t)ebp + (uint32_t)ecx) - 1u, (uint32_t)ebp);
    t12 = xi_mods(((uint32_t)ebp + (uint32_t)ecx) - 1u, (uint32_t)ebp);
    if (((int32_t)((uint32_t)edi - (t11 * (uint32_t)ebp))) >= 0)
    {
        eax = t11 * (uint32_t)ebp;
        edx = t12;
        edi = (uint32_t)edi - (t11 * (uint32_t)ebp);
    }
    else
    {
        eax = t11 * (uint32_t)ebp;
        edx = t12;
        edi = (uint32_t)ecx - 1u;
    }
    goto L_102223c8;
L_1022239b:;
    if (((struct o_10222150_0 *)self)->a_0[0].f_3c_4 == 0)
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
        goto L_102223c8;
    }
    if (((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) - (uint32_t)ebp)) < 0)
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) - (uint32_t)ebp;
    }
    else
    {
        eax = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) - (uint32_t)ebp;
        edi = (uint32_t)edi - (uint32_t)ebp;
    }
    loc_14 = eax;
    goto L_102223c1;
L_102223ae:;
    if (((struct o_10222150_0 *)self)->a_0[0].f_3c_4 == 0)
    {
        eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
        goto L_102223c8;
    }
    eax = ((struct o_10222150_0 *)self)->a_0[0].f_3c_4;
    if (((int32_t)((uint32_t)ebp + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))))) > ((int32_t)eax))
    {
        ecx = (uint32_t)ebp + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)));
    }
    else
    {
        ecx = (uint32_t)ebp + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)));
        edi = (uint32_t)ebp + (uint32_t)edi;
    }
    loc_14 = ecx;
    goto L_102223c1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KaListBox_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
