/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240030 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_lobbywinSubA_OnDrawPrimitive_10240030.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient_10119fb0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuMng_GetWinCoefficient640_10160210.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "XiFileManager_getVersionString_101c46b0.h"
#include "YkGetYear_101c8d70.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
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
uintptr_t menu_lobbywinSubA_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_19c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(float *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(float *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(float *)(uintptr_t)(xi_my + (-364)))
#define l_164 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(float *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(float *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_n23283 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(uint16_t *)(uintptr_t)(xi_my + (-340)))
#define l_152 (*(uint16_t *)(uintptr_t)(xi_my + (-338)))
#define l_150 (*(uintptr_t **)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(uint32_t *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_n23284 *)(uintptr_t)(xi_my + (-328)))
#define l_140 (*(uint8_t *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct o_101c9fa0_v5 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(uint8_t *)(uintptr_t)(xi_my + (-252)))
#define l_fb (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-251)))
#else
    struct o_10005a40_v6146 l_19c;
    struct o_10005a40_v6146 l_198;
    float l_194;
    float l_190;
    struct o_10005a40_v6732 l_18c;
    struct o_10005a40_v6146 l_188;
    struct o_10005a40_v6146 l_184;
    struct o_10005a40_v6146 l_180;
    struct o_10005a40_v6146 l_17c;
    struct o_100013c0_t3 l_178;
    struct o_100013c0_t3 l_174;
    struct o_10005a40_v6146 l_170;
    float l_16c;
    struct o_10005a40_v6653 l_164;
    float l_160;
    float l_15c;
    struct o_n23283 l_158;
    uint16_t l_154;
    uint16_t l_152;
    uintptr_t *l_150;
    uint32_t l_14c;
    struct o_n23284 l_148;
    uint8_t l_140;
    struct o_101c9fa0_v5 l_100;
    uint8_t l_fc;
    struct x_YmMcb l_fb;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d24;
    double d25;
    double d41;
    double d42;
    double d46;
    double d53;
    double d54;
    double d55;
    double d58;
    double d62;
    double d68;
    double d69;
    double d71;
    double d72;
    double d75;
    double d79;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14c;
    double loc_164_f;
    uintptr_t loc_16c;
    double loc_16c_f;
    uintptr_t loc_180;
    uintptr_t loc_184;
    uintptr_t loc_18c;
    uintptr_t loc_190;
    uintptr_t loc_194;
    uintptr_t loc_198;
    uintptr_t loc_19c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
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
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t9;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_180 = l_180.f_0;
            in_edi = l_17c.f_0;
            in_esi = l_178.f_0;
            in_ebp = l_174.f_0;
            in_ebx = l_170.f_0;
            *out_ebp = l_174.f_0;
            *out_ebx = l_170.f_0;
            *out_edi = l_17c.f_0;
            *out_esi = l_178.f_0;
            goto E_1024008a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_102400a9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_102400ad;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_102400b8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            goto E_102400f9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_180 = l_180.f_0;
            goto E_10240112;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_10240115;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_1024011a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_180 = l_180.f_0;
            goto E_10240122;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_180 = l_180.f_0;
            goto E_1024012e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_10240138;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_1024013d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_10240148;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_1024014c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            goto E_10240154;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_102401a3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_102401bc;
        case 18:
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_102401d1;
        case 19:
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_102401d9;
        case 20:
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_102401df;
        case 21:
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_102401ee;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_102401f3;
        case 23:
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_1024020e;
        case 24:
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_10240213;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_10240218;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            goto E_10240236;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_10240238;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            goto E_10240245;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_18c = l_18c.f_0;
            goto E_10240250;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_19c = l_19c.f_0;
            loc_198 = l_198.f_0;
            loc_194 = *(uint32_t *)&l_194;
            loc_190 = *(uint32_t *)&l_190;
            loc_18c = l_18c.f_0;
            goto E_1024025e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            goto E_10240263;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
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
            loc_184 = l_184.f_0;
            goto E_10240270;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_1024027a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_1024028a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402a2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402aa;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402d3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402db;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402e2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402e4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402ed;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402f1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402f5;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102402f7;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024030b;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10240360;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10240375;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_194 = *(uint32_t *)&l_194;
            loc_190 = *(uint32_t *)&l_190;
            loc_18c = l_18c.f_0;
            loc_184 = l_184.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10240388;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024038d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1024039d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102403a5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102403bd;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_102403cf;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102403e3;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10240450;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10240460;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_14c = l_14c;
            goto E_10240472;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102404cb;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_102404f1;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_102404f8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_102404ff;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_1024050f;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_10240520;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_10240531;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_10240541;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_10240552;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_10240561;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_16c_f = l_16c;
            loc_164_f = l_164.f_0;
            goto E_10240563;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_16c = *(uint32_t *)&l_16c;
            loc_164_f = l_164.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10240591;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_184 = l_184.f_0;
            loc_16c = *(uint32_t *)&l_16c;
            loc_164_f = l_164.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024059c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_184 = l_184.f_0;
            loc_16c = *(uint32_t *)&l_16c;
            loc_164_f = l_164.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102405a5;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102405ac;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102405ba;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102405c2;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102405cc;
        default:
            break;
    }
    l_170.f_0 = in_ebx;
    l_174.f_0 = in_ebp;
    l_178.f_0 = in_esi;
    l_17c.f_0 = in_edi;
    l_100.f_0 = g_103886a4;
    l_fc = (uint8_t)g_103886a8;
    edi = (uintptr_t)(&l_fb);
    eax = 0u;
    ecx = 0x3eu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    l_180.f_0 = (uintptr_t)(&g_1036c19c);
    l_158.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    ((struct o_n23283 *)((unsigned char *)&l_158.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_154 = (uint16_t)0u;
    l_152 = (uint16_t)0u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-388) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1024008a:;
    l_150 = ((uintptr_t *)eax);
    l_148.f_0 = 0x172u;
    *(&l_148.f_4) = 0x16cu;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = edx;
    t3 = g_10662dcc;
    t4 = (XiFileManager_getVersionString((struct o_101c46b0_0 *)t3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102400a9:;
    if (eax != 0)
    {
    E_102400ad:;
        *out_eax = eax;
        t7 = g_10662dcc;
        t8 = (XiFileManager_getVersionString((struct o_101c46b0_0 *)t7, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
    E_102400b8:;
        edi = eax;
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
        l_180.f_0 = 0u;
        t10 = (uint32_t)edi - (~((uint32_t)ecx));
        l_184.f_0 = 3u;
        edi = (uintptr_t)(&l_100);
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
        esi = t10;
        edi = edi - 1u;
        ecx = (~((uint32_t)ecx)) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_188.f_0 = (uintptr_t)(&l_148);
        ecx = (~((uint32_t)ecx)) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_148), 3u, 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    E_102400f9:;
        l_180.f_0 = 0x80808080u;
        l_184.f_0 = (uintptr_t)(&l_100);
        t11 = *(&l_148.f_4);
        l_188.f_0 = t11;
        t12 = l_148.f_0;
        l_18c.f_0 = t12;
        *out_eax = t12;
        *out_ecx = (uintptr_t)(&l_100);
        *out_edx = t11;
        {
            l_17c.f_0 = l_17c.f_0;
            l_178.f_0 = l_178.f_0;
            l_174.f_0 = l_174.f_0;
            l_170.f_0 = l_170.f_0;
            *(uint32_t *)&l_16c = *(uint32_t *)&l_16c;
            pnx_callee_eax = (*out_eax);
            t13 = ((XI_AT(-400) draw_string(t12, t11, (uintptr_t)(&l_100), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    E_10240112:;
    }
E_10240115:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t16 = ((XI_AT(-384) YkGetYear(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1024011a:;
    l_180.f_0 = eax;
    if (((int32_t)eax) <= 2003)
    {
        loc_180 = eax;
    E_1024012e:;
        l_184.f_0 = (uintptr_t)(&g_10388694);
        l_188.f_0 = (uintptr_t)(&l_140);
        edx = (uintptr_t)(&l_140);
        loc_184 = (uintptr_t)(&g_10388694);
    }
    else
    {
        loc_180 = eax;
    E_10240122:;
        l_184.f_0 = (uintptr_t)(&g_1038869c);
        l_188.f_0 = (uintptr_t)(&l_140);
        ecx = (uintptr_t)(&l_140);
        loc_184 = (uintptr_t)(&g_1038869c);
    }
E_10240138:;
    *out_ebx = self;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_180.f_0 = loc_180;
        l_17c.f_0 = l_17c.f_0;
        l_178.f_0 = l_178.f_0;
        pnx_callee_eax = (*out_eax);
        t19 = ((uint32_t)fn_10312031(-396, 0x0u, (*out_ecx), (uintptr_t)(&l_140), loc_184, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), loc_184));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1024013d:;
    if (l_140 != 0u)
    {
    E_10240148:;
        eax = (uintptr_t)(&l_140);
    L_1024014c:;
    E_1024014c:;
        if (((struct o_10038520_v118 *)eax)->f_1 != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10038520_v118 *)eax)->f_1;
            eax = (uintptr_t)(&((struct o_10038520_v118 *)eax)->f_1);
            goto L_1024014c;
        }
    }
E_10240154:;
    t22 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    *(uint32_t *)&l_16c = (uint32_t)t22;
    t23 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    d24 = xi_fr(pnx_fcw, ((double)((int32_t)t22)) * ((double)g_10337eb0));
    *(uint32_t *)&l_16c = (uint32_t)t23;
    l_164.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, ((double)((int32_t)t23)) * ((double)g_1033cae8));
    l_16c = (float)((float)((double)((float)d25)));
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    ebp = cow_f2bits((double)((float)d25));
    esi = 0u;
    edi = cow_f2bits((double)((float)d24));
L_102401a3:;
E_102401a3:;
    l_180.f_0 = 1u;
    l_184.f_0 = 1u;
    l_188.f_0 = (uint32_t)((uint32_t)esi + 1u);
    l_18c.f_0 = (uintptr_t)(&l_158);
    *(uint32_t *)&l_16c = (uint32_t)((uint32_t)esi + 1u);
    *out_ebx = self;
    *out_edi = edi;
    (XI_AT(-400) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10240030_1 *)self)->f_8, 1u, (uintptr_t)(&l_158), (uint32_t)esi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
E_102401bc:;
    if (*(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)) != 1u)
    {
        ecx = *l_150;
    E_102401d9:;
        edx = g_103885ac[(int32_t)((uint32_t)esi)];
    }
    else
    {
        ecx = *l_150;
    E_102401d1:;
        edx = g_103885a4[(int32_t)((uint32_t)esi)];
    }
E_102401df:;
    if (!(g_10456a4c.f_0_1 & 1u))
    {
        ecx = *(uint32_t *)((unsigned char *)((struct o_101531d0_2 *)ecx) - 4 + ((int32_t)((uint32_t)edx)) * 4);
        edx = ((uint32_t)edx & 0xffffff00u) | g_10456a4c.f_0_1;
        goto L_1024020e;
    }
    ecx = *(uint32_t *)((unsigned char *)((struct o_101531d0_2 *)ecx) - 4 + ((int32_t)((uint32_t)edx)) * 4);
    edx = ((uint32_t)edx & 0xffffff00u) | g_10456a4c.f_0_1;
E_102401ee:;
    if (esi != 2u)
    {
        goto L_1024020e;
    }
E_102401f3:;
    l_180.f_0 = 0u;
    l_184.f_0 = 0u;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0x80202020u;
    *(uint32_t *)&l_190 = (uint32_t)ebp;
    *(uint32_t *)&l_194 = (uint32_t)edi;
    t26 = (uint32_t)((int16_t)((struct o_n23283 *)((unsigned char *)&l_158.f_0_4 + 2))->f_0_2);
    l_198.f_0 = t26;
    t27 = (uint32_t)((int16_t)l_158.f_0_2);
    l_19c.f_0 = t27;
    eax = t27;
    edx = t26;
    loc_18c = 0x80202020u;
    loc_190 = ebp;
    loc_194 = edi;
    loc_198 = t26;
    loc_19c = t27;
L_1024025e:;
E_1024025e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (XI_AT(-416) YmMenuShape_ExtraDraw(0u, ecx, loc_190, loc_18c, 0u, 0u, loc_19c, loc_198, loc_194, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)loc_194), xi_as_f32((uint32_t)loc_190), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_10240263:;
E_10240263:;
    if (((int32_t)(*(uint32_t *)&l_16c)) < 5)
    {
        esi = *(uint32_t *)&l_16c;
        goto L_102401a3;
    }
E_10240270:;
    l_14c = 0u;
    ebx = self;
    edi = 0u;
    loc_14c = 0u;
L_1024027a:;
E_1024027a:;
    if ((*(uint16_t *)&g_103885b8[(int32_t)((uint32_t)edi)]) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)&g_103885b8[(int32_t)((uint32_t)edi)]);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)&g_103885b8[(int32_t)((uint32_t)edi)]);
    E_1024028a:;
        if (((struct o_10240030_v1283 *)(*l_150))->a_0[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)&g_103885ba[(int32_t)((uint32_t)edi)])))] != 0u)
        {
            edx = *l_150;
            ebp = ((struct o_10240030_v1283 *)(*l_150))->a_0[(int32_t)((uint32_t)((int16_t)(*(uint16_t *)&g_103885ba[(int32_t)((uint32_t)edi)])))];
        E_102402a2:;
            if (((uint16_t)eax) != 1u)
            {
                ebx = (uint32_t)ebx & 0xffffff00u;
            }
            else
            {
                ebx = (uint32_t)ebx & 0xffffff00u;
                cf = ((uint16_t)eax) < 1u;
                pf = PARITY((uint8_t)(((uint16_t)eax) - 1u));
                zf = ((uint16_t)(((uint16_t)eax) - 1u)) == 0u;
                sf = ((int16_t)(((uint16_t)eax) - 1u)) < 0;
                of = ((((uint16_t)eax) ^ 1u) & (((uint16_t)eax) ^ ((uint16_t)(((uint16_t)eax) - 1u)))) >> 0xfu;
            E_102402aa:;
                if (((int32_t)edi) < 80)
                {
                    eax = ((1u << ((loc_14c + 1u) & 0x1fu)) & 0xffffff00u) | (((1u << ((loc_14c + 1u) & 0x1fu)) & (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_10) != 0u);
                    edx = ((uint32_t)edx & 0xffffff00u) | (((1u << ((loc_14c + 1u) & 0x1fu)) & (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_14) != 0u);
                    goto L_102402ed;
                }
                eax = ((1u << ((loc_14c + 1u) & 0x1fu)) & 0xffffff00u) | (((1u << ((loc_14c + 1u) & 0x1fu)) & (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_10) != 0u);
                ecx = ((struct o_10001240_v326 *)g_10456a28)->f_10;
                edx = ((uint32_t)edx & 0xffffff00u) | (((1u << ((loc_14c + 1u) & 0x1fu)) & (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_14) != 0u);
                esi = ((struct o_10001240_v326 *)g_10456a28)->f_14;
            E_102402d3:;
                if (((int32_t)edi) >= 140)
                {
                    goto L_102402ed;
                }
            E_102402db:;
                if (!(((uint32_t)ecx >> 1u) & 1u))
                {
                E_102402e2:;
                    eax = (uint32_t)eax & 0xffffff00u;
                }
            E_102402e4:;
                if (!(((uint32_t)esi >> 1u) & 1u))
                {
                    goto L_102402f7;
                }
            L_102402ed:;
            E_102402ed:;
                if (((uint8_t)edx) != 0u)
                {
                E_102402f1:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_102402f5:;
                        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                    }
                }
            }
        L_102402f7:;
        E_102402f7:;
            l_180.f_0 = (uintptr_t)(&l_15c);
            l_184.f_0 = (uintptr_t)(&l_160);
            *out_eax = (uintptr_t)(&l_160);
            t38 = CTkMenuMng_GetWinCoefficient640((struct o_101601d0_0 *)(&g_10621838), &l_15c, (uintptr_t)(&l_160), pnx_st, pnx_top, pnx_fcw);
            eax = t38;
        E_1024030b:;
            t39 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
            *(uint32_t *)&l_16c = (uint32_t)t39;
            t40 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
            d41 = xi_fr(pnx_fcw, ((double)((int32_t)t39)) * ((double)g_10337eb0));
            *(uint32_t *)&l_164.f_0 = t40;
            l_180.f_0 = 0u;
            l_16c = (float)((float)((double)((float)d41)));
            d42 = xi_fr(pnx_fcw, ((double)((int32_t)t40)) * ((double)g_1033cae8));
            l_164.f_0 = (float)((float)((double)((float)d42)));
            if (((uint8_t)ebx) == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
                loc_16c_f = (double)((float)d41);
                loc_164_f = (double)((float)d42);
                x0 = xi_fr(pnx_fcw, ((double)l_15c) * ((double)g_103295d8));
            E_10240375:;
                l_184.f_0 = 0x44u;
                l_188.f_0 = 0u;
                l_18c.f_0 = 0x50404040u;
                *(uint32_t *)&l_190 = (uint32_t)cow_f2bits(loc_164_f);
                *(uint32_t *)&l_194 = (uint32_t)cow_f2bits(loc_16c_f);
                ecx = cow_f2bits(loc_164_f);
                edx = cow_f2bits(loc_16c_f);
                loc_184 = 0x44u;
                loc_18c = 0x50404040u;
                loc_190 = cow_f2bits(loc_164_f);
                loc_194 = cow_f2bits(loc_16c_f);
            }
            else
            {
                ecx = t40;
                loc_16c_f = (double)((float)d41);
                loc_164_f = (double)((float)d42);
                x0 = xi_fr(pnx_fcw, ((double)l_15c) * ((double)g_103295d8));
            E_10240360:;
                l_184.f_0 = 0u;
                l_188.f_0 = 0u;
                l_18c.f_0 = 0xff808080u;
                *(uint32_t *)&l_190 = (uint32_t)cow_f2bits(loc_164_f);
                *(uint32_t *)&l_194 = (uint32_t)cow_f2bits(loc_16c_f);
                eax = cow_f2bits(loc_16c_f);
                edx = cow_f2bits(loc_164_f);
                loc_184 = 0u;
                loc_18c = 0xff808080u;
                loc_190 = cow_f2bits(loc_164_f);
                loc_194 = cow_f2bits(loc_16c_f);
            }
        E_10240388:;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t43 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t44 = (*out_ecx);
            t45 = (uint32_t)(*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
        E_1024038d:;
            d46 = xi_fr(pnx_fcw, ((double)l_160) * ((double)g_103295d8));
            l_198.f_0 = eax;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, d46);
            t47 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t48 = (*out_edx);
            eax = t47;
            edx = t48;
        E_1024039d:;
            l_19c.f_0 = eax;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t49 = (XI_AT(-416) YmMenuShape_ExtraDraw(0u, ebp, *(uint32_t *)&l_190, l_18c.f_0, l_184.f_0, l_180.f_0, eax, l_198.f_0, *(uint32_t *)&l_194, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(*(uint32_t *)&l_194), xi_as_f32(*(uint32_t *)&l_190), l_188.f_0, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t49;
            loc_14c = l_14c;
        }
    }
E_102403a5:;
    l_14c = (uint32_t)(loc_14c + 1u);
    if (((uint32_t)edi + 0x14u) < 0xdcu)
    {
        edi = (uint32_t)edi + 0x14u;
        loc_14c = loc_14c + 1u;
        goto L_1024027a;
    }
    edx = loc_14c + 1u;
E_102403bd:;
    if (((struct o_10013ad0_v21 *)g_103601bc)->f_b4_1 & 1u)
    {
        eax = g_103601bc;
    E_102403cf:;
        l_180.f_0 = (uintptr_t)(&l_15c);
        l_184.f_0 = (uintptr_t)(&l_160);
        *out_eax = eax;
        t50 = CTkMenuMng_GetWinCoefficient640((struct o_101601d0_0 *)(&g_10621838), &l_15c, (uintptr_t)(&l_160), pnx_st, pnx_top, pnx_fcw);
        eax = t50;
    E_102403e3:;
        l_180.f_0 = 0u;
        l_184.f_0 = 0u;
        t51 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        *(uint32_t *)&l_16c = (uint32_t)t51;
        l_188.f_0 = 0u;
        l_18c.f_0 = 0xff808080u;
        t52 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        d53 = xi_fr(pnx_fcw, ((double)((int32_t)t51)) * ((double)g_1033cae8));
        *(uint32_t *)&l_16c = (uint32_t)t52;
        d54 = xi_fr(pnx_fcw, d53 * ((double)g_1033caf8));
        l_190 = (float)((float)((double)((float)d54)));
        d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t52)) * ((double)g_10337eb0)) * ((double)g_1033caf4));
        l_194 = (float)((float)((double)((float)d55)));
        *out_ecx = t51;
        *out_edx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        t56 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t57 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        d58 = xi_fr(pnx_fcw, ((double)l_15c) * ((double)g_1033caf0));
        xi_fpush(pnx_st, pnx_top, d58);
        t59 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t60 = (*out_ecx);
        t61 = (uint32_t)(*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    E_10240450:;
        d62 = xi_fr(pnx_fcw, ((double)l_160) * ((double)g_10331380));
        l_198.f_0 = eax;
        xi_fpush(pnx_st, pnx_top, d62);
        t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t63;
    E_10240460:;
        l_19c.f_0 = eax;
        *out_edx = *l_150;
        t64 = *l_150;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-416) YmMenuShape_ExtraDraw(0u, ((struct o_10240030_v1283 *)t64)->f_2c0, *(uint32_t *)&l_190, l_18c.f_0, l_184.f_0, l_180.f_0, eax, l_198.f_0, *(uint32_t *)&l_194, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(*(uint32_t *)&l_194), xi_as_f32(*(uint32_t *)&l_190), l_188.f_0, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t65 = (*out_edx);
        edx = t65;
    }
E_10240472:;
    t66 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    *(uint32_t *)&l_16c = (uint32_t)t66;
    t67 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    d68 = xi_fr(pnx_fcw, ((double)((int32_t)t66)) * ((double)g_10337eb0));
    *(uint32_t *)&l_16c = (uint32_t)t67;
    l_180.f_0 = (uintptr_t)(&l_15c);
    l_184.f_0 = (uintptr_t)(&l_160);
    l_164.f_0 = (float)((float)((double)((float)d68)));
    d69 = xi_fr(pnx_fcw, ((double)((int32_t)t67)) * ((double)g_1033cae8));
    l_16c = (float)((float)((double)((float)d69)));
    *out_eax = t67;
    t70 = CTkMenuMng_GetWinCoefficient640((struct o_101601d0_0 *)(&g_10621838), &l_15c, (uintptr_t)(&l_160), pnx_st, pnx_top, pnx_fcw);
    eax = t70;
E_102404cb:;
    d71 = xi_fr(pnx_fcw, ((double)l_164.f_0) * ((double)g_1033caf4));
    l_164.f_0 = (float)((float)((double)((float)d71)));
    d72 = xi_fr(pnx_fcw, ((double)l_16c) * ((double)g_1033caf8));
    l_16c = (float)((float)((double)((float)d72)));
    ebx = cow_f2bits((double)((float)d71));
    ebp = cow_f2bits((double)((float)d72));
    edi = 0u;
L_102404f1:;
E_102404f1:;
    if ((uint32_t)edi > 5u)
    {
        eax = (uint32_t)eax & 0xffffff00u;
        goto L_10240563;
    }
E_102404f8:;
    switch ((uint32_t)edi)
    {
        case 0:
            goto L_102404ff;
        case 1:
            goto L_1024050f;
        case 2:
            goto L_10240520;
        case 3:
            goto L_10240531;
        case 4:
            goto L_10240541;
        case 5:
            goto L_10240552;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1024020e:;
E_1024020e:;
    if (((struct o_10240030_1 *)self)->f_18 != esi)
    {
        goto L_10240245;
    }
E_10240213:;
    if (((struct o_10240030_1 *)self)->f_1c != 1u)
    {
        goto L_10240238;
    }
E_10240218:;
    t28 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10240030_t32 *)((struct o_10240030_1 *)self)->f_8)->f_5e;
    l_180.f_0 = t28;
    l_184.f_0 = 9u;
    l_188.f_0 = ebp;
    l_18c.f_0 = edi;
    t29 = *(uint32_t *)&((struct o_n23283 *)((unsigned char *)&l_158.f_0_4 + 2))->f_0_4;
    *(uint32_t *)&l_190 = (uint32_t)t29;
    t30 = *(uint32_t *)&l_158.f_0_4;
    *(uint32_t *)&l_194 = (uint32_t)t30;
    l_198.f_0 = ecx;
    t31 = ((struct o_10240030_1 *)self)->f_8;
    *out_eax = t31;
    *out_edx = t30;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-412) CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(0u, (struct o_10119fb0_1 *)t31, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ecx, t30, t29, edi, ebp, 9u, t28, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10240236:;
    goto L_10240263;
L_10240238:;
E_10240238:;
    l_180.f_0 = 0u;
    l_184.f_0 = 0u;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0x80805020u;
    loc_18c = 0x80805020u;
L_10240250:;
E_10240250:;
    *(uint32_t *)&l_190 = (uint32_t)ebp;
    *(uint32_t *)&l_194 = (uint32_t)edi;
    t34 = (uint32_t)((int16_t)((struct o_n23283 *)((unsigned char *)&l_158.f_0_4 + 2))->f_0_2);
    l_198.f_0 = t34;
    t35 = (uint32_t)((int16_t)l_158.f_0_2);
    l_19c.f_0 = t35;
    eax = t34;
    edx = t35;
    loc_190 = ebp;
    loc_194 = edi;
    loc_198 = t34;
    loc_19c = t35;
    goto L_1024025e;
L_10240245:;
E_10240245:;
    l_180.f_0 = 0u;
    l_184.f_0 = 0u;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0x80808080u;
    loc_18c = 0x80808080u;
    goto L_10240250;
L_102404ff:;
E_102404ff:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u;
L_10240561:;
E_10240561:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 1u);
L_10240563:;
E_10240563:;
    l_180.f_0 = 0u;
    t74 = ((uint32_t)edi * 0x15u) + 0x4au;
    d75 = xi_fr(pnx_fcw, ((double)l_15c) * ((double)g_1033caec));
    *(uint32_t *)&l_16c = (uint32_t)t74;
    if (((uint8_t)eax) == 0u)
    {
        ecx = *l_150;
        edx = (uintptr_t)l_150;
        esi = ((struct o_10240030_v1283 *)(*l_150))->a_38c[(int32_t)((uint32_t)edi)];
        loc_16c = t74;
        x0 = d75;
    E_1024059c:;
        l_184.f_0 = 0x44u;
        l_188.f_0 = 0u;
        l_18c.f_0 = 0x50404040u;
        loc_184 = 0x44u;
        loc_18c = 0x50404040u;
    }
    else
    {
        ecx = *l_150;
        edx = (uintptr_t)l_150;
        esi = ((struct o_10240030_v1283 *)(*l_150))->a_38c[(int32_t)((uint32_t)edi)];
        loc_16c = t74;
        x0 = d75;
    E_10240591:;
        l_184.f_0 = 0u;
        l_188.f_0 = 0u;
        l_18c.f_0 = 0xff808080u;
        loc_184 = 0u;
        loc_18c = 0xff808080u;
    }
E_102405a5:;
    *(uint32_t *)&l_190 = (uint32_t)ebp;
    *(uint32_t *)&l_194 = (uint32_t)ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t77 = (*out_ecx);
    t78 = (uint32_t)(*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_102405ac:;
    l_198.f_0 = eax;
    *out_edx = edx;
    d79 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_16c))) * ((double)l_160));
    xi_fpush(pnx_st, pnx_top, d79);
    t80 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t81 = (uint32_t)(*out_edx);
    eax = t80;
    edx = t81;
E_102405ba:;
    l_19c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t82 = (XI_AT(-416) YmMenuShape_ExtraDraw(0u, esi, *(uint32_t *)&l_190, l_18c.f_0, l_184.f_0, l_180.f_0, eax, l_198.f_0, *(uint32_t *)&l_194, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(*(uint32_t *)&l_194), xi_as_f32(*(uint32_t *)&l_190), l_188.f_0, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_102405c2:;
    if (((int32_t)((uint32_t)edi + 1u)) < 6)
    {
        edi = (uint32_t)edi + 1u;
        goto L_102404f1;
    }
E_102405cc:;
    *out_ebx = l_170.f_0;
    *out_esi = l_178.f_0;
    *out_edi = l_17c.f_0;
    *out_ebp = l_174.f_0;
    *out_edx = edx;
    return eax;
L_1024050f:;
E_1024050f:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u;
    goto L_10240561;
L_10240520:;
E_10240520:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u;
    goto L_10240561;
L_10240531:;
E_10240531:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u;
    goto L_10240561;
L_10240541:;
E_10240541:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u;
    goto L_10240561;
L_10240552:;
E_10240552:;
    eax = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u;
    goto L_10240561;
    return 0u;
}

#undef free_ftol_10311c6c
#undef fn_10312031
#undef l_100
#undef l_140
#undef l_148
#undef l_14c
#undef l_150
#undef l_152
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_fb
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywinSubA_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a19) menu_lobbywinSubA_OnDrawPrimitive(((a0) == 0x1024008au ? 1u : (a0) == 0x102400a9u ? 2u : (a0) == 0x102400adu ? 3u : (a0) == 0x102400b8u ? 4u : (a0) == 0x102400f9u ? 5u : (a0) == 0x10240112u ? 6u : (a0) == 0x10240115u ? 7u : (a0) == 0x1024011au ? 8u : (a0) == 0x10240122u ? 9u : (a0) == 0x1024012eu ? 10u : (a0) == 0x10240138u ? 11u : (a0) == 0x1024013du ? 12u : (a0) == 0x10240148u ? 13u : (a0) == 0x1024014cu ? 14u : (a0) == 0x10240154u ? 15u : (a0) == 0x102401a3u ? 16u : (a0) == 0x102401bcu ? 17u : (a0) == 0x102401d1u ? 18u : (a0) == 0x102401d9u ? 19u : (a0) == 0x102401dfu ? 20u : (a0) == 0x102401eeu ? 21u : (a0) == 0x102401f3u ? 22u : (a0) == 0x1024020eu ? 23u : (a0) == 0x10240213u ? 24u : (a0) == 0x10240218u ? 25u : (a0) == 0x10240236u ? 26u : (a0) == 0x10240238u ? 27u : (a0) == 0x10240245u ? 28u : (a0) == 0x10240250u ? 29u : (a0) == 0x1024025eu ? 30u : (a0) == 0x10240263u ? 31u : (a0) == 0x10240270u ? 32u : (a0) == 0x1024027au ? 33u : (a0) == 0x1024028au ? 34u : (a0) == 0x102402a2u ? 35u : (a0) == 0x102402aau ? 36u : (a0) == 0x102402d3u ? 37u : (a0) == 0x102402dbu ? 38u : (a0) == 0x102402e2u ? 39u : (a0) == 0x102402e4u ? 40u : (a0) == 0x102402edu ? 41u : (a0) == 0x102402f1u ? 42u : (a0) == 0x102402f5u ? 43u : (a0) == 0x102402f7u ? 44u : (a0) == 0x1024030bu ? 45u : (a0) == 0x10240360u ? 46u : (a0) == 0x10240375u ? 47u : (a0) == 0x10240388u ? 48u : (a0) == 0x1024038du ? 49u : (a0) == 0x1024039du ? 50u : (a0) == 0x102403a5u ? 51u : (a0) == 0x102403bdu ? 52u : (a0) == 0x102403cfu ? 53u : (a0) == 0x102403e3u ? 54u : (a0) == 0x10240450u ? 55u : (a0) == 0x10240460u ? 56u : (a0) == 0x10240472u ? 57u : (a0) == 0x102404cbu ? 58u : (a0) == 0x102404f1u ? 59u : (a0) == 0x102404f8u ? 60u : (a0) == 0x102404ffu ? 61u : (a0) == 0x1024050fu ? 62u : (a0) == 0x10240520u ? 63u : (a0) == 0x10240531u ? 64u : (a0) == 0x10240541u ? 65u : (a0) == 0x10240552u ? 66u : (a0) == 0x10240561u ? 67u : (a0) == 0x10240563u ? 68u : (a0) == 0x10240591u ? 69u : (a0) == 0x1024059cu ? 70u : (a0) == 0x102405a5u ? 71u : (a0) == 0x102405acu ? 72u : (a0) == 0x102405bau ? 73u : (a0) == 0x102405c2u ? 74u : (a0) == 0x102405ccu ? 75u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
