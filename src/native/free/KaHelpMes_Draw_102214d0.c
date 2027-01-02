/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102214d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaHelpMes_Draw_102214d0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"
#include "KaHelpMes_Draw_step_KaCompassInit_10220f40.h"
#include "KaHelpMes_Draw_step_KaCompassInit_a_10220ef0.h"
#include "KaHelpMes_char_width_10221770.h"
#include "KaHelpMes_next_char_to_sq_1011d050.h"
#include "font_draw_glyph_1011bba0.h"

void KaHelpMes_Draw(uint32_t pnx_entry, struct o_102214d0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, struct o_102214d0_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_18 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    uintptr_t l_44;
    struct o_100013c0_t3 l_40;
    uint32_t l_3c;
    struct o_100be060_v844 l_38;
    uintptr_t l_30;
    struct o_10005a40_v6732 l_28;
    struct x_XiDateTime l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_3c;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1001b140_0 *t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10221030_v208 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1002a3b0_v477 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1000a820_v54 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102214d0_1 *)(*out_ecx));
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            goto E_102214dd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            goto E_102214fb;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            goto E_10221505;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            goto E_10221510;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_48.f_0;
            *out_ebx = l_48.f_0;
            goto E_1022151b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022154c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1022154e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            goto E_102215af;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102215fc;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10221606;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44;
            goto E_1022161c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            goto E_10221622;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10221635;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1022163c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10221651;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_10221658;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102214d0_1 *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1022166d;
        default:
            break;
    }
    l_48.f_0 = in_ebx;
    if (self->f_64 == 0)
    {
    E_102214fb:;
        if (((int32_t)self->f_70) >= 4)
        {
            ebp = in_ebp;
            esi = in_esi;
            edi = in_edi;
            loc_48 = in_ebx;
        }
        else
        {
        E_10221505:;
            if (self->f_48 == 0)
            {
                ebp = in_ebp;
                esi = in_esi;
                edi = in_edi;
                loc_48 = in_ebx;
            }
            else
            {
            E_10221510:;
                if (self->f_50 == 0)
                {
                    ebp = in_ebp;
                    esi = in_esi;
                    edi = in_edi;
                    loc_48 = in_ebx;
                }
                else
                {
                    eax = self->f_50;
                E_1022151b:;
                    l_4c.f_0 = in_ebp;
                    l_50.f_0 = in_esi;
                    l_54.f_0 = in_edi;
                    *out_eax = eax;
                    t3 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1002a3b0_v477 *)pnx_callee_eax));
                    t4 = self->f_58;
                    esi = (uintptr_t)t3;
                    edi = (uintptr_t)(&l_18);
                    ecx = 6u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10010d20_v859 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    esi = (uintptr_t)(&l_18);
                    edi = (uintptr_t)(&l_30);
                    ecx = 6u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    if (((int32_t)t4) >= 0)
                    {
                        eax = t4;
                    }
                    else
                    {
                    E_1022154c:;
                        eax = 0u;
                    }
                E_1022154e:;
                    t5 = self->f_60;
                    l_28.f_0 = t5;
                    l_58.f_0 = (uintptr_t)(&l_30);
                    l_30 = eax;
                    *out_edx = (uintptr_t)(&l_30);
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-92) KO_MapLocation_fn_10009dc0(0u, (struct o_10009dc0_1 *)g_1045666c, (struct o_10001520_v178 *)(&l_30), in_df, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                    }
                    t6 = (*out_edx);
                    t7 = self->f_48;
                    l_44 = t7;
                    *out_eax = t7;
                    *out_edx = t6;
                    t8 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1000a820_v54 *)pnx_callee_eax));
                    t9 = (*out_edx);
                    t10 = t8->f_0;
                    t11 = self->f_4c;
                    t12 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), ((struct o_1001b140_0 *)pnx_callee_eax));
                    t13 = (uint32_t)self->f_5c + (uint32_t)t12->f_4;
                    l_40.f_0 = t13;
                    t14 = (uint32_t)self->f_60 + ((uint32_t)(((int32_t)self->f_4c) >> 4u));
                    l_3c = t14;
                    if (((int32_t)((uint32_t)self->f_60 + ((uint32_t)(((int32_t)self->f_4c) >> 4u)))) < 0)
                    {
                        eax = t14;
                        goto L_10221622;
                    }
                    eax = t14;
                    ecx = self->f_60;
                    ebp = (uint32_t)t10 - ((uint32_t)(((int32_t)t11) >> 4u));
                    edi = 0u;
                    loc_40 = t13;
                    loc_3c = t14;
                    loc_44 = l_44;
                L_102215af:;
                E_102215af:;
                    l_58.f_0 = (uintptr_t)(&l_44);
                    *out_eax = eax;
                    {
                        l_54.f_0 = l_54.f_0;
                        l_50.f_0 = l_50.f_0;
                        t15 = KaHelpMes_next_char_to_sq((uintptr_t)((void *)(*out_ecx)), &l_44, (*out_edx), out_ecx, out_edx);
                    }
                    l_58.f_0 = 0x3f800000u;
                    l_5c.f_0 = 0x3f800000u;
                    t16 = l_40.f_0;
                    *(&l_38.f_4) = t16;
                    l_60.f_0 = (uintptr_t)(&l_38);
                    l_64.f_0 = t15;
                    l_38.f_0 = (uint32_t)((uint32_t)ebp + (uint32_t)edi);
                    *out_eax = (uint32_t)ebp + (uint32_t)edi;
                    *out_edx = (uintptr_t)(&l_38);
                    t17 = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
                    {
                        pnx_callee_eax = (*out_eax);
                        *out_ecx = t17;
                        t18 = ((XI_AT(-104) font_draw_glyph(t15, (struct o_10018370_0 *)(&l_38), 0x3f800000u, 0x3f800000u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                    }
                    t19 = ((void *)(*out_ecx));
                    t20 = (*out_edx);
                    l_58.f_0 = t15;
                    *out_ecx = (uintptr_t)t19;
                    t21 = (XI_AT(-92) KaHelpMes_char_width(t15, (*out_eax), (*out_ecx)));
                    t22 = (*out_ecx);
                    if (((struct o_100384b0_v27 *)l_44)->f_0_1 != 0u)
                    {
                        eax = l_44;
                        ecx = t22;
                        edi = (uint32_t)edi + (uint32_t)t21;
                        loc_44 = l_44;
                        goto L_1022161c;
                    }
                    eax = l_44;
                    edi = (uint32_t)edi + (uint32_t)t21;
                E_102215fc:;
                    if (self->f_3a0 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | self->f_3a0;
                        goto L_10221622;
                    }
                E_10221606:;
                    t23 = (struct o_10221030_v208 *)(((unsigned char *)self + XI_BY(0x74, 0xe8) + ((int32_t)((uint32_t)self->f_70)) * XI_BY(203, 407)));
                    l_44 = (uintptr_t)t23;
                    eax = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)self->f_70)) * XI_BY(1, 5)));
                    ecx = (uintptr_t)t23;
                    loc_44 = (uintptr_t)t23;
                L_1022161c:;
                E_1022161c:;
                    if (((int32_t)edi) <= ((int32_t)l_3c))
                    {
                        loc_40 = l_40.f_0;
                        loc_3c = l_3c;
                        goto L_102215af;
                    }
                L_10221622:;
                E_10221622:;
                    l_58.f_0 = (uintptr_t)(&l_18);
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-92) KO_MapLocation_fn_10009dc0(0u, (struct o_10009dc0_1 *)g_1045666c, (struct o_10001520_v178 *)(&l_18), in_df, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                    }
                    ebp = l_4c.f_0;
                    esi = l_50.f_0;
                    edi = l_54.f_0;
                    loc_48 = l_48.f_0;
                }
            }
        }
    }
    else
    {
    E_102214dd:;
        l_4c.f_0 = 1u;
        t1 = self->f_5c;
        l_50.f_0 = t1;
        t2 = (uint32_t)self->f_58 + ((uint32_t)(((int32_t)((uint32_t)self->f_60 - ((uint32_t)(((int32_t)self->f_60) >> 0x1fu)))) >> 1u));
        l_54.f_0 = t2;
        (XI_AT(-88) KaHelpMes_Draw_step_KaCompassInit_a((struct o_10220ef0_0 *)self, (uint32_t)t2, t1, 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), 0u, out_ecx));
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_48 = in_ebx;
    }
E_10221635:;
    if (self->f_68 != 0)
    {
    E_1022163c:;
        t24 = self->f_5c;
        l_4c.f_0 = t24;
        t25 = (uint32_t)self->f_58 + (uint32_t)self->f_60;
        l_50.f_0 = t25;
        ((XI_AT(-84) KaHelpMes_Draw_step_KaCompassInit((struct o_10220f40_0 *)(&self->f_18), (uint32_t)t25, t24, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), 0u, &pnx_callee_eax)), pnx_callee_eax);
        loc_48 = l_48.f_0;
    }
E_10221651:;
    if (self->f_6c != 0)
    {
    E_10221658:;
        t26 = self->f_5c;
        l_4c.f_0 = t26;
        t27 = (uint32_t)self->f_58 + (uint32_t)self->f_60;
        l_50.f_0 = t27;
        ((XI_AT(-84) KaHelpMes_Draw_step_KaCompassInit((struct o_10220f40_0 *)(&self->f_30), (uint32_t)t27, t26, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), 0u, &pnx_callee_eax)), pnx_callee_eax);
        loc_48 = l_48.f_0;
    }
E_1022166d:;
    *out_ebx = loc_48;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_18
#undef l_28
#undef l_30
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) KaHelpMes_Draw(((a0) == 0x102214ddu ? 1u : (a0) == 0x102214fbu ? 2u : (a0) == 0x10221505u ? 3u : (a0) == 0x10221510u ? 4u : (a0) == 0x1022151bu ? 5u : (a0) == 0x1022154cu ? 6u : (a0) == 0x1022154eu ? 7u : (a0) == 0x102215afu ? 8u : (a0) == 0x102215fcu ? 9u : (a0) == 0x10221606u ? 10u : (a0) == 0x1022161cu ? 11u : (a0) == 0x10221622u ? 12u : (a0) == 0x10221635u ? 13u : (a0) == 0x1022163cu ? 14u : (a0) == 0x10221651u ? 15u : (a0) == 0x10221658u ? 16u : (a0) == 0x1022166du ? 17u : 0u), (struct o_102214d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102214d0_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
