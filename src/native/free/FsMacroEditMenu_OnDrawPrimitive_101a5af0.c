/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5af0 */
#define XI_TYPED
#include "FsMacroEditMenu_OnDrawPrimitive_101a5af0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "FsTextInput_get_language_10190140.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"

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
uintptr_t FsMacroEditMenu_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(uint16_t *)(uintptr_t)(xi_my + (-176)))
#define l_ae (*(uint16_t *)(uintptr_t)(xi_my + (-174)))
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10076ff0_v2252 *)(uintptr_t)(xi_my + (-164)))
#define l_98 (*(struct o_100873b0_v102 *)(uintptr_t)(xi_my + (-152)))
#else
    struct o_10005a40_v6732 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6146 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_10005a40_v6146 l_cc;
    struct o_10005a40_v6146 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_10008020_v122 l_b4;
    uint16_t l_b0;
    uint16_t l_ae;
    uint32_t l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_10076ff0_v2252 l_a4;
    struct o_100873b0_v102 l_98;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_ac;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uintptr_t loc_c8;
    uintptr_t loc_cc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_1012bf60_v5 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101a4d70_2 *t3;
    struct o_101a5af0_v740 *t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    struct o_101a5af0_v797 *t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            goto E_101a5b1b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            goto E_101a5b22;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            goto E_101a5b2a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            goto E_101a5b34;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b3d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b43;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            goto E_101a5b48;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b4c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b5e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b67;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b69;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8.f_0;
            goto E_101a5b72;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            goto E_101a5b7b;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8.f_0;
            goto E_101a5b86;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            goto E_101a5b8f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            goto E_101a5b98;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5b9d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5bad;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8.f_0;
            goto E_101a5be0;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5bf6;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5bfd;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5c02;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5c20;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5c29;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5c32;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5c48;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5c56;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5c6e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5c71;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_ac = l_ac;
            goto E_101a5c78;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5c8d;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5c94;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5c9a;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5cbd;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5cc5;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5ccd;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5cd4;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5cdb;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5ce1;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            goto E_101a5cf8;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5d0f;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5d24;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5d30;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c8 = l_c8.f_0;
            goto E_101a5d4e;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5d79;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101a5d7c;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_ac = l_ac;
            goto E_101a5d8d;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_ac = l_ac;
            goto E_101a5d8f;
        default:
            break;
    }
    l_b8.f_0 = in_ebx;
    l_bc.f_0 = in_ebp;
    t1 = (uintptr_t)((struct o_101a5af0_1 *)self)->f_8;
    l_b4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2)) = (uint16_t)0u;
    l_b0 = (uint16_t)0u;
    l_ae = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_b8 = in_ebx;
        loc_bc = in_ebp;
    }
    else
    {
        ecx = t1;
    E_101a5b1b:;
        if (((struct o_101a5af0_1 *)self)->f_1c == 0u)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101a5af0_1 *)self)->f_1c;
        E_101a5b48:;
            ((struct o_101a5af0_1 *)self)->f_24 = (uint8_t)0u;
        }
        else
        {
        E_101a5b22:;
            if (((int32_t)((struct o_101a5af0_1 *)self)->f_28) >= 40)
            {
                eax = ((struct o_101a5af0_1 *)self)->f_28;
            E_101a5b34:;
                ((struct o_101a5af0_1 *)self)->f_24 = (uint8_t)0u;
                if (((int32_t)eax) >= 60)
                {
                E_101a5b43:;
                    ((struct o_101a5af0_1 *)self)->f_28 = 0u;
                }
                else
                {
                E_101a5b3d:;
                    ((struct o_101a5af0_1 *)self)->f_28 = (uint32_t)((uint32_t)eax + 1u);
                    eax = (uint32_t)eax + 1u;
                }
            }
            else
            {
                eax = ((struct o_101a5af0_1 *)self)->f_28;
            E_101a5b2a:;
                ((struct o_101a5af0_1 *)self)->f_24 = (uint8_t)1u;
                ((struct o_101a5af0_1 *)self)->f_28 = (uint32_t)((uint32_t)eax + 1u);
                eax = (uint32_t)eax + 1u;
            }
        }
    E_101a5b4c:;
        l_c0.f_0 = in_esi;
        l_c4.f_0 = in_edi;
        t2 = (uint32_t)((int16_t)((struct o_100c3160_0 *)ecx)->f_4c);
        l_a8.f_0 = t2;
        *out_edx = in_edx;
        t3 = ((struct o_101a5af0_1 *)self)->f_18;
        {
            pnx_callee_eax = eax;
            t4 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)t3, &pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (uintptr_t)((void *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t2;
    E_101a5b5e:;
        if ((((uint32_t)((int8_t)eax)) + 1u) != 0xau)
        {
            eax = ((uint32_t)((int8_t)eax)) + 1u;
        }
        else
        {
        E_101a5b67:;
            eax = 0u;
        }
    E_101a5b69:;
        l_c8.f_0 = eax;
        if (((struct o_100496f0_v2939 *)ecx)->f_c != 1u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100496f0_v2939 *)ecx)->f_c;
            loc_c8 = eax;
        E_101a5b86:;
            l_cc.f_0 = 0x5cu;
            l_d0.f_0 = 0xau;
            *out_eax = eax;
            *out_edx = edx;
            t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5cu, (*out_edx), 0xau, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        E_101a5b8f:;
            l_cc.f_0 = eax;
            l_d0.f_0 = (uintptr_t)(&l_a4);
            ecx = (uintptr_t)(&l_a4);
            loc_cc = eax;
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100496f0_v2939 *)ecx)->f_c;
            loc_c8 = eax;
        E_101a5b72:;
            l_cc.f_0 = 0x5bu;
            l_d0.f_0 = 0xau;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5bu, (*out_edx), 0xau, 0x5bu, &pnx_callee_eax, out_ecx, out_edx);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        E_101a5b7b:;
            l_cc.f_0 = eax;
            l_d0.f_0 = (uintptr_t)(&l_a4);
            loc_cc = eax;
            eax = (uintptr_t)(&l_a4);
        }
    E_101a5b98:;
        *out_ebx = self;
        *out_eax = eax;
        {
            l_c8.f_0 = l_c8.f_0;
            l_c4.f_0 = l_c4.f_0;
            l_c0.f_0 = l_c0.f_0;
            pnx_callee_eax = (*out_eax);
            t12 = ((uint32_t)fn_10312031(-212, 0x0u, (*out_ecx), (uintptr_t)(&l_a4), loc_cc, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_a4), loc_cc));
        }
        eax = t12;
    E_101a5b9d:;
        l_c8.f_0 = (uintptr_t)(&l_b4);
        t13 = ((struct o_101a5af0_1 *)self)->f_8;
        t14 = (XI_AT(-204) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t13, (*out_edi), (*out_esi), (uintptr_t)(&l_b4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t15 = (*out_ecx);
        eax = t14;
        ecx = t15;
    E_101a5bad:;
        t16 = l_b4.f_0_2;
        t17 = *((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2));
        *((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2)) = (uint16_t)((uint16_t)(t17 + 0x24u));
        l_c8.f_0 = 0x80808080u;
        l_cc.f_0 = (uintptr_t)(&l_a4);
        t18 = (uint32_t)((int16_t)(t17 + 0x24u));
        l_d0.f_0 = t18;
        t19 = (uint32_t)((int16_t)(t16 + 0x22u));
        l_d4.f_0 = t19;
        l_b4.f_0_2 = (uint16_t)((uint16_t)(t16 + 0x22u));
        *out_edx = t19;
        {
            l_c4.f_0 = l_c4.f_0;
            l_c0.f_0 = l_c0.f_0;
            l_bc.f_0 = l_bc.f_0;
            l_b8.f_0 = l_b8.f_0;
            l_b4.f_0_4 = l_b4.f_0_4;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-216) YmDrawString_wrapper(t19, t18, &l_a4, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t20 = (*out_edx);
        edx = t20;
    E_101a5be0:;
        l_c8.f_0 = 1u;
        l_cc.f_0 = 1u;
        l_d0.f_0 = 3u;
        l_d4.f_0 = (uintptr_t)(&l_b4);
        *out_ebx = self;
        *out_eax = (uintptr_t)(&l_b4);
        *out_edx = edx;
        t21 = (XI_AT(-216) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_101a5af0_1 *)self)->f_8, 1u, (uintptr_t)(&l_b4), 3u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    E_101a5bf6:;
        if (((struct o_101a5af0_1 *)self)->f_1c == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a5af0_1 *)self)->f_1c;
            goto L_101a5c48;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a5af0_1 *)self)->f_1c;
    E_101a5bfd:;
        if (((uint32_t)esi) != 3u)
        {
            goto L_101a5c48;
        }
    E_101a5c02:;
        l_c8.f_0 = 1u;
        l_cc.f_0 = 0x78u;
        t23 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2))))) + 5u;
        l_d0.f_0 = t23;
        t24 = ((uint32_t)((int16_t)l_b4.f_0_2)) + 2u;
        l_d4.f_0 = t24;
        *out_edx = edx;
        {
            l_d4.f_0 = t24;
            l_d0.f_0 = t23;
            l_cc.f_0 = 0x78u;
            l_c8.f_0 = 1u;
            pnx_callee_eax = t23;
            t25 = (XI_AT(-216) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)((struct o_101a5af0_1 *)self)->f_44, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
        esi = t24;
    E_101a5c20:;
        l_d8.f_0 = eax;
        *out_edx = edx;
        {
            l_d8.f_0 = eax;
            pnx_callee_eax = eax;
            t27 = (uint32_t)(XI_AT(-220) XiTextInputContext_getDisplayString(0u, (uintptr_t)((struct o_101a5af0_1 *)self)->f_44, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_101a5c29:;
        l_dc.f_0 = eax;
        *out_edx = edx;
        XI_CALL_AT(-196, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)((struct o_101a5af0_1 *)self)->f_44, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)l_d8.f_0, (uintptr_t)l_d4.f_0, (uintptr_t)l_d0.f_0, (uintptr_t)l_cc.f_0, (uintptr_t)l_c8.f_0);
        t29 = (*out_edx);
        edx = t29;
    E_101a5c32:;
        t30 = ((struct o_101a5af0_1 *)self)->f_44;
        t31 = l_ae;
        t30->f_6a8 = (uint32_t)esi;
        t30->f_6ac = (uint32_t)((uint32_t)((int16_t)t31));
    L_101a5c71:;
    E_101a5c71:;
        l_ac = 0u;
        ebp = 0u;
        esi = self + 0x2cu;
        loc_ac = 0u;
    L_101a5c78:;
    E_101a5c78:;
        l_c8.f_0 = 1u;
        l_cc.f_0 = 1u;
        l_d0.f_0 = (uint32_t)(ebp + 4u);
        l_d4.f_0 = (uintptr_t)(&l_b4);
        *out_ebx = self;
        *out_edi = ebp + 4u;
        *out_eax = (uintptr_t)(&l_b4);
        *out_edx = edx;
        t36 = (XI_AT(-216) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_101a5af0_1 *)self)->f_8, 1u, (uintptr_t)(&l_b4), ebp + 4u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
        edi = ebp + 4u;
    E_101a5c8d:;
        if (((struct o_101a5af0_1 *)self)->f_1c == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a5af0_1 *)self)->f_1c;
            goto L_101a5cf8;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a5af0_1 *)self)->f_1c;
    E_101a5c94:;
        t38 = l_a8.f_0;
        if (t38 != ((uint32_t)edi))
        {
            goto L_101a5cf8;
        }
    E_101a5c9a:;
        l_c8.f_0 = 1u;
        l_cc.f_0 = 0x145u;
        t39 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2))))) + 5u;
        l_d0.f_0 = t39;
        t40 = ((uint32_t)((int16_t)l_b4.f_0_2)) - 0xa0u;
        l_d4.f_0 = t40;
        *out_edx = edx;
        {
            l_d4.f_0 = t40;
            l_d0.f_0 = t39;
            l_cc.f_0 = 0x145u;
            l_c8.f_0 = 1u;
            pnx_callee_eax = eax;
            t41 = (XI_AT(-216) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)((struct o_10005a40_v6732 *)esi)->f_0, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
        ebp = (uint32_t)t40;
        edi = t39;
    E_101a5cbd:;
        l_d8.f_0 = eax;
        *out_edx = edx;
        {
            l_d8.f_0 = eax;
            pnx_callee_eax = eax;
            t43 = (uint32_t)(XI_AT(-220) XiTextInputContext_getDisplayString(0u, (uintptr_t)(*((struct o_1012d8c0_v106 **)esi)), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_101a5cc5:;
        l_dc.f_0 = eax;
        *out_edx = edx;
        XI_CALL_AT(-196, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_t3 *)esi)->f_0, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)l_d8.f_0, (uintptr_t)l_d4.f_0, (uintptr_t)l_d0.f_0, (uintptr_t)l_cc.f_0, (uintptr_t)l_c8.f_0);
        t45 = (*out_edx);
        edx = t45;
    E_101a5ccd:;
        t46 = l_ac;
        if (((int32_t)t46) >= 3)
        {
        E_101a5cdb:;
            edi = (uint32_t)edi - 0x88u;
        }
        else
        {
        E_101a5cd4:;
            edi = (uint32_t)((int16_t)l_ae);
        }
    E_101a5ce1:;
        t47 = *((struct o_101a5af0_v797 **)esi);
        t47->f_6a8 = ebp;
        t48 = l_ac;
        t47->f_6ac = (uint32_t)edi;
        eax = (uintptr_t)t47;
        ebp = t48;
    L_101a5d7c:;
    E_101a5d7c:;
        l_ac = (uint32_t)(ebp + 1u);
        if (((int32_t)(ebp + 1u)) < 6)
        {
            esi = (uint32_t)esi + 4u;
            loc_ac = ebp + 1u;
            ebp = ebp + 1u;
            goto L_101a5c78;
        }
    E_101a5d8d:;
        esi = l_c0.f_0;
        edi = l_c4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
    }
E_101a5d8f:;
    *out_ebx = loc_b8;
    *out_esi = (uint32_t)esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_bc;
    *out_edx = edx;
    return eax;
L_101a5c48:;
E_101a5c48:;
    l_c8.f_0 = 0x80808080u;
    l_cc.f_0 = 0u;
    t32 = (XI_AT(-208) XiTextInputContext_getString((struct o_101c5e50_0 *)((struct o_101a5af0_1 *)self)->f_44, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t32;
E_101a5c56:;
    l_cc.f_0 = (uintptr_t)((struct o_10076ff0_v2252 *)eax);
    t33 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2))))) + 5u;
    l_d0.f_0 = t33;
    t34 = ((uint32_t)((int16_t)l_b4.f_0_2)) + 2u;
    l_d4.f_0 = t34;
    *out_edx = t34;
    {
        l_c4.f_0 = l_c4.f_0;
        l_c0.f_0 = l_c0.f_0;
        l_bc.f_0 = l_bc.f_0;
        l_b8.f_0 = l_b8.f_0;
        l_b4.f_0_4 = l_b4.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-216) YmDrawString_wrapper(t34, t33, ((struct o_10076ff0_v2252 *)eax), 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    edx = t35;
E_101a5c6e:;
    goto L_101a5c71;
L_101a5cf8:;
E_101a5cf8:;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 1u;
    l_d0.f_0 = 0x98u;
    l_d4.f_0 = (uintptr_t)(&l_98);
    l_d8.f_0 = 0u;
    *out_edx = edx;
    t49 = ((struct o_100013c0_t3 *)esi)->f_0;
    t50 = (XI_AT(-220) XiTextInputContext_getString((struct o_101c5e50_0 *)t49, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_101a5d0f:;
    t53 = eax;
    edi = t53;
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
    t54 = (~((uint32_t)ecx)) - 1u;
    l_d8.f_0 = t54;
    l_dc.f_0 = eax;
    *out_edx = edx;
    t55 = (XI_AT(-224) XiTextInputContext_getString((struct o_101c5e50_0 *)((struct o_10005a40_v6732 *)esi)->f_0, eax, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_101a5d24:;
    l_dc.f_0 = eax;
    t57 = g_10662d40;
    (XI_AT(-224) FsTextInput_convertToString((struct o_101b7280_0 *)t57, l_d0.f_0, l_cc.f_0, l_c8.f_0, eax, l_d8.f_0, (uintptr_t)(&l_98), out_edx));
    t58 = (*out_ecx);
    ecx = t58;
E_101a5d30:;
    l_c8.f_0 = 0x98u;
    edi = (uintptr_t)(&l_98);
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
    t59 = (~((uint32_t)ecx)) - 1u;
    l_cc.f_0 = t59;
    l_d0.f_0 = (uintptr_t)(&l_98);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-212) FsTextInput_get_language(0u, (uintptr_t)(&l_98), t59, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(&l_98), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10001520_v178 *)(*out_esi), 0x98u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_101a5d4e:;
    l_d4.f_0 = 0u;
    l_d8.f_0 = 0x13bu;
    l_dc.f_0 = 0x80808080u;
    l_e0.f_0 = (uintptr_t)(&l_98);
    t60 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_b4.f_0_4 + 2))))) + 5u;
    l_e4.f_0 = (uint32_t)t60;
    t61 = ((uint32_t)((int16_t)l_b4.f_0_2)) - 0xa0u;
    l_e8.f_0 = t61;
    *out_eax = (uintptr_t)(&l_98);
    *out_edx = t61;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t60;
        t62 = (XI_AT(-236) draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10076ff0_v2252 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t61, (uint32_t)t60, &l_98, 0x80808080u, 0x13bu, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_101a5d79:;
    goto L_101a5d7c;
    return 0u;
}

#undef fn_10312031
#undef l_98
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_ae
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) FsMacroEditMenu_OnDrawPrimitive(((a0) == 0x101a5b1bu ? 1u : (a0) == 0x101a5b22u ? 2u : (a0) == 0x101a5b2au ? 3u : (a0) == 0x101a5b34u ? 4u : (a0) == 0x101a5b3du ? 5u : (a0) == 0x101a5b43u ? 6u : (a0) == 0x101a5b48u ? 7u : (a0) == 0x101a5b4cu ? 8u : (a0) == 0x101a5b5eu ? 9u : (a0) == 0x101a5b67u ? 10u : (a0) == 0x101a5b69u ? 11u : (a0) == 0x101a5b72u ? 12u : (a0) == 0x101a5b7bu ? 13u : (a0) == 0x101a5b86u ? 14u : (a0) == 0x101a5b8fu ? 15u : (a0) == 0x101a5b98u ? 16u : (a0) == 0x101a5b9du ? 17u : (a0) == 0x101a5badu ? 18u : (a0) == 0x101a5be0u ? 19u : (a0) == 0x101a5bf6u ? 20u : (a0) == 0x101a5bfdu ? 21u : (a0) == 0x101a5c02u ? 22u : (a0) == 0x101a5c20u ? 23u : (a0) == 0x101a5c29u ? 24u : (a0) == 0x101a5c32u ? 25u : (a0) == 0x101a5c48u ? 26u : (a0) == 0x101a5c56u ? 27u : (a0) == 0x101a5c6eu ? 28u : (a0) == 0x101a5c71u ? 29u : (a0) == 0x101a5c78u ? 30u : (a0) == 0x101a5c8du ? 31u : (a0) == 0x101a5c94u ? 32u : (a0) == 0x101a5c9au ? 33u : (a0) == 0x101a5cbdu ? 34u : (a0) == 0x101a5cc5u ? 35u : (a0) == 0x101a5ccdu ? 36u : (a0) == 0x101a5cd4u ? 37u : (a0) == 0x101a5cdbu ? 38u : (a0) == 0x101a5ce1u ? 39u : (a0) == 0x101a5cf8u ? 40u : (a0) == 0x101a5d0fu ? 41u : (a0) == 0x101a5d24u ? 42u : (a0) == 0x101a5d30u ? 43u : (a0) == 0x101a5d4eu ? 44u : (a0) == 0x101a5d79u ? 45u : (a0) == 0x101a5d7cu ? 46u : (a0) == 0x101a5d8du ? 47u : (a0) == 0x101a5d8fu ? 48u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
