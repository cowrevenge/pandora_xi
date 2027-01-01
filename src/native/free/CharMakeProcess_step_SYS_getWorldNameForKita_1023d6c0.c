/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d6c0 */
#define XI_TYPED
#include "CharMakeProcess_step_SYS_getWorldNameForKita_1023d6c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "fn_103149e0_103149e0.h"

/* not converted yet: CTkMenuCtrlData_RePosition */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_RePosition_10119110.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_RePosition(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_RePosition(sp, ...) (CTkMenuCtrlData_RePosition)(__VA_ARGS__)
#endif
void CharMakeProcess_step_SYS_getWorldNameForKita(uint32_t pnx_entry, struct o_1023d6c0_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1023d6c0_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(uintptr_t *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(uintptr_t *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(uintptr_t *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-212)))
#else
    struct o_10010020_4 l_f4;
    struct o_10010020_4 l_f0;
    uintptr_t l_ec;
    struct o_10010020_4 l_e8;
    struct o_10010020_4 l_e4;
    struct o_10010020_4 l_e0;
    uintptr_t l_dc;
    uintptr_t l_d8;
    struct o_10004eb0_0 l_d4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_d8;
    uintptr_t loc_dc;
    uintptr_t loc_e0;
    uintptr_t loc_e4;
    uintptr_t loc_e8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10001e70_v187 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_e8.f_0;
            in_esi = l_e4.f_0;
            in_ebp = l_e0.f_0;
            in_ebx = l_dc;
            *out_ebp = l_e0.f_0;
            *out_ebx = l_dc;
            *out_edi = l_e8.f_0;
            *out_esi = l_e4.f_0;
            goto E_1023d6dc;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_e8.f_0;
            in_esi = l_e4.f_0;
            in_ebp = l_e0.f_0;
            in_ebx = l_dc;
            *out_ebp = l_e0.f_0;
            *out_ebx = l_dc;
            *out_edi = l_e8.f_0;
            *out_esi = l_e4.f_0;
            goto E_1023d6e3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_e8.f_0;
            in_esi = l_e4.f_0;
            in_ebp = l_e0.f_0;
            in_ebx = l_dc;
            *out_ebp = l_e0.f_0;
            *out_ebx = l_dc;
            *out_edi = l_e8.f_0;
            *out_esi = l_e4.f_0;
            goto E_1023d6e8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc;
            loc_d8 = l_d8;
            goto E_1023d6f3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d71c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d720;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d736;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d73d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d74e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d757;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d76d;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d783;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d7ba;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d7e2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023d841;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d859;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d864;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d86a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d877;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d8 = l_d8;
            goto E_1023d89f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc;
            loc_d8 = l_d8;
            goto E_1023d8ad;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc;
            goto E_1023d906;
        default:
            break;
    }
    l_dc = in_ebx;
    l_e0.f_0 = in_ebp;
    l_e4.f_0 = in_esi;
    l_e8.f_0 = in_edi;
    self->f_50 = (uint8_t)((uint8_t)arg1);
    if (((uint32_t)((int8_t)arg1)) == 0u)
    {
        goto L_1023d6e8;
    }
E_1023d6dc:;
    if (((uint32_t)((int8_t)arg1)) != 1u)
    {
        loc_dc = in_ebx;
        loc_e0 = in_ebp;
        loc_e4 = in_esi;
        loc_e8 = in_edi;
        goto L_1023d906;
    }
E_1023d6e3:;
    eax = ((uint32_t)((int8_t)arg1)) - 1u;
    edx = in_edx;
    ebx = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_ebp;
    loc_e4 = in_esi;
    loc_e8 = in_edi;
L_1023d8ad:;
E_1023d8ad:;
    l_ec = 0xeu;
    self->f_16 = (uint16_t)1u;
    self->f_30 = (uintptr_t)(&g_10669018);
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xeu, eax);
    t16 = (*out_edx);
    l_ec = 0u;
    l_f0.f_0 = 1u;
    l_f4.f_0 = (uintptr_t)(&g_1038838c);
    self->f_26 = (uint16_t)0x10u;
    self->f_2c = (uint8_t)0x10u;
    self->f_2d = (uint8_t)4u;
    self->f_51 = (uint8_t)1u;
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-248) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038838c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_ec = arg3;
    l_f0.f_0 = arg2;
    CTkMenuCtrlData_RePosition(-244, 0x0u, self->f_8, arg2, arg3, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    self->f_52 = (uint8_t)1u;
    loc_dc = l_dc;
    loc_e0 = l_e0.f_0;
    loc_e4 = l_e4.f_0;
    loc_e8 = l_e8.f_0;
L_1023d906:;
E_1023d906:;
    *out_ebx = loc_dc;
    *out_esi = loc_e4;
    *out_edi = loc_e8;
    *out_ebp = loc_e0;
    return;
L_1023d6e8:;
E_1023d6e8:;
    self->f_54 = (uint16_t)0u;
    l_d8 = (uintptr_t)(&self->a_5c[0]);
    edx = in_edx;
    ebx = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_ebp;
    loc_e4 = in_esi;
    loc_e8 = in_edi;
    loc_d8 = (uintptr_t)(&self->a_5c[0]);
L_1023d6f3:;
E_1023d6f3:;
    l_ec = (uint32_t)((uint32_t)ebx + 1u);
    ((struct o_1023d6c0_v339 *)loc_d8)->a_0[0].f_0 = 0xffffffffu;
    *out_eax = loc_d8;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)g_103601bc, (uint32_t)ebx + 1u, &pnx_callee_eax, out_edx), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&g_103881b8);
    ecx = 8u;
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
    if (zf)
    {
        ebx = (uint32_t)ebx + 1u;
    }
    else
    {
        ebx = (uint32_t)ebx + 1u;
    E_1023d71c:;
        self->f_54 = (uint16_t)((uint16_t)(self->f_54 + 1u));
    }
E_1023d720:;
    t2 = l_d8 + 0xd4u;
    l_d8 = t2;
    if (((int32_t)ebx) < 200)
    {
        edx = 0u;
        loc_dc = l_dc;
        loc_e0 = l_e0.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
        loc_d8 = t2;
        goto L_1023d6f3;
    }
E_1023d736:;
    if (((int16_t)self->f_54) > 0)
    {
        goto L_1023d74e;
    }
E_1023d73d:;
    t3 = l_e8.f_0;
    self->f_51 = (uint8_t)0u;
    *out_ebx = l_dc;
    *out_esi = l_e4.f_0;
    *out_edi = t3;
    *out_ebp = l_e0.f_0;
    return;
L_1023d74e:;
E_1023d74e:;
    l_d8 = 1u;
    eax = 1u;
    edx = 0u;
    loc_d8 = 1u;
L_1023d757:;
E_1023d757:;
    l_ec = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)g_103601bc, eax, &pnx_callee_eax, out_edx), ((struct o_10001e70_v187 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    if (t4 != 0)
    {
        edx = t5;
        ebx = (uintptr_t)t4;
    E_1023d76d:;
        esi = (uintptr_t)((struct x_menu_conf1 *)ebx);
        edi = (uintptr_t)(&g_103881b8);
        ecx = 8u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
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
        E_1023d783:;
            *out_eax = 0u;
            t6 = (uint32_t)(XI_AT(-236) fn_103149e0((void *)ecx, edx, out_edx));
            t7 = xi_divs(t6, (uint32_t)((int16_t)self->f_54));
            t8 = xi_mods(t6, (uint32_t)((int16_t)self->f_54));
            t9 = t8 + (uint32_t)g_10669020;
            g_10669020 = t9;
            t10 = xi_divs((uint32_t)t9, (uint32_t)((int16_t)self->f_54));
            t11 = xi_mods((uint32_t)t9, (uint32_t)((int16_t)self->f_54));
            g_10669020 = t11;
            if (((int32_t)self->a_5c[(int32_t)((uint32_t)t11)].f_0) < 0)
            {
                edx = t11;
                goto L_1023d7e2;
            }
            edx = t11;
        L_1023d7ba:;
        E_1023d7ba:;
            g_10669020 = (uint32_t)((uint32_t)edx + 1u);
            t12 = xi_divs((uint32_t)edx + 1u, (uint32_t)((int16_t)self->f_54));
            t13 = xi_mods((uint32_t)edx + 1u, (uint32_t)((int16_t)self->f_54));
            g_10669020 = t13;
            if (((int32_t)self->a_5c[(int32_t)((uint32_t)t13)].f_0) >= 0)
            {
                edx = t13;
                goto L_1023d7ba;
            }
            edx = t13;
        L_1023d7e2:;
        E_1023d7e2:;
            esi = (uintptr_t)((struct o_10001e70_v187 *)ebx);
            edi = (uintptr_t)(&self->a_5c[(int32_t)((uint32_t)edx)].p_4);
            ecx = 0x32u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            self->a_5c[(int32_t)((uint32_t)g_10669020)].f_cc = (uint8_t)0u;
            t14 = l_d8;
            self->a_5c[(int32_t)((uint32_t)g_10669020)].f_0 = t14;
            self->a_5c[(int32_t)((uint32_t)g_10669020)].f_d0 = 0u;
        }
    }
E_1023d841:;
    t15 = l_d8 + 1u;
    l_d8 = t15;
    if (((int32_t)(t15 - 1u)) < 200)
    {
        eax = t15;
        edx = t15 - 1u;
        loc_d8 = t15;
        goto L_1023d757;
    }
    eax = t15;
    edx = t15 - 1u;
E_1023d859:;
    if (((int16_t)self->f_54) <= 1)
    {
        ebx = 1u;
        loc_dc = l_dc;
        loc_e0 = l_e0.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
    }
    else
    {
    E_1023d864:;
        eax = (uintptr_t)(&self->p_130);
        ebx = 1u;
    L_1023d86a:;
    E_1023d86a:;
        if (((struct o_10002780_0 *)eax)->f_0 != ((struct o_10164b80_v91 *)g_10669080)->f_70_4)
        {
            edx = g_10669080;
        }
        else
        {
        E_1023d877:;
            esi = (uintptr_t)((struct o_10002760_0 *)eax);
            edi = (uintptr_t)(&l_d4);
            ecx = 0x35u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            esi = (uintptr_t)(&self->a_5c[0]);
            edi = (uintptr_t)((struct o_10002760_0 *)eax);
            ecx = 0x35u;
            while ((uint32_t)ecx)
            {
                ((struct o_10002780_0 *)edi)->f_0 = ((struct o_1023d6c0_v339 *)esi)->a_0[0].f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            esi = (uintptr_t)(&l_d4);
            edi = (uintptr_t)(&self->a_5c[0]);
            ecx = 0x35u;
            while ((uint32_t)ecx)
            {
                ((struct o_1023d6c0_v339 *)edi)->a_0[0].f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            edx = (uintptr_t)(&self->a_5c[0]);
        }
    E_1023d89f:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int16_t)self->f_54))
        {
            eax = (uint32_t)eax + 0xd4u;
            ebx = (uint32_t)ebx + 1u;
            goto L_1023d86a;
        }
        eax = (uint32_t)eax + 0xd4u;
        ebx = (uint32_t)ebx + 1u;
        loc_dc = l_dc;
        loc_e0 = l_e0.f_0;
        loc_e4 = l_e4.f_0;
        loc_e8 = l_e8.f_0;
    }
    goto L_1023d8ad;
    return;
}

#undef CTkMenuCtrlData_RePosition
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CharMakeProcess_step_SYS_getWorldNameForKita(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a21) CharMakeProcess_step_SYS_getWorldNameForKita(((a0) == 0x1023d6dcu ? 1u : (a0) == 0x1023d6e3u ? 2u : (a0) == 0x1023d6e8u ? 3u : (a0) == 0x1023d6f3u ? 4u : (a0) == 0x1023d71cu ? 5u : (a0) == 0x1023d720u ? 6u : (a0) == 0x1023d736u ? 7u : (a0) == 0x1023d73du ? 8u : (a0) == 0x1023d74eu ? 9u : (a0) == 0x1023d757u ? 10u : (a0) == 0x1023d76du ? 11u : (a0) == 0x1023d783u ? 12u : (a0) == 0x1023d7bau ? 13u : (a0) == 0x1023d7e2u ? 14u : (a0) == 0x1023d841u ? 15u : (a0) == 0x1023d859u ? 16u : (a0) == 0x1023d864u ? 17u : (a0) == 0x1023d86au ? 18u : (a0) == 0x1023d877u ? 19u : (a0) == 0x1023d89fu ? 20u : (a0) == 0x1023d8adu ? 21u : (a0) == 0x1023d906u ? 22u : 0u), (struct o_1023d6c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (struct o_1023d6c0_1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
