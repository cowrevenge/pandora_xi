/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228080 */
#define XI_TYPED
#include "buff_window_timer_callback_10228080.h"
#include "buff_window_icon_callback_read_members_helper_a_10227100.h"
#include "config_get_value_10193850.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: draw_string_centred */
#ifdef XI_JUDGE32
#include "draw_string_centred_101c97b0.h"
#ifdef XI_STACK
#define draw_string_centred(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37) ((uintptr_t)(uint32_t)(draw_string_centred)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36), (uint32_t *)(uintptr_t)(a37)))
#else
#define draw_string_centred(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37) ((uintptr_t)(uint32_t)(draw_string_centred)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t)(uintptr_t)(a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36), (uint32_t *)(uintptr_t)(a37)))
#endif
#else
extern uintptr_t draw_string_centred(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_centred(sp, ...) (draw_string_centred)(__VA_ARGS__)
#endif
/* not converted yet: buff_window_icon_callback_shared_step */
#ifdef XI_JUDGE32
#include "buff_window_icon_callback_shared_step_10227930.h"
#ifdef XI_STACK
#define buff_window_icon_callback_shared_step(sp, a0, a1, a3, a4, a5) (buff_window_icon_callback_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define buff_window_icon_callback_shared_step(sp, a0, a1, a3, a4, a5) (buff_window_icon_callback_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void buff_window_icon_callback_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define buff_window_icon_callback_shared_step(sp, ...) (buff_window_icon_callback_shared_step)(__VA_ARGS__)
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
uintptr_t buff_window_timer_callback(uint32_t pnx_entry, void *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-16)))
#else
    uint32_t l_38;
    uint32_t l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10002f00_r l_10;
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
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    int64_t q11;
    int64_t q14;
    int64_t q17;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_1003e660_0 **t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1022809b;
        case 2:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_20 = l_20.f_0;
            goto E_102280c1;
        case 3:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_20 = l_20.f_0;
            goto E_102280d4;
        case 4:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102280e6;
        case 5:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022810b;
        case 6:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10228113;
        case 7:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022811a;
        case 8:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10228122;
        case 9:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1022813d;
        case 10:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10228142;
        case 11:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10228162;
        case 12:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_10228168;
        case 13:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1022816d;
        case 14:
            eax = (uintptr_t)((struct o_1003e660_0 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102281a3;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0xc3u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xc3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1022809b:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-32) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t5 = (*out_edx);
        l_20.f_0 = arg5;
        *out_ebx = arg1;
        *out_eax = t4 * 3u;
        *out_edx = t5;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t6 = (buff_window_icon_callback_shared_step(-36, arg1, arg5, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1003e660_0 **)pnx_callee_eax));
        }
        t7 = (*out_edx);
        if (t6 == 0)
        {
            eax = (uintptr_t)t6;
            edx = t7;
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = (uintptr_t)t6;
            esi = t4 * 0x3cu;
        E_102280c1:;
            if (((struct o_10228080_4 *)arg1)->a_2f0[(int32_t)((uint32_t)arg5)] == 0x7fffffffu)
            {
                edx = ((struct o_10228080_4 *)arg1)->a_2f0[(int32_t)((uint32_t)arg5)];
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
                edx = ((struct o_10228080_4 *)arg1)->a_2f0[(int32_t)((uint32_t)arg5)];
            E_102280d4:;
                *out_eax = (uintptr_t)((struct o_1003e660_0 **)eax);
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t8 = (buff_window_icon_callback_read_members_helper_a(((struct o_1003e660_0 **)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t9 = (*out_edx);
                if (t8 == 0xffu)
                {
                    eax = t8;
                    edx = t9;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
                else
                {
                    edx = t9;
                E_102280e6:;
                    t10 = ((uint32_t)edx - esi) + 0x3bu;
                    q11 = (int64_t)cow_muls(0x88888889u, t10);
                    t12 = (uint32_t)(((int32_t)(t10 + cow_qhi(q11))) >> 5u);
                    t13 = t12 + (t12 >> 0x1fu);
                    if (((int32_t)t13) <= 5)
                    {
                        eax = t12 >> 0x1fu;
                        edx = t13;
                        loc_14 = l_14.f_0;
                        loc_18 = l_18.f_0;
                        loc_1c = l_1c.f_0;
                    }
                    else
                    {
                        eax = t12 >> 0x1fu;
                        ecx = t13;
                        edx = t13;
                    E_1022810b:;
                        if (((int32_t)ecx) < 356400)
                        {
                            goto L_1022811a;
                        }
                    E_10228113:;
                        ecx = 0x57030u;
                    L_10228122:;
                    E_10228122:;
                        q14 = (int64_t)cow_muls(0x91a2b3c5u, (uint32_t)ecx);
                        t15 = (uint32_t)(((int32_t)((uint32_t)ecx + cow_qhi(q14))) >> 0xbu);
                        t16 = t15 + (t15 >> 0x1fu);
                        l_20.f_0 = t16;
                        l_24.f_0 = (uintptr_t)(&g_1038627c);
                        eax = (uint32_t)q14;
                        ecx = t15 >> 0x1fu;
                        loc_20 = t16;
                        loc_24 = (uintptr_t)(&g_1038627c);
                    L_10228168:;
                    E_10228168:;
                        l_28.f_0 = (uintptr_t)(&l_10);
                        edx = (uintptr_t)(&l_10);
                    L_1022816d:;
                    E_1022816d:;
                        *out_ebx = arg1;
                        {
                            l_20.f_0 = loc_20;
                            l_1c.f_0 = l_1c.f_0;
                            l_18.f_0 = l_18.f_0;
                            pnx_callee_eax = (*out_eax);
                            ((uint32_t)fn_10312031(-44, 0x0u, (*out_ecx), (uintptr_t)(&l_10), loc_24, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), loc_24));
                        }
                        l_20.f_0 = 1u;
                        l_24.f_0 = 0x3f59999au;
                        l_28.f_0 = 0x3f59999au;
                        l_2c.f_0 = 0x80808080u;
                        l_30.f_0 = (uintptr_t)(&l_10);
                        l_34 = (uint32_t)(arg4 + 0x14u);
                        l_38 = (uint32_t)(arg3 + 0xeu);
                        *out_eax = (uintptr_t)(&l_10);
                        *out_edx = arg3 + 0xeu;
                        {
                            l_1c.f_0 = l_1c.f_0;
                            l_18.f_0 = l_18.f_0;
                            pnx_callee_eax = (*out_eax);
                            t20 = draw_string_centred(-60, 0x0u, (uintptr_t)((void *)(*out_ecx)), 0x80808080u, 0x3f59999au, 1u, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), arg3 + 0xeu, arg4 + 0x14u, (uintptr_t)(&l_10), 0x3f59999au, xi_as_f32(0x3f59999au), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                        t21 = (*out_edx);
                        eax = t20;
                        edx = t21;
                        loc_14 = l_14.f_0;
                        loc_18 = l_18.f_0;
                        loc_1c = l_1c.f_0;
                    }
                }
            }
        }
    }
E_102281a3:;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_edx = edx;
    return eax;
L_1022811a:;
E_1022811a:;
    if (((int32_t)ecx) < 3600)
    {
        goto L_1022813d;
    }
    goto L_10228122;
L_1022813d:;
E_1022813d:;
    if (((int32_t)ecx) < 60)
    {
        goto L_10228162;
    }
E_10228142:;
    q17 = (int64_t)cow_muls(0x88888889u, (uint32_t)ecx);
    t18 = (uint32_t)(((int32_t)((uint32_t)ecx + cow_qhi(q17))) >> 5u);
    t19 = t18 + (t18 >> 0x1fu);
    l_20.f_0 = t19;
    l_24.f_0 = (uintptr_t)(&g_10386278);
    l_28.f_0 = (uintptr_t)(&l_10);
    eax = t18 >> 0x1fu;
    ecx = (uintptr_t)(&l_10);
    edx = t19;
    loc_20 = t19;
    loc_24 = (uintptr_t)(&g_10386278);
    goto L_1022816d;
L_10228162:;
E_10228162:;
    l_20.f_0 = ecx;
    l_24.f_0 = (uintptr_t)(&g_10352ff0);
    loc_20 = ecx;
    loc_24 = (uintptr_t)(&g_10352ff0);
    goto L_10228168;
    return 0u;
}

#undef draw_string_centred
#undef buff_window_icon_callback_shared_step
#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define buff_window_timer_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) buff_window_timer_callback(((a0) == 0x1022809bu ? 1u : (a0) == 0x102280c1u ? 2u : (a0) == 0x102280d4u ? 3u : (a0) == 0x102280e6u ? 4u : (a0) == 0x1022810bu ? 5u : (a0) == 0x10228113u ? 6u : (a0) == 0x1022811au ? 7u : (a0) == 0x10228122u ? 8u : (a0) == 0x1022813du ? 9u : (a0) == 0x10228142u ? 10u : (a0) == 0x10228162u ? 11u : (a0) == 0x10228168u ? 12u : (a0) == 0x1022816du ? 13u : (a0) == 0x102281a3u ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
