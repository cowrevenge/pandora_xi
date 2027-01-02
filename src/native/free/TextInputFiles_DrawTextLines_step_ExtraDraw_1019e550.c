/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e550 */
#define XI_TYPED
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_1019e550.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "Font_DrawStringFlags44_10129f40.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_1019e150.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a_1019e040.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void TextInputFiles_DrawTextLines_step_ExtraDraw(uint32_t pnx_entry, struct o_1019e550_1 *self, uintptr_t arg4, uint8_t *arg5, uintptr_t arg6, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1019e550_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1011bfd0_v99 *)(uintptr_t)(xi_my + (-12)))
#define l_b (*(uint8_t *)(uintptr_t)(xi_my + (-11)))
#define l_a (*(uint8_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_1011bfd0_v99 l_c;
    uint8_t l_b;
    uint8_t l_a;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d11;
    double d21;
    double d25;
    double d39;
    double d43;
    double d51;
    double d54;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1019e56b;
        case 2:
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
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            goto E_1019e582;
        case 3:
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
            goto E_1019e595;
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
            goto E_1019e5e1;
        case 5:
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
            goto E_1019e5e6;
        case 6:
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
            goto E_1019e5f8;
        case 7:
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
            goto E_1019e600;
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
            goto E_1019e606;
        case 9:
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
            goto E_1019e616;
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
            goto E_1019e65d;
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
            goto E_1019e660;
        case 12:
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
            goto E_1019e662;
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
            goto E_1019e667;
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
            goto E_1019e678;
        case 15:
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
            loc_8 = l_8.f_0;
            goto E_1019e687;
        case 16:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1019e691;
        case 17:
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
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            goto E_1019e6b1;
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
            goto E_1019e6ca;
        case 19:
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
            goto E_1019e6de;
        case 20:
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
            goto E_1019e6e6;
        case 21:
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
            goto E_1019e6f0;
        case 22:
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
            goto E_1019e701;
        case 23:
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
            goto E_1019e75e;
        case 24:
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
            goto E_1019e761;
        case 25:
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
            goto E_1019e763;
        case 26:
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
            goto E_1019e769;
        case 27:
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
            goto E_1019e7c8;
        case 28:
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
            goto E_1019e7cd;
        case 29:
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
            goto E_1019e7e2;
        case 30:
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
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            goto E_1019e7f1;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (self->f_4 == 0)
    {
        goto L_1019e691;
    }
E_1019e56b:;
    t1 = arg_0x4;
    edi = (uintptr_t)arg5;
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
    t2 = (~((uint32_t)ecx)) - 1u;
    l_8.f_0 = t2;
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) < 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1019e7f1;
    }
    eax = t2;
    edx = in_edx;
    ebx = t1;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = t2;
L_1019e582:;
E_1019e582:;
    t3 = ((uint32_t)edx & 0xffffff00u) | arg5[(int32_t)((uint32_t)eax)];
    l_20.f_0 = t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = t3;
    t4 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a(t3);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1019e5e1:;
        if (eax != 0xfffffffeu)
        {
        E_1019e662:;
            if (((uint8_t)edx) == 0x20u)
            {
            E_1019e667:;
                *out_edx = edx;
                d25 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)g_10337188));
                xi_fpush(pnx_st, pnx_top, d25);
                t26 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t27 = (*out_edx);
                edx = t27;
                ebx = (uint32_t)ebx + t26;
            }
        }
        else
        {
        E_1019e5e6:;
            edi = (uintptr_t)(&self->a_8[0]);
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
                    uint8_t a = (uint8_t)eax;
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
            if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 32)
            {
                ecx = (~((uint32_t)ecx)) - 1u;
            }
            else
            {
            E_1019e5f8:;
                self->a_8[31] = (uint8_t)((uint8_t)eax);
                ecx = 0x1fu;
            }
        E_1019e600:;
            if (((int32_t)ecx) < 0)
            {
                goto L_1019e678;
            }
            edi = ecx;
        L_1019e606:;
        E_1019e606:;
            t14 = ((uint32_t)edx & 0xffffff00u) | self->a_8[(int32_t)((uint32_t)edi)];
            l_20.f_0 = t14;
            *out_edx = t14;
            t15 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a(t14);
            t16 = (*out_edx);
            if (((int32_t)t15) < 0)
            {
                eax = t15;
                edx = t16;
            }
            else
            {
                eax = t15;
            E_1019e616:;
                t17 = ((uint32_t)((int16_t)(*self->f_4)[(int32_t)((uint32_t)eax)]->f_22)) - ((uint32_t)((int16_t)(*self->f_4)[(int32_t)((uint32_t)eax)]->f_20));
                t18 = (*self->f_4)[(int32_t)((uint32_t)eax)]->f_20;
                t19 = (uintptr_t)(*self->f_4);
                t20 = (uintptr_t)(*self->f_4)[(int32_t)((uint32_t)eax)];
                arg_0x4 = t17;
                d21 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)xi_as_f32((uint32_t)arg3)));
                xi_fpush(pnx_st, pnx_top, d21);
                t22 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                l_20.f_0 = 0u;
                l_24.f_0 = 0u;
                l_28.f_0 = 0u;
                l_2c.f_0 = arg6;
                l_30.f_0 = arg4;
                l_34.f_0 = arg3;
                l_38.f_0 = arg2;
                l_3c.f_0 = (uint32_t)((uint32_t)ebx - t22);
                *out_eax = arg4;
                *out_edx = arg2;
                {
                    pnx_callee_eax = (*out_eax);
                    t23 = (XI_AT(-64) YmMenuShape_ExtraDraw(0u, t20, arg4, arg6, 0u, 0u, (uint32_t)ebx - t22, arg2, arg3, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)arg3), xi_as_f32((uint32_t)arg4), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t24 = (*out_edx);
                eax = t23;
                edx = t24;
                ebx = (uint32_t)ebx - t22;
            }
        E_1019e65d:;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                edi = (uint32_t)edi - 1u;
                goto L_1019e606;
            }
        E_1019e660:;
        }
    }
    else
    {
        eax = t4;
    E_1019e595:;
        t7 = ((uint32_t)((int16_t)(*self->f_4)[(int32_t)((uint32_t)eax)]->f_22)) - ((uint32_t)((int16_t)(*self->f_4)[(int32_t)((uint32_t)eax)]->f_20));
        t8 = (*self->f_4)[(int32_t)((uint32_t)eax)]->f_20;
        t9 = (uintptr_t)(*self->f_4);
        t10 = (uintptr_t)(*self->f_4)[(int32_t)((uint32_t)eax)];
        arg_0x4 = t7;
        d11 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)xi_as_f32((uint32_t)arg3)));
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        l_2c.f_0 = arg6;
        l_30.f_0 = arg4;
        l_34.f_0 = arg3;
        l_38.f_0 = arg2;
        l_3c.f_0 = (uint32_t)((uint32_t)ebx - t12);
        *out_edx = arg4;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-64) YmMenuShape_ExtraDraw(0u, t10, arg4, arg6, 0u, 0u, (uint32_t)ebx - t12, arg2, arg3, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)arg3), xi_as_f32((uint32_t)arg4), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        edx = t13;
        ebx = (uint32_t)ebx - t12;
    }
L_1019e678:;
E_1019e678:;
    t28 = (uint32_t)l_8.f_0 - 1u;
    t29 = l_8.f_0;
    l_8.f_0 = t28;
    if (((int32_t)((uint32_t)t29 - 1u)) >= 0)
    {
        eax = t28;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_8 = t28;
        goto L_1019e582;
    }
E_1019e687:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1019e691:;
E_1019e691:;
    t30 = arg_0x4;
    edi = (uintptr_t)arg5;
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
    l_a = (uint8_t)0u;
    t31 = (~((uint32_t)ecx)) - 1u;
    arg_0x4 = t30;
    l_8.f_0 = t31;
    if (((int32_t)((~((uint32_t)ecx)) - 1u)) < 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1019e7f1;
    }
    eax = t31;
    edx = in_edx;
    esi = t30;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = t31;
L_1019e6b1:;
E_1019e6b1:;
    t32 = ((uint32_t)edx & 0xffffff00u) | arg5[(int32_t)((uint32_t)eax)];
    l_20.f_0 = t32;
    *out_ecx = (uintptr_t)self;
    *out_edx = t32;
    t33 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step(t32);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint16_t)t33) != 0xfffeu)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
    E_1019e763:;
        if (((uint16_t)eax) == 0xffffu)
        {
        E_1019e7c8:;
            if (((uint8_t)edx) == 0x20u)
            {
            E_1019e7cd:;
                *out_edx = edx;
                d54 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) * ((double)g_10337188));
                xi_fpush(pnx_st, pnx_top, d54);
                t55 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t56 = (*out_edx);
                arg_0x4 = (uint32_t)esi + t55;
                edx = t56;
                esi = (uint32_t)esi + t55;
            }
        }
        else
        {
        E_1019e769:;
            t47 = arg_0x4;
            l_c.f_0_1 = (uint8_t)((uint8_t)eax);
            l_4.f_0 = (float)((float)((double)((float)((double)((int32_t)t47)))));
            l_20.f_0 = (uintptr_t)(&l_c);
            l_b = (uint8_t)((uint8_t)((uint32_t)eax >> 8u));
            *out_eax = (uintptr_t)(&l_c);
            *out_ecx = ecx;
            *out_edx = (uint8_t)((uint32_t)eax >> 8u);
            {
                pnx_callee_eax = (*out_eax);
                t48 = ((XI_AT(-36) Font_DrawStringDefault((struct o_10117210_5 *)(&l_c), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t49 = (*out_ecx);
            t50 = (*out_edx);
            arg_0x4 = t48;
            d51 = xi_fr(pnx_fcw, ((double)l_4.f_0) - xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)xi_as_f32((uint32_t)arg3))));
            xi_fpush(pnx_st, pnx_top, d51);
            t52 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            l_24.f_0 = arg4;
            l_28.f_0 = arg3;
            l_2c.f_0 = arg6;
            l_30.f_0 = 0u;
            l_34.f_0 = (uintptr_t)(&l_c);
            l_38.f_0 = arg2;
            l_3c.f_0 = t52;
            arg_0x4 = t52;
            *out_edx = arg2;
            {
                l_20.f_0 = (uintptr_t)(&l_c);
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = l_14.f_0;
                ((XI_AT(-64) Font_DrawStringFlags44(t52, arg2, (struct o_10117210_5 *)(&l_c), 0u, arg6, arg3, arg4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t53 = (*out_edx);
            edx = t53;
            esi = t52;
        }
    }
    else
    {
        ecx = t34;
        edx = t35;
    E_1019e6ca:;
        edi = (uintptr_t)(&self->a_8[0]);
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
                uint8_t a = (uint8_t)eax;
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
        if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 32)
        {
            ecx = (~((uint32_t)ecx)) - 1u;
        }
        else
        {
        E_1019e6de:;
            self->a_8[31] = (uint8_t)((uint8_t)eax);
            ecx = 0x1fu;
        }
    E_1019e6e6:;
        if (((int32_t)ecx) < 0)
        {
            goto L_1019e7e2;
        }
        edi = ecx;
    L_1019e6f0:;
    E_1019e6f0:;
        t36 = ((uint32_t)edx & 0xffffff00u) | self->a_8[(int32_t)((uint32_t)edi)];
        l_20.f_0 = t36;
        *out_edx = t36;
        t37 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step(t36);
        t38 = (*out_edx);
        if (((uint16_t)t37) == 0xffffu)
        {
            eax = t37;
            edx = t38;
        }
        else
        {
            eax = t37;
        E_1019e701:;
            l_20.f_0 = (uintptr_t)(&l_c);
            d39 = (double)((float)((double)((int32_t)arg_0x4)));
            l_4.f_0 = (float)((float)d39);
            l_c.f_0_1 = (uint8_t)((uint8_t)eax);
            l_b = (uint8_t)((uint8_t)((uint32_t)eax >> 8u));
            *out_eax = eax;
            *out_ecx = (uint8_t)((uint32_t)eax >> 8u);
            *out_edx = (uintptr_t)(&l_c);
            {
                pnx_callee_eax = (*out_eax);
                t40 = ((XI_AT(-36) Font_DrawStringDefault((struct o_10117210_5 *)(&l_c), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t41 = (*out_ecx);
            t42 = (*out_edx);
            arg_0x4 = t40;
            d43 = xi_fr(pnx_fcw, ((double)l_4.f_0) - xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)xi_as_f32((uint32_t)arg3))));
            xi_fpush(pnx_st, pnx_top, d43);
            t44 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            l_24.f_0 = arg4;
            l_28.f_0 = arg3;
            l_2c.f_0 = arg6;
            l_30.f_0 = 0u;
            l_34.f_0 = (uintptr_t)(&l_c);
            l_38.f_0 = arg2;
            l_3c.f_0 = t44;
            arg_0x4 = t44;
            *out_eax = (uintptr_t)(&l_c);
            *out_edx = arg6;
            {
                l_20.f_0 = (uintptr_t)(&l_c);
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = l_14.f_0;
                t45 = ((XI_AT(-64) Font_DrawStringFlags44(t44, arg2, (struct o_10117210_5 *)(&l_c), 0u, arg6, arg3, arg4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
            esi = t44;
        }
    E_1019e75e:;
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            edi = (uint32_t)edi - 1u;
            goto L_1019e6f0;
        }
    E_1019e761:;
    }
L_1019e7e2:;
E_1019e7e2:;
    t57 = (uint32_t)l_8.f_0 - 1u;
    t58 = l_8.f_0;
    l_8.f_0 = t57;
    if (((int32_t)((uint32_t)t58 - 1u)) >= 0)
    {
        eax = t57;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_8 = t57;
        goto L_1019e6b1;
    }
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_1019e7f1:;
E_1019e7f1:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}

#undef free_ftol_10311c6c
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
#undef l_3c
#undef l_4
#undef l_8
#undef l_a
#undef l_b
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DrawTextLines_step_ExtraDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) (XI_SP(a24) TextInputFiles_DrawTextLines_step_ExtraDraw(((a0) == 0x1019e56bu ? 1u : (a0) == 0x1019e582u ? 2u : (a0) == 0x1019e595u ? 3u : (a0) == 0x1019e5e1u ? 4u : (a0) == 0x1019e5e6u ? 5u : (a0) == 0x1019e5f8u ? 6u : (a0) == 0x1019e600u ? 7u : (a0) == 0x1019e606u ? 8u : (a0) == 0x1019e616u ? 9u : (a0) == 0x1019e65du ? 10u : (a0) == 0x1019e660u ? 11u : (a0) == 0x1019e662u ? 12u : (a0) == 0x1019e667u ? 13u : (a0) == 0x1019e678u ? 14u : (a0) == 0x1019e687u ? 15u : (a0) == 0x1019e691u ? 16u : (a0) == 0x1019e6b1u ? 17u : (a0) == 0x1019e6cau ? 18u : (a0) == 0x1019e6deu ? 19u : (a0) == 0x1019e6e6u ? 20u : (a0) == 0x1019e6f0u ? 21u : (a0) == 0x1019e701u ? 22u : (a0) == 0x1019e75eu ? 23u : (a0) == 0x1019e761u ? 24u : (a0) == 0x1019e763u ? 25u : (a0) == 0x1019e769u ? 26u : (a0) == 0x1019e7c8u ? 27u : (a0) == 0x1019e7cdu ? 28u : (a0) == 0x1019e7e2u ? 29u : (a0) == 0x1019e7f1u ? 30u : 0u), (struct o_1019e550_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (a19), (struct o_1019e550_1 *)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a25), (a26), (a27), (a28), (a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34), (uintptr_t *)(uintptr_t)(a35), (uintptr_t *)(uintptr_t)(a36)))
