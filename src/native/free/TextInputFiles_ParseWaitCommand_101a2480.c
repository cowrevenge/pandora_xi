/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2480 */
#define XI_TYPED
#include "TextInputFiles_ParseWaitCommand_101a2480.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "fn_10311ef0_10311ef0.h"

/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
uint32_t TextInputFiles_ParseWaitCommand(uint32_t pnx_entry, void *self, struct o_10076ff0_v2252 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(uint32_t *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-572)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_268;
    struct o_10005a40_v6732 l_264;
    struct o_10005a40_v6732 l_260;
    struct o_10005a40_v6732 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    struct o_10005a40_v6732 l_250;
    struct o_10005a40_v6732 l_24c;
    struct o_100013c0_t3 l_248;
    struct o_10005a40_v6146 l_244;
    uint32_t l_240;
    struct o_100013c0_t3 l_23c;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_244;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10004f10_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_24c.f_0;
            in_ebx = l_248.f_0;
            *out_ebx = l_248.f_0;
            *out_esi = l_24c.f_0;
            goto E_101a24a3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a24b5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a24d4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a24de;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a24e6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_244 = l_244.f_0;
            goto E_101a24eb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a2512;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_24c.f_0;
            in_ebx = l_248.f_0;
            *out_ebx = l_248.f_0;
            *out_esi = l_24c.f_0;
            goto E_101a251f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a2578;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a2580;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a2585;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a258a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_244 = l_244.f_0;
            goto E_101a258e;
        default:
            break;
    }
    l_248.f_0 = in_ebx;
    l_24c.f_0 = in_esi;
    l_250.f_0 = (uintptr_t)(&g_1037aa5c);
    l_254.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    {
        l_24c.f_0 = in_esi;
        l_248.f_0 = in_ebx;
        l_244.f_0 = l_244.f_0;
        l_240 = l_240;
        l_23c.f_0 = l_23c.f_0;
        t1 = ((struct x_menu_conf1 *)(XI_AT(-600) fn_10311ef0(0u, (struct x_menu_conf1 *)arg1, (struct o_101cf110_v258 *)(&g_1037aa5c), in_eax, (struct x_menu_conf1 *)(*out_edi), in_edx, (struct x_menu_conf1 *)(*out_esi), in_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        goto L_101a251f;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_101a24a3:;
    l_250.f_0 = (uintptr_t)(&g_10353df4);
    l_254.f_0 = esi;
    *out_ecx = ecx;
    {
        l_24c.f_0 = in_esi;
        l_248.f_0 = in_ebx;
        l_244.f_0 = l_244.f_0;
        l_240 = l_240;
        l_23c.f_0 = l_23c.f_0;
        t4 = ((struct o_10004f10_18 *)(XI_AT(-600) fn_10311ef0(0u, (struct x_menu_conf1 *)esi, (struct o_101cf110_v258 *)(&g_10353df4), eax, (struct x_menu_conf1 *)(*out_edi), edx, (struct x_menu_conf1 *)(*out_esi), eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    E_101a24b5:;
        ((struct o_1005e290_0 *)eax)->f_1 = (uint8_t)0u;
        l_250.f_0 = (uintptr_t)(&l_244);
        l_254.f_0 = (uintptr_t)(&g_1037aa50);
        l_258.f_0 = (uintptr_t)((uint8_t *)esi);
        *out_eax = (uintptr_t)(&l_244);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_250.f_0 = (uintptr_t)(&l_244);
            t7 = ((uint32_t)fn_10313683(-604, (*out_ecx), (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1037aa50), reg_ebp, (*out_edx), out_ecx, out_edx, (uintptr_t)((uint8_t *)esi), (uintptr_t)(&g_1037aa50)));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *((uint8_t *)esi) = (uint8_t)0u;
        if (t7 == 1u)
        {
            ecx = t8;
            edx = t9;
            goto L_101a24de;
        }
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101a24d4:;
        l_244.f_0 = 1u;
        loc_244 = 1u;
    L_101a24eb:;
    E_101a24eb:;
        *out_eax = eax;
        t10 = XI_CALL_AT(-588, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        *((uintptr_t *)arg2) = t10;
        t11 = (uint32_t)l_244.f_0 * 0x3e8u;
        ((struct o_100013c0_t3 *)arg3)->f_0 = t11;
    }
L_101a2512:;
E_101a2512:;
    *out_ebx = l_248.f_0;
    *out_esi = l_24c.f_0;
    *out_edi = (uint32_t)in_edi;
    return 0u;
L_101a24de:;
E_101a24de:;
    if (((int32_t)l_244.f_0) < 0)
    {
        goto L_101a2512;
    }
    eax = l_244.f_0;
E_101a24e6:;
    if (((int32_t)eax) > 60)
    {
        goto L_101a2512;
    }
    loc_244 = l_244.f_0;
    goto L_101a24eb;
L_101a251f:;
E_101a251f:;
    l_250.f_0 = in_edi;
    l_254.f_0 = 0u;
    l_258.f_0 = 0u;
    l_25c.f_0 = 0x200u;
    l_260.f_0 = (uintptr_t)(&l_200);
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t12 = (~((uint32_t)ecx)) - 1u;
    l_264.f_0 = t12;
    l_268.f_0 = (uintptr_t)arg1;
    (XI_AT(-620) FsTextInput_convertToString((struct o_101b7280_0 *)g_10662d40, 0x200u, 0u, 0u, (uintptr_t)arg1, t12, (uintptr_t)(&l_200), out_edx));
    l_254.f_0 = (uintptr_t)(&l_244);
    l_258.f_0 = (uintptr_t)(&l_240);
    l_25c.f_0 = (uintptr_t)(&g_1036ff70);
    l_260.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_240);
    {
        l_258.f_0 = (uintptr_t)(&l_240);
        t13 = fn_10313683(-612, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_1036ff70), reg_ebp, (*out_edx), out_ecx, out_edx, (uintptr_t)(&l_200), (uintptr_t)(&g_1036ff70));
    }
    esi = (uintptr_t)(&l_240);
    edi = (uintptr_t)(&g_1037aa48);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_101a2512;
    }
    eax = t13;
E_101a2578:;
    if (((int32_t)l_244.f_0) <= 0)
    {
        goto L_101a2512;
    }
    ecx = l_244.f_0;
E_101a2580:;
    if (((int32_t)ecx) > 60)
    {
        goto L_101a2512;
    }
E_101a2585:;
    if (eax != 1u)
    {
        loc_244 = l_244.f_0;
    }
    else
    {
    E_101a258a:;
        l_244.f_0 = eax;
        loc_244 = eax;
    }
E_101a258e:;
    *out_eax = eax;
    t14 = XI_CALL_AT(-588, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t15 = l_248.f_0;
    t16 = l_24c.f_0;
    *((uintptr_t *)arg2) = t14;
    t17 = (uint32_t)l_244.f_0 * 0x3e8u;
    ((struct o_100013c0_t3 *)arg3)->f_0 = t17;
    *out_ebx = t15;
    *out_esi = t16;
    *out_edi = (uint32_t)in_edi;
    return 1u;
}

#undef fn_10313683
#undef l_200
#undef l_23c
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ParseWaitCommand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a19) TextInputFiles_ParseWaitCommand(((a0) == 0x101a24a3u ? 1u : (a0) == 0x101a24b5u ? 2u : (a0) == 0x101a24d4u ? 3u : (a0) == 0x101a24deu ? 4u : (a0) == 0x101a24e6u ? 5u : (a0) == 0x101a24ebu ? 6u : (a0) == 0x101a2512u ? 7u : (a0) == 0x101a251fu ? 8u : (a0) == 0x101a2578u ? 9u : (a0) == 0x101a2580u ? 10u : (a0) == 0x101a2585u ? 11u : (a0) == 0x101a258au ? 12u : (a0) == 0x101a258eu ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_10076ff0_v2252 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (struct x_menu_conf1 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
