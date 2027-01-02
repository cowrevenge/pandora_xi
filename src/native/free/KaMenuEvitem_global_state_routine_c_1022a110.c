/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a110 */
#define XI_TYPED
#include "KaMenuEvitem_global_state_routine_c_1022a110.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_button_rect_get_10117020.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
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
uintptr_t KaMenuEvitem_global_state_routine_c(uintptr_t arg4, struct o_10222490_0 *arg1, struct o_101170f0_0 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_n22538 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(struct o_n22553 *)(uintptr_t)(xi_my + (-44)))
#define l_18 (*(uint8_t *)(uintptr_t)(xi_my + (-24)))
#define l_17 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-23)))
#define l_13 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-19)))
#define l_f (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-15)))
#define l_b (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-11)))
#define l_7 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_n22538 l_34;
    struct o_n22553 l_2c;
    uint8_t l_18;
    struct o_100013c0_t3 l_17;
    struct o_100013c0_t3 l_13;
    struct o_100013c0_t3 l_f;
    struct o_100013c0_t3 l_b;
    struct o_100013c0_t3 l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    l_48.f_0 = arg4;
    l_4c.f_0 = (uintptr_t)arg2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-80) KaBuffEntry_ctor((struct o_10025330_1 *)(&l_2c), (uintptr_t)arg2, arg4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    t3 = ((struct o_103865e4 *)&g_103865e0.a_0[0].p_4)->a_0[(int32_t)arg3].f_0;
    l_48.f_0 = t3;
    l_4c.f_0 = 0xcu;
    *out_eax = t3;
    *out_edx = t2;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), t3, (*out_edx), 0xcu, t3, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        l_48.f_0 = eax;
        l_4c.f_0 = 0u;
        l_50.f_0 = 0u;
        l_54.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-88) KaBuffEntry_do_GetTableEntry((struct o_10233280_0 *)(&l_2c), eax, 0u, 0u, 0u, (*out_ebx), reg_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if (((int32_t)arg3) >= 0)
    {
        if (((int32_t)arg3) >= ((int32_t)arg1->f_44))
        {
            eax = (uintptr_t)arg1;
        }
        else
        {
            if (((arg3 * 8u) + arg1->f_20) == 0u)
            {
                eax = (arg3 * 8u) + arg1->f_20;
            }
            else
            {
                eax = (arg3 * 8u) + arg1->f_20;
                t8 = g_103d3c84.f_0_1;
                l_17.f_0 = 0u;
                t9 = ((struct o_100013c0_t3 *)eax)->f_0;
                l_13.f_0 = 0u;
                l_f.f_0 = 0u;
                l_18 = (uint8_t)((uint8_t)t8);
                l_b.f_0 = 0u;
                l_48.f_0 = (uintptr_t)(&l_34);
                l_7.f_0 = 0u;
                l_3 = (uint16_t)0u;
                l_34.f_0_2 = (uint16_t)0u;
                ((struct o_10008020_v122 *)((unsigned char *)&l_34.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
                ((struct o_100bdbe0_2 *)&l_34.f_4)->f_0_2 = (uint16_t)0u;
                *((uint16_t *)((unsigned char *)&l_34.f_4 + 2)) = (uint16_t)0u;
                l_1 = (uint8_t)0u;
                *out_eax = (uintptr_t)(&l_34);
                *out_edx = 0u;
                t10 = (XI_AT(-76) menu_button_rect_get((struct o_10117020_0 *)arg2, (uintptr_t)(&l_34), out_edx));
                t11 = (*out_edx);
                l_48.f_0 = t9;
                l_4c.f_0 = (uintptr_t)(&g_10352ff0);
                l_50.f_0 = (uintptr_t)(&l_18);
                *out_ebx = arg4;
                {
                    l_48.f_0 = t9;
                    l_44.f_0 = in_edi;
                    l_40.f_0 = in_esi;
                    pnx_callee_eax = (*out_eax);
                    ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_18), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_18), (uintptr_t)(&g_10352ff0)));
                }
                l_54.f_0 = 0x3f800000u;
                l_58.f_0 = 0x3f800000u;
                l_5c.f_0 = 1u;
                l_60.f_0 = arg4;
                l_64.f_0 = (uintptr_t)(&l_18);
                t12 = ((struct o_10008020_v122 *)((unsigned char *)&l_34.f_0_4 + 2))->f_0_4 + 3u;
                l_68.f_0 = t12;
                t13 = (uint32_t)l_34.f_0_4 + 0x136u;
                l_6c.f_0 = t13;
                *out_eax = t12;
                *out_edx = (uintptr_t)(&l_18);
                {
                    l_5c.f_0 = 1u;
                    t14 = ((uint32_t)draw_string_right(-112, 0x0u, t13, 0x3f800000u, (uintptr_t)(&l_18), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, t13, t12, arg4, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(&l_2c);
        t16 = (XI_AT(-72) KaBuffEntry_dtor((*out_eax), out_ecx, out_edx));
    }
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t17;
    return t16;
}

#undef draw_string_right
#undef fn_10312031
#undef l_1
#undef l_13
#undef l_17
#undef l_18
#undef l_2c
#undef l_3
#undef l_34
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
#undef l_68
#undef l_6c
#undef l_7
#undef l_b
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_global_state_routine_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a14) KaMenuEvitem_global_state_routine_c((uintptr_t)(uintptr_t)(a0), (struct o_10222490_0 *)(uintptr_t)(a1), (struct o_101170f0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
