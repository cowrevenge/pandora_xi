/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124eb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMouse_CTkMouse_do_SetCursorShape_10124eb0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "KO_MapLocation_fn_100097f0_100097f0.h"
#include "Mat4_PostScale_10027a60.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void CTkMouse_CTkMouse_do_SetCursorShape(uint32_t pnx_entry, struct o_10124eb0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10124eb0_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23157 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    uint32_t l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_100013c0_t3 l_44;
    struct o_n23157 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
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
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124ec4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124eda;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124ef2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f17;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f1f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f2e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f36;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10124f50;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f5c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f60;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10124f66;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_10124fc9;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10124ff8;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            goto E_10125001;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            goto E_10125007;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10119e70_v16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            goto E_10125035;
        default:
            break;
    }
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    if (self->f_4e == 0u)
    {
        loc_58 = in_ebx;
        loc_5c = in_ebp;
        loc_60 = in_esi;
        loc_64 = in_edi;
    }
    else
    {
    E_10124ec4:;
        if ((*(struct o_10119e70_v16 **)(r_1036e4e8 + XI_BY(0x4, 0x8) + (self->f_4c) * XI_BY(64, 76))) == 0)
        {
            edx = in_edx;
            ebx = 0u;
        }
        else
        {
            eax = ((uint32_t)self->f_4c) << 6u;
            ecx = (uintptr_t)(*(struct o_10119e70_v16 **)(r_1036e4e8 + XI_BY(0x4, 0x8) + (self->f_4c) * XI_BY(64, 76)));
        E_10124eda:;
            t1 = ((uint32_t)in_edx & 0xffff0000u) | (*(uint16_t *)&(*(uint8_t *)(r_1036e4e8 + XI_BY(0x10, 0x1c) + ((int32_t)((uint32_t)eax)))));
            if (((struct o_10119e70_v16 *)ecx)->f_0[(uint16_t)t1] != 0u)
            {
                edx = t1;
                ebx = ((struct o_10119e70_v16 *)ecx)->f_0[(uint16_t)t1];
            E_10124f17:;
                *(uint16_t *)&(*(uint8_t *)(r_1036e4e8 + XI_BY(0x10, 0x1c) + ((int32_t)((uint32_t)eax)))) = (uint16_t)((uint16_t)((uint32_t)edx + 1u));
                edx = (uint32_t)edx + 1u;
            }
            else
            {
            E_10124ef2:;
                *(uint16_t *)&(*(uint8_t *)(r_1036e4e8 + XI_BY(0x10, 0x1c) + ((int32_t)((uint32_t)eax)))) = (uint16_t)0u;
                edx = ((struct o_1036e4f8 *)&g_1036e4e8.p_10)->a_0[self->f_4c].f_0;
                ebx = (*(struct o_10119e70_v16 **)(r_1036e4e8 + XI_BY(0x4, 0x8) + (self->f_4c) * XI_BY(64, 76)))->f_0[((struct o_1036e4f8 *)&g_1036e4e8.p_10)->a_0[self->f_4c].f_0];
            }
        }
    E_10124f1f:;
        if (g_10456bf8 == 0)
        {
            eax = g_10456bf8;
            ecx = g_1045666c;
        E_10124f5c:;
            if (ecx != 0)
            {
            E_10124f60:;
                l_68.f_0 = 0u;
                *out_eax = eax;
                *out_edx = edx;
                t5 = ((XI_AT(-108) KO_MapLocation_fn_10009780((struct o_10009780_0 *)ecx, (*out_edx), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        E_10124f66:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t8 = (*out_edx);
            *out_edx = t8;
            matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
            t9 = (*out_edx);
            t10 = *(uintptr_t *)(r_1036e4e8 + XI_BY(0xc, 0x14) + (self->f_4c) * XI_BY(64, 76));
            l_68.f_0 = t10;
            (XI_AT(-108) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
            l_68.f_0 = (uintptr_t)(&l_50);
            l_44.f_0 = 0u;
            t11 = (uint32_t)((int16_t)((struct o_1036e4fa *)&g_1036e4e8.p_12)->a_0[self->f_4c].f_0);
            l_54.f_0 = t11;
            l_50.f_0 = (float)((float)((double)((float)((double)((int32_t)t11)))));
            l_4c.f_0 = (float)((float)((double)((float)((double)((int32_t)t11)))));
            l_48.f_0 = (float)((float)((double)((float)((double)((int32_t)t11)))));
            *out_eax = t11;
            *out_edx = ((uint32_t)self->f_4c) << 6u;
            t12 = self->f_4c;
            t13 = (XI_AT(-108) Mat4_PostScale((void *)(&l_40), (struct o_1000f790_1 *)(&l_50), out_edx));
            t14 = (*out_edx);
            if (ebx == 0)
            {
                eax = t13;
                edx = t14;
            }
            else
            {
            E_10124fc9:;
                l_68.f_0 = 0u;
                t15 = *(uintptr_t *)(r_1036e4e8 + (self->f_4c) * XI_BY(64, 76));
                l_6c.f_0 = t15;
                t16 = self->f_c;
                esi = (uintptr_t)(&l_40);
                edi = (uintptr_t)(&l_ac);
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                t17 = self->f_10;
                l_b0.f_0 = t17;
                l_b4.f_0 = t16;
                *out_eax = t15;
                *out_edx = t16;
                t18 = XI_CALL_AT(-100, (uintptr_t)c_1011ff70, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ebx, (uintptr_t)(*out_edx), 20u, (uintptr_t)t16, (uintptr_t)t17, (uintptr_t)l_ac, (uintptr_t)l_a8.f_0, (uintptr_t)l_a4.f_0, (uintptr_t)l_a0.f_0, (uintptr_t)l_9c.f_0, (uintptr_t)l_98.f_0, (uintptr_t)l_94.f_0, (uintptr_t)l_90.f_0, (uintptr_t)l_8c.f_0, (uintptr_t)l_88.f_0, (uintptr_t)l_84.f_0, (uintptr_t)l_80.f_0, (uintptr_t)l_7c.f_0, (uintptr_t)l_78.f_0, (uintptr_t)l_74.f_0, (uintptr_t)l_70.f_0, (uintptr_t)t15, (uintptr_t)0u);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        E_10124ff8:;
            MathVector_Nop();
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
        }
        else
        {
            eax = g_10456bf8;
            ecx = g_1045666c;
        E_10124f2e:;
            if (ecx == 0)
            {
                loc_58 = in_ebx;
                loc_5c = in_ebp;
                loc_60 = in_esi;
                loc_64 = in_edi;
            }
            else
            {
            E_10124f36:;
                l_68.f_0 = 0u;
                t2 = self->f_4c;
                l_6c.f_0 = t2;
                *out_eax = eax;
                {
                    l_68.f_0 = 0u;
                    pnx_callee_eax = (*out_eax);
                    t3 = (XI_AT(-112) KO_MapLocation_fn_100097f0(0u, (struct o_100097f0_1 *)ecx, t2, (*out_edi), t2, (*out_esi), (struct o_100097f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t4 = (*out_edx);
                if (g_1045666c == 0)
                {
                    loc_58 = in_ebx;
                    loc_5c = in_ebp;
                    loc_60 = in_esi;
                    loc_64 = in_edi;
                }
                else
                {
                    eax = t3;
                    ecx = g_1045666c;
                    edx = t4;
                E_10124f50:;
                    l_68.f_0 = 1u;
                    ((XI_AT(-108) KO_MapLocation_fn_10009780((struct o_10009780_0 *)ecx, (*out_edx), 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    loc_58 = l_58.f_0;
                    loc_5c = l_5c.f_0;
                    loc_60 = l_60.f_0;
                    loc_64 = l_64.f_0;
                }
            }
        }
    E_10125001:;
        if (self->f_4d == 6u)
        {
        E_10125007:;
            l_68.f_0 = 0u;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0u;
            l_74.f_0 = 0x80808080u;
            l_78.f_0 = 0x3f800000u;
            l_7c.f_0 = 0x3f800000u;
            t20 = self->f_30;
            l_80.f_0 = t20;
            t21 = self->f_2c;
            l_84.f_0 = t21;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-136) YmMenuShape_ExtraDraw(0u, (*self->f_40)[(int32_t)((uint32_t)((int16_t)self->f_44))], 0x3f800000u, 0x80808080u, 0u, 0u, t21, t20, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
        }
    }
E_10125035:;
    *out_ebx = loc_58;
    *out_esi = loc_60;
    *out_edi = loc_64;
    *out_ebp = loc_5c;
    return;
}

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
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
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
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_CTkMouse_do_SetCursorShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) CTkMouse_CTkMouse_do_SetCursorShape(((a0) == 0x10124ec4u ? 1u : (a0) == 0x10124edau ? 2u : (a0) == 0x10124ef2u ? 3u : (a0) == 0x10124f17u ? 4u : (a0) == 0x10124f1fu ? 5u : (a0) == 0x10124f2eu ? 6u : (a0) == 0x10124f36u ? 7u : (a0) == 0x10124f50u ? 8u : (a0) == 0x10124f5cu ? 9u : (a0) == 0x10124f60u ? 10u : (a0) == 0x10124f66u ? 11u : (a0) == 0x10124fc9u ? 12u : (a0) == 0x10124ff8u ? 13u : (a0) == 0x10125001u ? 14u : (a0) == 0x10125007u ? 15u : (a0) == 0x10125035u ? 16u : 0u), (struct o_10124eb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10124eb0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
