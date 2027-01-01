/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e87c0 */
#define XI_TYPED
#include "gm_command_reqchar_100e87c0.h"
#include "RecvGmCommand_100e88c0.h"
#include "enQueAddSizeGet_100dddb0.h"
#include "fn_10311ef0_10311ef0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t gm_command_reqchar(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100e87c0_12 *machine_ebp, uint32_t machine_ebx, struct o_10003710_t3 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, struct o_100e87c0_18 *arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uint32_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 ((uint8_t *)(uintptr_t)(xi_my + (-152)))
#else
    struct o_10010020_4 l_bc;
    uint32_t l_b8;
    struct o_10010020_4 l_b4;
    struct o_10010020_4 l_b0;
    struct o_10010020_4 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    uint8_t l_98[152];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100e87c0_18 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10001e70_v187 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100e87e1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e87f2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8803;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e880b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8826;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e882d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8838;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8841;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8869;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8876;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8880;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e8890;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10001e70_v187 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100e88b2;
        default:
            break;
    }
    l_9c.f_0 = in_ebx;
    l_a0.f_0 = in_ebp;
    l_a4.f_0 = in_esi;
    l_a8.f_0 = in_edi;
    t1 = arg_0xc->f_0 >> 9u;
    l_ac.f_0 = t1;
    l_b0.f_0 = 6u;
    *out_eax = t1;
    t2 = arg_0xc;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (enQueAddSizeGet(6u, t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t3;
    edi = (uintptr_t)t2;
E_100e87e1:;
    l_b4.f_0 = eax;
    l_b8 = (uint32_t)((uint32_t)edi + 8u);
    l_bc.f_0 = (uintptr_t)(l_98);
    *out_edx = (uintptr_t)(l_98);
    fn_10312090((uintptr_t)(l_98), (uint32_t)edi + 8u, eax, eax, (*out_edx), out_edx);
    t4 = (*out_edx);
    edx = t4;
    esi = eax;
E_100e87f2:;
    t5 = g_104ca3f0;
    l_98[(int32_t)((uint32_t)esi)] = (uint8_t)0u;
    if (t5 == 0)
    {
        eax = t5;
        goto L_100e8876;
    }
    eax = t5;
E_100e8803:;
    if (l_98[0] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_98[0];
        goto L_100e8876;
    }
E_100e880b:;
    t6 = ((struct o_10028cd0_v170 *)edi)->f_4;
    t7 = arg_0x4;
    ((struct o_100e87c0_17 *)t7)->f_40e1c = t6;
    if (g_10361e38.a_0[0].f_0 == 0u)
    {
        eax = (t6 & 0xffffff00u) | g_10361e38.a_0[0].f_0;
        goto L_100e8876;
    }
    ecx = t7;
E_100e8826:;
    eax = (uintptr_t)(&g_10361e38);
    ebx = 0u;
    ebp = (uintptr_t)(&g_10361e38);
L_100e882d:;
E_100e882d:;
    l_ac.f_0 = eax;
    l_b0.f_0 = (uintptr_t)(l_98);
    *out_ecx = ecx;
    t8 = ((struct o_10001e70_v187 *)(XI_AT(-180) fn_10311ef0(0u, (struct x_menu_conf1 *)(l_98), (struct o_101cf110_v258 *)eax, eax, (struct x_menu_conf1 *)(*out_edi), (uintptr_t)(l_98), (struct x_menu_conf1 *)(*out_esi), eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t9 = (*out_ecx);
    eax = (uintptr_t)t8;
    ecx = t9;
E_100e8838:;
    if (((struct o_10001e70_v187 *)eax) == 0)
    {
        edx = (uintptr_t)((struct o_10001e70_v187 *)eax);
        goto L_100e8869;
    }
    edx = (uintptr_t)((struct o_10001e70_v187 *)eax);
E_100e8841:;
    esi = (uintptr_t)((struct o_10001e70_v187 *)edx);
    edi = g_104ca3f0 + 0x18c04u;
    ecx = 0x19u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t10 = g_104ca3f0;
    ((struct o_100e8620_v0 *)t10)->f_18c67 = (uint8_t)0u;
    if (((struct o_100e87c0_v230 *)ebp)->f_64 != 0u)
    {
        ecx = t10;
        goto L_100e8890;
    }
    ecx = t10;
L_100e8869:;
E_100e8869:;
    if (((struct o_100e87c0_v233 *)ebp)[1].f_0 != 0u)
    {
        eax = (uintptr_t)((((struct o_100e87c0_v233 *)ebp) + (1)));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100e87c0_v233 *)ebp)[1].f_0;
        ebx = ebx + 1u;
        ebp = (uintptr_t)((((struct o_100e87c0_v233 *)ebp) + (1)));
        goto L_100e882d;
    }
    eax = (uintptr_t)((((struct o_100e87c0_v233 *)ebp) + (1)));
L_100e8876:;
E_100e8876:;
    l_ac.f_0 = (uintptr_t)(l_98);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_ac.f_0 = (uintptr_t)(l_98);
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-176) RecvGmCommand((*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100e8880:;
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e8890:;
E_100e8890:;
    edi = (uintptr_t)(&g_10361e38.a_0[(int32_t)ebx]);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = ((ebx * 0xdu) >> 0x1du) & 1u;
    pf = PARITY((uint8_t)(ebx * 0x68u));
    af = 0u;
    zf = (ebx * 0x68u) == 0u;
    sf = ((int32_t)(ebx * 0x68u)) < 0;
    of = ((ebx * 0x68u) >> 0x1fu) ^ (((ebx * 0xdu) >> 0x1du) & 1u);
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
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
    t11 = ((uint32_t)edx + (~((uint32_t)ecx))) - 1u;
    l_ac.f_0 = t11;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-168, (uintptr_t)((struct o_10361e9c *)&g_10361e38.a_0[0].p_64)->a_0[(int32_t)ebx].f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)t11);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100e88b2:;
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    *out_edx = edx;
    return eax;
}

#undef fn_10312090
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define gm_command_reqchar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a16) gm_command_reqchar(((a0) == 0x100e87e1u ? 1u : (a0) == 0x100e87f2u ? 2u : (a0) == 0x100e8803u ? 3u : (a0) == 0x100e880bu ? 4u : (a0) == 0x100e8826u ? 5u : (a0) == 0x100e882du ? 6u : (a0) == 0x100e8838u ? 7u : (a0) == 0x100e8841u ? 8u : (a0) == 0x100e8869u ? 9u : (a0) == 0x100e8876u ? 10u : (a0) == 0x100e8880u ? 11u : (a0) == 0x100e8890u ? 12u : (a0) == 0x100e88b2u ? 13u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (struct o_100e87c0_12 *)(uintptr_t)(a12), (a13), (struct o_10003710_t3 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (struct o_100e87c0_18 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
