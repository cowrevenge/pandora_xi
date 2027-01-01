/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102201f0 */
#define XI_TYPED
#include "KaCompass_DrawTime_102201f0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "get_font_by_index_101c8c30.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: KaCompass_KaCompass_FlipTime */
#ifdef XI_JUDGE32
#include "KaCompass_KaCompass_FlipTime_10220350.h"
#ifdef XI_STACK
#define KaCompass_KaCompass_FlipTime(sp, a0, a1, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(KaCompass_KaCompass_FlipTime)((struct KaCompass *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define KaCompass_KaCompass_FlipTime(sp, a0, a1, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(KaCompass_KaCompass_FlipTime)((struct KaCompass *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t KaCompass_KaCompass_FlipTime(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KaCompass_KaCompass_FlipTime(sp, ...) (KaCompass_KaCompass_FlipTime)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void KaCompass_DrawTime(uint32_t pnx_entry, struct o_102201f0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102201f0_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_74;
    uint32_t l_70;
    uint32_t l_6c;
    struct o_10010020_4 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    uintptr_t l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10002f00_r l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t **t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102201f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_4c;
            in_esi = l_48.f_0;
            *out_edi = l_4c;
            *out_esi = l_48.f_0;
            goto E_10220201;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_10220267;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_10220288;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_102202a4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_102202b8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_102202c4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_102202ca;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_102202ec;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1022031b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10220320;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10220322;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102201f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4c = l_4c;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10220342;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_esi;
    l_4c = in_edi;
    if (self->f_2e == 0u)
    {
        loc_44 = in_ebx;
        loc_48 = in_esi;
        loc_4c = in_edi;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_2e;
    E_10220201:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            l_4c = in_edi;
            l_48.f_0 = in_esi;
            l_44.f_0 = in_ebx;
            t1 = KaCompass_KaCompass_FlipTime(-80, (uintptr_t)self, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        l_50.f_0 = t1;
        *out_ecx = t2;
        *out_edx = t3;
        {
            l_50.f_0 = t1;
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-84) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        l_54.f_0 = t4;
        *out_ecx = t5;
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (ntGameMinGet(t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        l_54.f_0 = t7;
        *out_ecx = t8;
        *out_edx = t9;
        {
            l_54.f_0 = t7;
            pnx_callee_eax = (*out_eax);
            t10 = ((XI_AT(-88) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        l_58.f_0 = t10;
        *out_ecx = t11;
        *out_edx = t12;
        t13 = ntGameHourGet(t10, out_edx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        l_58.f_0 = t13;
        l_5c.f_0 = (uintptr_t)(&g_10385f5c);
        l_60.f_0 = (uintptr_t)(&l_40);
        {
            l_58.f_0 = t13;
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-100, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_10385f5c), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_10385f5c)));
        }
        l_64.f_0 = 0x80808080u;
        l_68.f_0 = (uintptr_t)(&l_40);
        l_6c = (uint32_t)((uint32_t)arg2 + 0x1au);
        l_70 = (uint32_t)((uint32_t)arg1 - 0x32u);
        *out_eax = (uint32_t)arg1 - 0x32u;
        *out_ecx = (uintptr_t)(&l_40);
        *out_edx = (uint32_t)arg2 + 0x1au;
        {
            l_60.f_0 = (uintptr_t)(&l_40);
            l_5c.f_0 = (uintptr_t)(&g_10385f5c);
            l_58.f_0 = l_58.f_0;
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t16 = ((XI_AT(-116) draw_string((uint32_t)arg1 - 0x32u, (uint32_t)arg2 + 0x1au, (uintptr_t)(&l_40), 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        l_74.f_0 = 4u;
        *out_ecx = t17;
        *out_edx = t18;
        t19 = (get_font_by_index(4u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (t19 == 0)
        {
            loc_44 = in_ebx;
            loc_48 = in_esi;
            loc_4c = in_edi;
        }
        else
        {
            eax = (uintptr_t)t19;
            ecx = t20;
            edx = t21;
            esi = (uintptr_t)t19;
        E_10220267:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t22 = ((XI_AT(-80) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t23 = (*out_ecx);
            t24 = (*out_edx);
            l_50.f_0 = t22;
            {
                pnx_callee_eax = (*out_eax);
                t25 = (ntGameDayWeekGet(t22, &pnx_callee_eax), pnx_callee_eax);
            }
            if ((*((uint32_t **)esi))[g_10385ee8[(int32_t)((uint32_t)t25)]] == 0u)
            {
                eax = t25;
                ecx = (*((uint32_t **)esi))[g_10385ee8[(int32_t)((uint32_t)t25)]];
                edx = (uintptr_t)(*((uint32_t **)esi));
            }
            else
            {
                ecx = (*((uint32_t **)esi))[g_10385ee8[(int32_t)((uint32_t)t25)]];
            E_10220288:;
                l_50.f_0 = 0u;
                l_54.f_0 = 0u;
                l_58.f_0 = 0x80808080u;
                t26 = ((uint32_t)((int16_t)arg2)) + 0x1au;
                l_5c.f_0 = t26;
                t27 = ((uint32_t)((int16_t)arg1)) - 0x44u;
                l_60.f_0 = t27;
                *out_eax = t26;
                *out_edx = t27;
                {
                    pnx_callee_eax = (*out_eax);
                    t28 = (XI_AT(-100) YmMenuShape_Draw(0u, ecx, 0u, t27, t26, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
            }
        E_102202a4:;
            l_50.f_0 = 0xeu;
            *out_eax = eax;
            t31 = (get_font_by_index(0xeu, &pnx_callee_eax), pnx_callee_eax);
            if (t31 == 0)
            {
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
                loc_4c = l_4c;
            }
            else
            {
                eax = t31;
                ecx = t31;
            E_102202b8:;
                if (g_10485fe0.f_0_2 < 4u)
                {
                    loc_44 = l_44.f_0;
                    loc_48 = l_48.f_0;
                    loc_4c = l_4c;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | g_10485fe0.f_0_2;
                E_102202c4:;
                    if (((uint16_t)eax) >= 0x14u)
                    {
                        loc_44 = l_44.f_0;
                        loc_48 = l_48.f_0;
                        loc_4c = l_4c;
                    }
                    else
                    {
                    E_102202ca:;
                        if ((*((struct x_CEnv ***)ecx))[g_10385ef8[(int32_t)((uint32_t)(((int32_t)((((uint16_t)eax) - 4u) - ((uint32_t)(((int32_t)(((uint16_t)eax) - 4u)) >> 0x1fu)))) >> 1u))]] == 0)
                        {
                            loc_44 = l_44.f_0;
                            loc_48 = l_48.f_0;
                            loc_4c = l_4c;
                        }
                        else
                        {
                            edx = g_10385ef8[(int32_t)((uint32_t)(((int32_t)((((uint16_t)eax) - 4u) - ((uint32_t)(((int32_t)(((uint16_t)eax) - 4u)) >> 0x1fu)))) >> 1u))];
                            esi = (uintptr_t)(*((struct x_CEnv ***)ecx))[g_10385ef8[(int32_t)((uint32_t)(((int32_t)((((uint16_t)eax) - 4u) - ((uint32_t)(((int32_t)(((uint16_t)eax) - 4u)) >> 0x1fu)))) >> 1u))]];
                            eax = (uintptr_t)(*((struct x_CEnv ***)ecx));
                        E_102202ec:;
                            l_50.f_0 = 0u;
                            l_54.f_0 = 0u;
                            l_58.f_0 = 0x80808080u;
                            t32 = ((uint32_t)((int16_t)arg2)) - 0x2au;
                            l_5c.f_0 = t32;
                            t33 = ((uint32_t)((int16_t)arg1)) - 0x44u;
                            l_60.f_0 = t33;
                            {
                                pnx_callee_eax = (*out_eax);
                                (XI_AT(-100) YmMenuShape_Draw(0u, esi, 0u, t33, t32, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            if (((int32_t)(g_10485fe0.f_0_2 & 0x80000001u)) >= 0)
                            {
                                edi = t32;
                                zf = (g_10485fe0.f_0_2 & 0x80000001u) == 0u;
                            }
                            else
                            {
                                edx = g_10485fe0.f_0_2 & 0x80000001u;
                                edi = t32;
                            E_1022031b:;
                                zf = ((((uint32_t)edx - 1u) | 0xfffffffeu) + 1u) == 0u;
                            }
                        E_10220320:;
                            if (zf)
                            {
                                loc_44 = l_44.f_0;
                                loc_48 = l_48.f_0;
                                loc_4c = l_4c;
                            }
                            else
                            {
                            E_10220322:;
                                l_50.f_0 = 0u;
                                l_54.f_0 = 0u;
                                l_58.f_0 = 0x80808080u;
                                l_5c.f_0 = edi;
                                t34 = ((((uint32_t)((int16_t)arg1)) + ((uint32_t)((int16_t)((struct o_102201f0_v257 *)esi)->f_22))) - ((uint32_t)((int16_t)((struct o_102201f0_v257 *)esi)->f_20))) - 0x44u;
                                l_60.f_0 = t34;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    (XI_AT(-100) YmMenuShape_Draw(0u, (uintptr_t)((struct o_102201f0_v257 *)esi), 0u, t34, edi, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                }
                                loc_44 = l_44.f_0;
                                loc_48 = l_48.f_0;
                                loc_4c = l_4c;
                            }
                        }
                    }
                }
            }
        }
    }
E_10220342:;
    *out_ebx = loc_44;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    return;
}

#undef KaCompass_KaCompass_FlipTime
#undef fn_10312031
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_DrawTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) KaCompass_DrawTime(((a0) == 0x10220201u ? 1u : (a0) == 0x10220267u ? 2u : (a0) == 0x10220288u ? 3u : (a0) == 0x102202a4u ? 4u : (a0) == 0x102202b8u ? 5u : (a0) == 0x102202c4u ? 6u : (a0) == 0x102202cau ? 7u : (a0) == 0x102202ecu ? 8u : (a0) == 0x1022031bu ? 9u : (a0) == 0x10220320u ? 10u : (a0) == 0x10220322u ? 11u : (a0) == 0x10220342u ? 12u : 0u), (struct o_102201f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_102201f0_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
