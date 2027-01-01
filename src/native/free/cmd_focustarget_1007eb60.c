/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007eb60 */
#define XI_TYPED
#include "cmd_focustarget_1007eb60.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"
#include "CTkInputCtrl_fn_10159260_10159260.h"
#include "CTkInputCtrl_fn_10159340_10159340.h"

/* not converted yet: SeekIdByString */
#ifdef XI_JUDGE32
#include "SeekIdByString_1007a1c0.h"
#ifdef XI_STACK
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t SeekIdByString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SeekIdByString(sp, ...) (SeekIdByString)(__VA_ARGS__)
#endif
/* not converted yet: cmd_do_gcGroupLookStart */
#ifdef XI_JUDGE32
#include "cmd_do_gcGroupLookStart_1007bed0.h"
#ifdef XI_STACK
#define cmd_do_gcGroupLookStart(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(cmd_do_gcGroupLookStart)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define cmd_do_gcGroupLookStart(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(cmd_do_gcGroupLookStart)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t cmd_do_gcGroupLookStart(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define cmd_do_gcGroupLookStart(sp, ...) (cmd_do_gcGroupLookStart)(__VA_ARGS__)
#endif
uint32_t cmd_focustarget(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1007eb60_v100 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_1007eb60_v100 l_10;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10003710_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1007eb60_v48 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007eb7e;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007eb82;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            loc_c = ((struct o_10002780_0 *)&l_10.f_4)->f_0;
            goto E_1007eb93;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007ebab;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007ebb1;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007ebc4;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007ebdf;
        case 8:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            goto E_1007ebe9;
        case 9:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (*out_edx);
            loc_c = ((struct o_10002780_0 *)&l_10.f_4)->f_0;
            goto E_1007ebf9;
        default:
            break;
    }
    l_14.f_0 = (uintptr_t)(&l_8);
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_18.f_0 = t1;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t1;
    {
        l_10.f_0 = l_10.f_0;
        ((struct o_10002780_0 *)&l_10.f_4)->f_0 = ((struct o_10002780_0 *)&l_10.f_4)->f_0;
        l_8.f_0 = l_8.f_0;
        t2 = ((uint32_t)cmd_do_gcGroupLookStart(-28, g_103551e0, t1, (uintptr_t)(&l_8), in_cf, in_df, (*out_eax), reg_ebp, reg_edi, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        edx = t3;
        goto L_1007ebc4;
    }
E_1007eb7e:;
    eax = (uintptr_t)(&l_8);
L_1007eb82:;
E_1007eb82:;
    l_10.f_0 = ((struct o_1000da80_t3 *)eax)->f_0;
    t8 = ((struct o_1000da80_t3 *)eax)->f_4;
    ((struct o_10002780_0 *)&l_10.f_4)->f_0 = t8;
    if (((struct o_1000da80_t3 *)eax)->f_4 == 0u)
    {
        edx = ((struct o_1000da80_t3 *)eax)->f_0;
        goto L_1007ebf9;
    }
    edx = ((struct o_1000da80_t3 *)eax)->f_0;
    eax = t8;
    loc_c = t8;
E_1007eb93:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove(g_1057876c, &pnx_callee_eax), ((struct o_1007eb60_v48 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    l_8.f_0 = t9->f_0;
    if (t9->f_4 == 0u)
    {
        eax = t9->f_4;
        goto L_1007ebe9;
    }
    eax = t9->f_4;
    edx = t10;
E_1007ebab:;
    if (eax != ((struct o_10002780_0 *)&l_10.f_4)->f_0)
    {
        goto L_1007ebe9;
    }
E_1007ebb1:;
    *out_edx = edx;
    (XI_AT(-20) CTkInputCtrl_fn_10159340((struct o_101579b0_0 *)g_1057876c, &pnx_callee_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    return arg3;
L_1007ebc4:;
E_1007ebc4:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    t4 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_20.f_0 = t4;
    t5 = g_103551e0;
    {
        pnx_callee_eax = t5;
        t6 = ((struct o_10003710_t3 *)SeekIdByString(-36, 0x0u, t4, 0u, t4, 1u, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t4, 1u, 0u, 0u));
    }
    t7 = (*out_edx);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        goto L_1007eb82;
    }
    edx = t7;
E_1007ebdf:;
    *out_edx = edx;
    return -arg3;
L_1007ebe9:;
E_1007ebe9:;
    l_14.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    (XI_AT(-24) CTkInputCtrl_fn_10159260(0u, (struct o_101579b0_0 *)g_1057876c, (struct o_100f3c20_6 *)(&l_10), in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101579b0_0 *)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    edx = t12;
L_1007ebf9:;
E_1007ebf9:;
    *out_edx = edx;
    return arg3;
}

#undef SeekIdByString
#undef cmd_do_gcGroupLookStart
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_focustarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) cmd_focustarget(((a0) == 0x1007eb7eu ? 1u : (a0) == 0x1007eb82u ? 2u : (a0) == 0x1007eb93u ? 3u : (a0) == 0x1007ebabu ? 4u : (a0) == 0x1007ebb1u ? 5u : (a0) == 0x1007ebc4u ? 6u : (a0) == 0x1007ebdfu ? 7u : (a0) == 0x1007ebe9u ? 8u : (a0) == 0x1007ebf9u ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
