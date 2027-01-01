/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294b80 */
#define XI_TYPED
#include "game_in_file_sqmoMixerMotion_10294b80.h"
#include "sqmoChannelGetValue_10284f70.h"
#include "sqmoMixerMotionEntrySize_10295670.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: game_in_file_sqmoMixerMotion_b */
#ifdef XI_JUDGE32
#include "game_in_file_sqmoMixerMotion_b_10294cc0.h"
#ifdef XI_STACK
#define game_in_file_sqmoMixerMotion_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (game_in_file_sqmoMixerMotion_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(xi_my + (sp)), (a24), (a25), (a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33))
#else
#define game_in_file_sqmoMixerMotion_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) (game_in_file_sqmoMixerMotion_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a24), (a25), (a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33))
#endif
#else
extern void game_in_file_sqmoMixerMotion_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqmoMixerMotion_b(sp, ...) (game_in_file_sqmoMixerMotion_b)(__VA_ARGS__)
#endif
uint32_t game_in_file_sqmoMixerMotion(uint32_t pnx_entry, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10014390_v713 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_4_f;
    struct o_10294b80_19 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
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
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294b95;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294baf;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294bb7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294bd0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294bd7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294bde;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294be3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294bf8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c04;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c18;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c2a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c35;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c49;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            loc_4_f = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c53;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c5e;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c72;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c7c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c87;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294c9b;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebp = l_c.f_0;
            in_ebx = l_8;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_10294caa;
        default:
            break;
    }
    t1 = ((struct o_10294b80_19 *)arg_0x4);
    t2 = (uintptr_t)t1->f_2c;
    t3 = t1->f_28;
    t4 = (XI_AT(-28) sqmoMixerMotionEntrySize(((void *)(*out_ecx)), (*out_edx), (uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx));
    eax = t4;
    ebx = t2;
    ebp = t3;
    esi = (uintptr_t)t1;
E_10294b95:;
    t5 = ((struct o_100441a0_v15 *)esi)->f_30;
    arg_0x4 = eax;
    t6 = eax;
    edi = t5;
    eax = 0u;
    ecx = t6;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)t6) <= 0)
    {
        edx = t6;
        goto L_10294c87;
    }
    edx = t6;
E_10294baf:;
    if (ebp == 0)
    {
        goto L_10294c5e;
    }
E_10294bb7:;
    d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg2)) - ((double)((struct o_10040220_v649 *)esi)->f_20)) / ((double)((struct o_10040220_v649 *)esi)->f_24)));
    *out_eax = cow_f2bits(d7);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uintptr_t)(XI_AT(-32) sqmoChannelGetValue(0u, ((void *)(*out_ecx)), (struct o_10056ef0_0 *)((struct o_10062e80_v20 *)ebp), cow_f2bits(d7), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_4_f = d7;
E_10294bd0:;
    if (ebx == 0)
    {
        goto L_10294c35;
    }
E_10294bd7:;
    if (((int32_t)((struct o_10071f80_v7 *)ebx)->f_1c) <= 0)
    {
        ecx = ((struct o_10071f80_v7 *)ebx)->f_1c;
        goto L_10294c35;
    }
    ecx = ((struct o_10071f80_v7 *)ebx)->f_1c;
E_10294bde:;
    if (ecx != ((struct o_100446a0_v319 *)ebp)->f_1c)
    {
        goto L_10294c04;
    }
E_10294be3:;
    t11 = ((struct o_10294b80_v191 *)esi)->f_30;
    t12 = arg_0x4;
    *out_edx = arg2;
    (game_in_file_sqmoMixerMotion_b(-44, 0x0u, arg2, t11, (uintptr_t)((struct o_10294b80_v196 *)ebx), t12, (uintptr_t)((struct o_10001e70_v187 *)eax), in_af, in_cf, in_df, t12, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t13 = (*out_edx);
    edx = t13;
E_10294bf8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((struct o_100441a0_v15 *)esi)->f_30;
L_10294c04:;
E_10294c04:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        l_18.f_0 = 0x209u;
        t14 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    eax = t14;
E_10294c18:;
    t15 = ((struct o_100446a0_v319 *)ebp)->f_1c;
    t16 = ((struct o_100446a0_v319 *)ebx)->f_1c;
    *out_ebx = (uintptr_t)((struct o_100446a0_v319 *)ebx);
    *out_edx = t16;
    {
        l_28.f_0 = t16;
        l_24.f_0 = t15;
        sq_debug_printf(-48, (uintptr_t)(&g_103bb788), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb788));
    }
    t17 = (*out_edx);
    edx = t17;
E_10294c2a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10294c35:;
E_10294c35:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        l_18.f_0 = 0x20du;
        t18 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_10294c49:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_20.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-40, (uintptr_t)(&g_103bb774), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb774));
    }
    t21 = (*out_edx);
    edx = t21;
E_10294c53:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10294c5e:;
E_10294c5e:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        l_18.f_0 = 0x211u;
        t22 = sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_10294c72:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_20.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-40, (uintptr_t)(&g_103bb75c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb75c));
    }
    t25 = (*out_edx);
    edx = t25;
E_10294c7c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
L_10294c87:;
E_10294c87:;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103bb674);
        l_18.f_0 = 0x215u;
        sq_debug_printf(-36, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
E_10294c9b:;
    t28 = arg_0x4;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_24.f_0 = t28;
        sq_debug_printf(-44, (uintptr_t)(&g_103bb73c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb73c));
    }
    t29 = (*out_edx);
    edx = t29;
E_10294caa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef sq_debug_printf
#undef game_in_file_sqmoMixerMotion_b
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoMixerMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a18) game_in_file_sqmoMixerMotion(((a0) == 0x10294b95u ? 1u : (a0) == 0x10294bafu ? 2u : (a0) == 0x10294bb7u ? 3u : (a0) == 0x10294bd0u ? 4u : (a0) == 0x10294bd7u ? 5u : (a0) == 0x10294bdeu ? 6u : (a0) == 0x10294be3u ? 7u : (a0) == 0x10294bf8u ? 8u : (a0) == 0x10294c04u ? 9u : (a0) == 0x10294c18u ? 10u : (a0) == 0x10294c2au ? 11u : (a0) == 0x10294c35u ? 12u : (a0) == 0x10294c49u ? 13u : (a0) == 0x10294c53u ? 14u : (a0) == 0x10294c5eu ? 15u : (a0) == 0x10294c72u ? 16u : (a0) == 0x10294c7cu ? 17u : (a0) == 0x10294c87u ? 18u : (a0) == 0x10294c9bu ? 19u : (a0) == 0x10294caau ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
