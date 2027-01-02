/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100548d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmLfdElem_OnDraw_100548d0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "Camera_GetFloat2E0_10014d80.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step_10074700.h"
#include "SkyDome_ScaleAlpha_1003e330.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "flare_draw_pieces_1003ebf0.h"
#include "occlusion_query_entry_1006c280.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmLfdElem_OnDraw(uint32_t pnx_entry, struct o_100548d0_1 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100548d0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(float *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(float *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(float *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(float *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n23040 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22998 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    float l_60;
    float l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6146 l_54;
    float l_50;
    float l_4c;
    float l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    float l_3c;
    struct o_n23040 l_38;
    struct o_100013c0_t3 l_30;
    float l_2c;
    float l_28;
    float l_24;
    float l_20;
    float l_1c;
    float l_18;
    struct o_10005a40_v6653 l_14;
    struct o_n22998 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d1;
    double d100;
    double d103;
    double d108;
    double d112;
    double d116;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d26;
    double d27;
    double d28;
    double d29;
    double d33;
    double d34;
    double d40;
    double d44;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d57;
    double d61;
    double d75;
    double d76;
    double d83;
    double d87;
    double d91;
    double d97;
    double d98;
    double d99;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_38;
    uintptr_t t10;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_100548f7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054905;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1005490d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054912;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1005491a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054921;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1005493b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054994;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054999;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100549bd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100549d5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054a19;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054a2e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054a3e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054a5b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054aab;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054ac1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054ae7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054af7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054aff;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054b1a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054b2a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054b41;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            goto E_10054b52;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            goto E_10054b56;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            goto E_10054b58;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054b86;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054b96;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054bbe;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054be6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10054c0e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054c4b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054c53;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054c78;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054c80;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10054ca1;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10054ca7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054cac;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = *(uint32_t *)&l_38.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054cb1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10054cd5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10054cdb;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054ce0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054ce5;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10054d0a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10054d10;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054d15;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054d1a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054d3d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10054d43;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10054d48;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10054d4d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10054d5b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10054d5e;
        default:
            break;
    }
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    *(uint32_t *)&l_48 = (uint32_t)(uintptr_t)self;
    d1 = xi_fr(pnx_fcw, ((double)self->f_138) * ((double)self->f_134));
    l_48 = (float)((float)((double)((float)d1)));
    *(uint32_t *)&l_4c = (uint32_t)(uintptr_t)(&l_2c);
    *out_edx = in_edx;
    t2 = SkyDome_ScaleAlpha((struct o_1003e330_0 *)(&self->a_60[38]), (struct o_10004ed0_0 *)(&l_2c), in_fswx, xi_as_f32(cow_f2bits((double)((float)d1))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_100548f7:;
    t4 = *(uint32_t *)&(*((float *)eax));
    *(uint32_t *)&g_1047bc0c.f_0 = (uint32_t)t4;
    *out_eax = t4;
    *out_edx = edx;
    t5 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10054905:;
    if (eax == 0)
    {
        goto L_100549bd;
    }
E_1005490d:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10054912:;
    if (eax == 0)
    {
        goto L_100549bd;
    }
E_1005491a:;
    *out_eax = eax;
    t10 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
    eax = t10;
E_10054921:;
    t11 = *(uint32_t *)&((struct o_100548d0_v279 *)eax)->f_30;
    *(uint32_t *)&l_28 = (uint32_t)t11;
    t12 = *(uint32_t *)&((struct o_100548d0_v279 *)eax)->f_34;
    *(uint32_t *)&l_24 = (uint32_t)t12;
    t13 = *(uint32_t *)&((struct o_100548d0_v279 *)eax)->f_38;
    *(uint32_t *)&l_20 = (uint32_t)t13;
    *out_eax = t13;
    *out_edx = t12;
    t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1005493b:;
    t16 = ((struct o_100548d0_v292 *)eax)->f_4c;
    d17 = xi_fr(pnx_fcw, ((double)l_28) - ((double)((struct o_100548d0_v292 *)eax)->f_44));
    l_30.f_0 = t16;
    l_28 = (float)((float)((double)((float)d17)));
    d18 = xi_fr(pnx_fcw, ((double)((float)d17)) * ((double)g_1032a3f0));
    d19 = xi_fr(pnx_fcw, ((double)l_20) - cow_bits2f(t16));
    d20 = xi_fr(pnx_fcw, ((double)l_24) - ((double)((struct o_100548d0_v292 *)eax)->f_48));
    l_28 = (float)((float)((double)((float)d18)));
    d21 = xi_fr(pnx_fcw, d20 * ((double)g_1032a3f0));
    l_24 = (float)((float)((double)((float)d21)));
    d22 = xi_fr(pnx_fcw, d19 * ((double)g_1032a3f0));
    l_20 = (float)((float)((double)((float)d22)));
    *out_eax = (uintptr_t)(&((struct o_100548d0_v292 *)eax)->f_44);
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(&l_28);
        t23 = ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step((*out_eax), out_ecx, out_edx);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_10054994:;
    Camera_GetFloat2E0(pnx_st, pnx_top, pnx_fcw);
    d26 = xi_fpop(pnx_st, pnx_top);
    x0 = d26;
E_10054999:;
    d27 = xi_fr(pnx_fcw, ((double)l_28) * (-x0));
    l_28 = (float)((float)((double)((float)d27)));
    d28 = xi_fr(pnx_fcw, ((double)l_24) * (-x0));
    l_24 = (float)((float)((double)((float)d28)));
    d29 = xi_fr(pnx_fcw, ((double)l_20) * (-x0));
    l_20 = (float)((float)((double)((float)d29)));
L_100549d5:;
E_100549d5:;
    d33 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4));
    l_48 = (float)((float)d33);
    d34 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0));
    l_4c = (float)((float)d34);
    t35 = g_1047bfa8 + 0xb10u;
    *(uint32_t *)&l_50 = (uint32_t)t35;
    t36 = (uintptr_t)(&g_1047bbb4->a_0[4]);
    l_54.f_0 = t36;
    l_58.f_0 = 1u;
    *(uint32_t *)&l_5c = (uint32_t)(uintptr_t)(&l_1c);
    *(uint32_t *)&l_60 = (uint32_t)(uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t37 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t38 = XI_CALL_AT(-68, (uintptr_t)((struct o_100364e0_v203 *)t37)->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(&l_28), (uintptr_t)(&l_1c), (uintptr_t)1u, (uintptr_t)t36, (uintptr_t)t35, (uintptr_t)cow_f2bits(d34), (uintptr_t)cow_f2bits(d33));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10054a19:;
    d40 = (double)l_14.f_0;
    if (d40 < ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d40, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
    E_10054a2e:;
        *out_eax = g_1047bfa8;
        *out_edx = edx;
        t41 = g_1047bfa8;
        t42 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t41)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_10054a3e:;
        d44 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10004a80_1 *)eax)->f_8)) * ((double)g_1032b088));
        l_3c = (float)((float)((double)((float)d44)));
        *out_eax = g_1047bfa8;
        t45 = g_1047bfa8;
        t46 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t45)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
        eax = t46;
    E_10054a5b:;
        *(uint32_t *)&l_48 = 0u;
        *(uint32_t *)&l_4c = 0u;
        d47 = xi_fr(pnx_fcw, ((double)l_1c) - ((double)l_3c));
        d48 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000aea0_v353 *)eax)->f_c)) * ((double)g_1032b088));
        *(uint32_t *)&l_50 = 1u;
        l_54.f_0 = g_10456d58.f_0;
        l_58.f_0 = g_10456d50.f_0;
        l_10.f_0 = (float)((float)((double)((float)d47)));
        d49 = xi_fr(pnx_fcw, ((double)l_18) - d48);
        ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = (float)((float)((double)((float)d49)));
        d50 = xi_fr(pnx_fcw, ((double)l_1c) + ((double)l_3c));
        *((float *)&l_10.f_8) = (float)((float)((double)((float)d50)));
        d51 = xi_fr(pnx_fcw, ((double)l_18) + d48);
        ((struct o_10005a40_v6653 *)&l_10.p_c)->f_0 = (float)((float)((double)((float)d51)));
        *out_eax = (uintptr_t)((struct o_1000aea0_v353 *)eax);
        *out_ecx = g_10456d58.f_0;
        *out_edx = g_10456d50.f_0;
        t52 = g_10456d58.f_0;
        t53 = g_10456d50.f_0;
        {
            pnx_callee_eax = (*out_eax);
            t54 = (app_get_bg_height(&pnx_callee_eax), pnx_callee_eax);
        }
        t55 = (*out_ecx);
        t56 = (*out_edx);
        eax = t54;
        ecx = t55;
        edx = t56;
    E_10054aab:;
        *(uint32_t *)&l_5c = (uint32_t)ecx;
        *(uint32_t *)&l_3c = (uint32_t)((uint16_t)eax);
        d57 = (double)((float)((double)((int32_t)((uint16_t)eax))));
        l_5c = (float)((float)d57);
        *out_eax = (uint16_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t58 = (app_get_bg_width(&pnx_callee_eax), pnx_callee_eax);
        }
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
    E_10054ac1:;
        *(uint32_t *)&l_60 = (uint32_t)ecx;
        *(uint32_t *)&l_3c = (uint32_t)((uint16_t)eax);
        d61 = (double)((float)((double)((int32_t)((uint16_t)eax))));
        l_60 = (float)((float)d61);
        t62 = *(uint32_t *)&l_14.f_0;
        l_64.f_0 = (uint32_t)t62;
        l_68.f_0 = (uintptr_t)(&l_10);
        *out_eax = t62;
        *out_edx = edx;
        t63 = (XI_AT(-108) occlusion_query_entry((struct o_1004a870_0 *)(((unsigned char *)self + XI_BY(0x17f, 0x2fb))), *(uint32_t *)&l_5c, l_58.f_0, l_54.f_0, *(uint32_t *)&l_50, *(uint32_t *)&l_4c, *(uint32_t *)&l_48, (struct o_1004a870_v54 *)(&l_10), t62, cow_f2bits(d61), (*out_edx), &pnx_callee_eax, out_edx));
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
    E_10054ae7:;
        if (self->f_104 == 0)
        {
            eax = self->f_104;
        }
        else
        {
            edi = eax;
            eax = self->f_104;
        E_10054af7:;
            if (((int32_t)edi) > 0)
            {
            E_10054aff:;
                *(uint32_t *)&l_48 = *(uint32_t *)&g_1047bc0c.f_0;
                *(uint32_t *)&l_4c = 0x3cu;
                t65 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                *(uint32_t *)&l_50 = (uint32_t)t65;
                *out_edx = *(uint32_t *)&g_1047bc0c.f_0;
                t66 = *(uint32_t *)&g_1047bc0c.f_0;
                XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t65, (uintptr_t)0x3cu, (uintptr_t)t66);
                t67 = (*out_edx);
                edx = t67;
            E_10054b1a:;
                *out_eax = g_1047bfa8;
                *out_edx = edx;
                t68 = g_1047bfa8;
                t69 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t68)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
                t70 = (*out_edx);
                eax = t69;
                edx = t70;
            E_10054b2a:;
                t71 = *(uint32_t *)&((struct o_1000b7c0_v373 *)eax)->f_c;
                *(uint32_t *)&l_3c = t71;
                *out_eax = g_1047bfa8;
                t72 = g_1047bfa8;
                t73 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t72)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
                eax = t73;
            E_10054b41:;
                t74 = *(uint32_t *)&((struct o_1003ba20_v421 *)eax)->f_8;
                *(uint32_t *)&l_38.f_0_4 = (uint32_t)t74;
                if (self->f_104 == 0)
                {
                    loc_38 = t74;
                E_10054b56:;
                    eax = 0u;
                }
                else
                {
                    eax = self->f_104;
                    loc_38 = t74;
                E_10054b52:;
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                }
            E_10054b58:;
                *(uint32_t *)&l_48 = 0u;
                d75 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_3c))) - ((double)l_18));
                l_4c = (float)((float)((double)((float)d75)));
                d76 = xi_fr(pnx_fcw, ((double)((int32_t)loc_38)) - ((double)l_1c));
                l_50 = (float)((float)((double)((float)d76)));
                t77 = *(uint32_t *)&l_18;
                l_54.f_0 = t77;
                t78 = *(uint32_t *)&l_1c;
                l_58.f_0 = t78;
                *(uint32_t *)&l_5c = (uint32_t)edi;
                *out_edx = t77;
                {
                    *(uint32_t *)&l_48 = 0u;
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-96) flare_draw_pieces(0u, (struct o_1003ebf0_1 *)((struct o_100548d0_v397 *)eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (uint32_t)(*out_edi), (struct o_1003ebf0_1 *)(*out_esi), edi, xi_as_f32((uint32_t)t78), xi_as_f32((uint32_t)t77), cow_f2bits((double)((float)d76)), xi_as_f32(cow_f2bits((double)((float)d75))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t79 = (*out_edx);
                edx = t79;
            E_10054b86:;
                *out_eax = g_1047bfa8;
                t80 = g_1047bfa8;
                t81 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t80)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
                eax = t81;
            E_10054b96:;
                t82 = (uint32_t)(((int32_t)(((struct o_10004a80_1 *)eax)->f_8 - ((uint32_t)(((int32_t)((struct o_10004a80_1 *)eax)->f_8) >> 0x1fu)))) >> 1u);
                *(uint32_t *)&l_38.f_0_4 = (uint32_t)t82;
                d83 = xi_fr(pnx_fcw, ((double)((int32_t)t82)) - ((double)l_1c));
                l_3c = (float)((float)((double)((float)d83)));
                *out_eax = g_1047bfa8;
                t84 = g_1047bfa8;
                t85 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t84)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
                eax = t85;
            E_10054bbe:;
                t86 = (uint32_t)(((int32_t)(((struct o_1000aea0_v353 *)eax)->f_c - ((uint32_t)(((int32_t)((struct o_1000aea0_v353 *)eax)->f_c) >> 0x1fu)))) >> 1u);
                *(uint32_t *)&l_38.f_0_4 = (uint32_t)t86;
                d87 = xi_fr(pnx_fcw, ((double)((int32_t)t86)) - ((double)l_18));
                l_2c = (float)((float)((double)((float)d87)));
                *out_eax = g_1047bfa8;
                t88 = g_1047bfa8;
                t89 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t88)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
                eax = t89;
            E_10054be6:;
                t90 = (uint32_t)(((int32_t)(((struct o_10004a80_1 *)eax)->f_8 - ((uint32_t)(((int32_t)((struct o_10004a80_1 *)eax)->f_8) >> 0x1fu)))) >> 1u);
                *(uint32_t *)&l_38.f_0_4 = (uint32_t)t90;
                d91 = xi_fr(pnx_fcw, ((double)l_3c) / ((double)((int32_t)t90)));
                l_3c = (float)((float)((double)((float)d91)));
                *out_eax = g_1047bfa8;
                t92 = g_1047bfa8;
                t93 = (uintptr_t)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8;
                t94 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t93, &pnx_callee_eax), pnx_callee_eax);
                t95 = (*out_ecx);
                eax = t94;
                ecx = t95;
            E_10054c0e:;
                t96 = (uint32_t)(((int32_t)(((struct o_1000aea0_v353 *)eax)->f_c - ((uint32_t)(((int32_t)((struct o_1000aea0_v353 *)eax)->f_c) >> 0x1fu)))) >> 1u);
                *(uint32_t *)&l_38.f_0_4 = (uint32_t)t96;
                d97 = xi_fr(pnx_fcw, ((double)l_2c) / ((double)((int32_t)t96)));
                d98 = (double)l_3c;
                d99 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d97 * d97) + xi_fr(pnx_fcw, d98 * d98)))) * ((double)g_1032b6d4)));
                if (!(d99 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)t96 & 0xffff0000u) | ((uint16_t)xi_fsw(d99, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    x0 = d99;
                }
                else
                {
                    eax = ((uint32_t)t96 & 0xffff0000u) | ((uint16_t)xi_fsw(d99, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    x0 = d99;
                E_10054c4b:;
                    x0 = (double)g_103295d8;
                }
            E_10054c53:;
                d100 = xi_fr(pnx_fcw, x0 * ((double)g_10329a08));
                *(uint32_t *)&l_2c = (uint32_t)((uint32_t)(((int32_t)edi) >> 3u));
                t101 = *(uint32_t *)&self->f_19c;
                *(uint32_t *)&l_38.f_0_4 = (uint32_t)t101;
                if ((*(uint32_t *)&self->f_19c) != 0u)
                {
                    loc_38 = t101;
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d100 * ((double)((int32_t)((uint32_t)(((int32_t)edi) >> 3u))))) * ((double)g_1032a778));
                }
                else
                {
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d100 * ((double)((int32_t)((uint32_t)(((int32_t)edi) >> 3u))))) * ((double)g_1032a778));
                E_10054c78:;
                    *(uint32_t *)&l_38.f_0_4 = 0x80808080u;
                    loc_38 = 0x80808080u;
                }
            E_10054c80:;
                t102 = (uint8_t)((struct o_1004e8d0_v8795 *)((unsigned char *)&l_38.f_0_4 + 2))->f_0_4;
                *(uint32_t *)&l_2c = (uint32_t)t102;
                d103 = xi_fr(pnx_fcw, ((double)((int32_t)t102)) * x0);
                if (!(d103 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d103, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
                    edx = t102;
                    x1 = d103;
                E_10054ca7:;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x1);
                    t104 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t105 = (*out_ecx);
                    t106 = (uint32_t)(*out_edx);
                    eax = t104;
                    ecx = t105;
                    edx = t106;
                E_10054cac:;
                    eax = (uint8_t)eax;
                    loc_38 = *(uint32_t *)&l_38.f_0_4;
                }
                else
                {
                    edx = t102;
                    x1 = d103;
                E_10054ca1:;
                    eax = 0u;
                }
            E_10054cb1:;
                ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_38.f_0_4 + 2))->f_0_1 = (uint8_t)((uint8_t)eax);
                t107 = (uint8_t)((struct o_1004e8d0_v8795 *)((unsigned char *)&l_38.f_0_4 + 1))->f_0_4;
                *(uint32_t *)&l_2c = (uint32_t)t107;
                d108 = xi_fr(pnx_fcw, ((double)((int32_t)t107)) * x0);
                if (!(d108 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)t107 & 0xffff0000u) | ((uint16_t)xi_fsw(d108, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
                    x1 = d108;
                E_10054cdb:;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x1);
                    t109 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t110 = (uint32_t)(*out_edx);
                    eax = t109;
                    edx = t110;
                E_10054ce0:;
                    eax = (uint8_t)eax;
                }
                else
                {
                    x1 = d108;
                E_10054cd5:;
                    eax = 0u;
                }
            E_10054ce5:;
                ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_38.f_0_4 + 1))->f_0_1 = (uint8_t)((uint8_t)eax);
                t111 = (uint8_t)(*(uint32_t *)&l_38.f_0_4);
                *(uint32_t *)&l_2c = (uint32_t)t111;
                d112 = xi_fr(pnx_fcw, ((double)((int32_t)t111)) * x0);
                if (!(d112 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d112, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
                    ecx = t111;
                    x1 = d112;
                E_10054d10:;
                    *out_ecx = ecx;
                    xi_fpush(pnx_st, pnx_top, x1);
                    t113 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t114 = (*out_ecx);
                    eax = t113;
                    ecx = t114;
                E_10054d15:;
                    eax = (uint8_t)eax;
                }
                else
                {
                    ecx = t111;
                    x1 = d112;
                E_10054d0a:;
                    eax = 0u;
                }
            E_10054d1a:;
                t115 = ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_38.f_0_4 + 3))->f_0_4;
                l_38.f_0_1 = (uint8_t)((uint8_t)eax);
                *(uint32_t *)&l_2c = (uint32_t)((uint8_t)t115);
                d116 = xi_fr(pnx_fcw, x0 * ((double)((int32_t)((uint8_t)t115))));
                if (!(d116 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d116, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                    edx = (uint8_t)t115;
                    x0 = d116;
                E_10054d43:;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x0);
                    t117 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t118 = (*out_ecx);
                    t119 = (uint32_t)(*out_edx);
                    eax = t117;
                    ecx = t118;
                    edx = t119;
                E_10054d48:;
                    eax = (uint8_t)eax;
                }
                else
                {
                    edx = (uint8_t)t115;
                    x0 = d116;
                E_10054d3d:;
                    eax = 0u;
                }
            E_10054d4d:;
                ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_38.f_0_4 + 3))->f_0_1 = (uint8_t)((uint8_t)eax);
                t120 = *(uint32_t *)&l_38.f_0_4;
                *(uint32_t *)&l_48 = (uint32_t)t120;
                *out_eax = t120;
                *out_edx = edx;
                t121 = XI_CALL_AT(-68, (uintptr_t)c_10014f70, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t120);
                t122 = (*out_edx);
                eax = t121;
                edx = t122;
            E_10054d5b:;
            }
        }
    }
E_10054d5e:;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_edx = edx;
    return eax;
L_100549bd:;
E_100549bd:;
    t30 = *(uint32_t *)&self->f_54;
    *(uint32_t *)&l_28 = (uint32_t)t30;
    t31 = *(uint32_t *)&self->f_58;
    *(uint32_t *)&l_24 = (uint32_t)t31;
    t32 = *(uint32_t *)&self->f_5c;
    *(uint32_t *)&l_20 = (uint32_t)t32;
    goto L_100549d5;
    return 0u;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLfdElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) YmLfdElem_OnDraw(((a0) == 0x100548f7u ? 1u : (a0) == 0x10054905u ? 2u : (a0) == 0x1005490du ? 3u : (a0) == 0x10054912u ? 4u : (a0) == 0x1005491au ? 5u : (a0) == 0x10054921u ? 6u : (a0) == 0x1005493bu ? 7u : (a0) == 0x10054994u ? 8u : (a0) == 0x10054999u ? 9u : (a0) == 0x100549bdu ? 10u : (a0) == 0x100549d5u ? 11u : (a0) == 0x10054a19u ? 12u : (a0) == 0x10054a2eu ? 13u : (a0) == 0x10054a3eu ? 14u : (a0) == 0x10054a5bu ? 15u : (a0) == 0x10054aabu ? 16u : (a0) == 0x10054ac1u ? 17u : (a0) == 0x10054ae7u ? 18u : (a0) == 0x10054af7u ? 19u : (a0) == 0x10054affu ? 20u : (a0) == 0x10054b1au ? 21u : (a0) == 0x10054b2au ? 22u : (a0) == 0x10054b41u ? 23u : (a0) == 0x10054b52u ? 24u : (a0) == 0x10054b56u ? 25u : (a0) == 0x10054b58u ? 26u : (a0) == 0x10054b86u ? 27u : (a0) == 0x10054b96u ? 28u : (a0) == 0x10054bbeu ? 29u : (a0) == 0x10054be6u ? 30u : (a0) == 0x10054c0eu ? 31u : (a0) == 0x10054c4bu ? 32u : (a0) == 0x10054c53u ? 33u : (a0) == 0x10054c78u ? 34u : (a0) == 0x10054c80u ? 35u : (a0) == 0x10054ca1u ? 36u : (a0) == 0x10054ca7u ? 37u : (a0) == 0x10054cacu ? 38u : (a0) == 0x10054cb1u ? 39u : (a0) == 0x10054cd5u ? 40u : (a0) == 0x10054cdbu ? 41u : (a0) == 0x10054ce0u ? 42u : (a0) == 0x10054ce5u ? 43u : (a0) == 0x10054d0au ? 44u : (a0) == 0x10054d10u ? 45u : (a0) == 0x10054d15u ? 46u : (a0) == 0x10054d1au ? 47u : (a0) == 0x10054d3du ? 48u : (a0) == 0x10054d43u ? 49u : (a0) == 0x10054d48u ? 50u : (a0) == 0x10054d4du ? 51u : (a0) == 0x10054d5bu ? 52u : (a0) == 0x10054d5eu ? 53u : 0u), (struct o_100548d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100548d0_1 *)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
