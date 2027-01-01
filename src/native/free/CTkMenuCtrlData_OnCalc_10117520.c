/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117520 */
#define XI_TYPED
#include "CTkMenuCtrlData_OnCalc_10117520.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlButton_ShapeCalc_10119c00.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "NetCellFont_UpdateLayout_10119550.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_OnCalc(uint32_t pnx_entry, struct o_10117520_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10117520_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d26;
    double d30;
    double d35;
    double d55;
    double d62;
    double d69;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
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
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint16_t *t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c;
            loc_8 = l_8.f_0;
            *out_esi = l_c;
            goto E_1011753a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10117541;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117558;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011755b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117562;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011756e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117579;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117585;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117591;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101175a4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101175b7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101175d5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1011761e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1011762d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10117632;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117636;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011763e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10117644;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1011767d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1011768c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10117691;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117695;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011769d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101176a3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101176db;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101176e2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1011770e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117736;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117742;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10117745;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_1011774f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10117759;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_1011775f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10117766;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10117774;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_1011777b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10117790;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_10117796;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_1011779b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_101177a2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_101177b2;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_101177b9;
        default:
            break;
    }
    l_c = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_8.f_0 = t1;
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_c = in_esi;
    }
    else
    {
        edx = t3;
        loc_8 = t1;
    E_1011753a:;
        l_10 = in_ebx;
        l_14.f_0 = in_ebp;
        l_18.f_0 = in_edi;
        ebx = in_ebx;
        ebp = l_4.f_0;
        loc_c = in_esi;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
    L_10117541:;
    E_10117541:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        *out_ecx = (uintptr_t)(&self->p_14);
        t4 = ((uint16_t *)CTkObList_GetNext((uintptr_t)(&l_8), edx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((uint32_t)((int16_t)(*t4))) == 0u)
        {
            eax = (uint32_t)((int16_t)(*t4));
            edx = t6;
            edi = (uintptr_t)t4;
        E_101175b7:;
            t20 = ((uint32_t)edx & 0xffffff00u) | self->f_99;
            l_1c.f_0 = t20;
            *out_ebx = ebx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-32) NetCellFont_UpdateLayout(0u, (struct o_10119550_1 *)((struct o_10117520_v453 *)edi), t20, (*out_ebp), (*out_ebx), (*out_edi), t20, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_10119550_1 *)(*out_esi), xi_as_f32((uint32_t)t20), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            if (((int32_t)self->f_94) < 0)
            {
                eax = self->f_94;
                ecx = t21;
                edx = t22;
                ebp = (uintptr_t)((struct o_10117520_v453 *)edi);
            E_101176db:;
                if (eax != 0xfffffc19u)
                {
                E_101176e2:;
                    t44 = self->f_8c;
                    ((struct o_10117520_v479 *)edi)->f_1a = (uint16_t)((uint16_t)t44);
                    t45 = self->f_8e;
                    ((struct o_10117520_v479 *)edi)->f_1c = (uint16_t)((uint16_t)t45);
                    t46 = self->f_90;
                    ((struct o_10117520_v479 *)edi)->f_22 = (uint16_t)((uint16_t)t46);
                    t47 = self->f_92;
                    ((struct o_10117520_v479 *)edi)->f_24 = (uint16_t)((uint16_t)t47);
                    eax = (((uint32_t)eax | t44) & 0xffff0000u) | t47;
                    ecx = ((uint32_t)ecx & 0xffff0000u) | t45;
                    edx = ((uint32_t)edx & 0xffff0000u) | t46;
                }
            }
            else
            {
                eax = self->f_94;
                ecx = t21;
                edx = t22;
                ebp = (uintptr_t)((struct o_10117520_v453 *)edi);
            E_101175d5:;
                *out_ecx = ecx;
                *out_edx = edx;
                t23 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                d26 = xi_fpop(pnx_st, pnx_top);
                xi_fpush(pnx_st, pnx_top, d26);
                t27 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t28 = (uint32_t)self->f_94 - ((uint32_t)((int16_t)t27));
                self->f_94 = t28;
                t29 = ((uint32_t)((int16_t)self->f_8c)) - ((uint32_t)((int16_t)((struct o_10062900_v324 *)edi)->f_1a));
                l_4.f_0 = t29;
                d30 = xi_fr(pnx_fcw, ((double)((int32_t)t29)) * ((double)g_10331388));
                if (!(d30 < ((double)g_1032961c)))
                {
                    eax = (t29 & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
                    ecx = ((uint32_t)t28 & 0xffff0000u) | self->f_8c;
                    edx = (uint32_t)((int16_t)((struct o_10062900_v324 *)edi)->f_1a);
                    ebx = ((uint32_t)ebx & 0xffff0000u) | ((struct o_10062900_v324 *)edi)->f_1a;
                    x0 = d30;
                }
                else
                {
                    eax = (t29 & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
                    ecx = ((uint32_t)t28 & 0xffff0000u) | self->f_8c;
                    edx = (uint32_t)((int16_t)((struct o_10062900_v324 *)edi)->f_1a);
                    ebx = ((uint32_t)ebx & 0xffff0000u) | ((struct o_10062900_v324 *)edi)->f_1a;
                    x0 = d30;
                E_1011761e:;
                    if ((xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    E_1011762d:;
                        if (((uint16_t)ebx) != ((uint16_t)ecx))
                        {
                            zf = ((uint16_t)(((uint16_t)ebx) - ((uint16_t)ecx))) == 0u;
                            sf = ((int16_t)(((uint16_t)ebx) - ((uint16_t)ecx))) < 0;
                            of = ((((uint16_t)ebx) ^ ((uint16_t)ecx)) & (((uint16_t)ebx) ^ ((uint16_t)(((uint16_t)ebx) - ((uint16_t)ecx))))) >> 0xfu;
                        E_10117632:;
                            if (zf || (sf != of))
                            {
                            E_1011763e:;
                                x0 = (double)g_1032961c;
                            }
                            else
                            {
                            E_10117636:;
                                x0 = (double)g_1032a3f0;
                            }
                        }
                    }
                }
            E_10117644:;
                *out_ecx = ecx;
                xi_fpush(pnx_st, pnx_top, x0);
                t31 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t32 = (*out_ecx);
                t33 = ((struct o_10117520_v541 *)edi)->f_1c;
                ((struct o_10117520_v541 *)edi)->f_1a = (uint16_t)((uint16_t)((uint32_t)ebx + t31));
                t34 = ((uint32_t)((int16_t)self->f_8e)) - ((uint32_t)((int16_t)t33));
                l_4.f_0 = t34;
                d35 = xi_fr(pnx_fcw, ((double)((int32_t)t34)) * ((double)g_10331388));
                if (!(d35 < ((double)g_1032961c)))
                {
                    eax = (t34 & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
                    ecx = ((uint32_t)t32 & 0xffff0000u) | self->f_8e;
                    edx = (uint32_t)((int16_t)t33);
                    ebx = ((uint32_t)ebx & 0xffff0000u) | t33;
                    x0 = d35;
                }
                else
                {
                    eax = (t34 & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
                    ecx = ((uint32_t)t32 & 0xffff0000u) | self->f_8e;
                    edx = (uint32_t)((int16_t)t33);
                    ebx = ((uint32_t)ebx & 0xffff0000u) | t33;
                    x0 = d35;
                E_1011767d:;
                    if ((xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    E_1011768c:;
                        if (((uint16_t)ebx) != ((uint16_t)ecx))
                        {
                            zf = ((uint16_t)(((uint16_t)ebx) - ((uint16_t)ecx))) == 0u;
                            sf = ((int16_t)(((uint16_t)ebx) - ((uint16_t)ecx))) < 0;
                            of = ((((uint16_t)ebx) ^ ((uint16_t)ecx)) & (((uint16_t)ebx) ^ ((uint16_t)(((uint16_t)ebx) - ((uint16_t)ecx))))) >> 0xfu;
                        E_10117691:;
                            if (zf || (sf != of))
                            {
                            E_1011769d:;
                                x0 = (double)g_1032961c;
                            }
                            else
                            {
                            E_10117695:;
                                x0 = (double)g_1032a3f0;
                            }
                        }
                    }
                }
            E_101176a3:;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_fpush(pnx_st, pnx_top, x0);
                t36 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t37 = (*out_ecx);
                t38 = (*out_edx);
                ((struct o_10117520_v479 *)edi)->f_1c = (uint16_t)((uint16_t)((uint32_t)ebx + t36));
                t39 = self->f_8c;
                t40 = self->f_90;
                t41 = ((struct o_10117520_v479 *)edi)->f_1a;
                ((struct o_10117520_v479 *)edi)->f_22 = (uint16_t)((uint16_t)(t39 + ((uint16_t)(t40 - t41))));
                t42 = self->f_8e;
                t43 = self->f_92;
                ((struct o_10117520_v479 *)edi)->f_24 = (uint16_t)((uint16_t)(t42 + ((uint16_t)(t43 - ((uint16_t)((uint32_t)ebx + t36))))));
                eax = t36;
                ecx = ((uint32_t)t37 & 0xffff0000u) | ((uint16_t)(t39 + ((uint16_t)(t40 - t41))));
                edx = ((uint32_t)t38 & 0xffff0000u) | ((uint16_t)(t42 + ((uint16_t)(t43 - ((uint16_t)((uint32_t)ebx + t36))))));
                ebx = (uint32_t)ebx + t36;
            }
        E_1011770e:;
            t48 = ((struct o_10117520_v479 *)edi)->f_1a;
            self->f_3a = (uint16_t)((uint16_t)t48);
            t49 = ((struct o_10117520_v479 *)edi)->f_1c;
            self->f_3c = (uint16_t)((uint16_t)t49);
            self->f_3e = (uint16_t)((uint16_t)(((struct o_10117520_v479 *)edi)->f_1a + ((struct o_10117520_v479 *)edi)->f_22));
            t50 = ((struct o_10117520_v479 *)edi)->f_1c;
            t51 = ((struct o_10117520_v479 *)edi)->f_24;
            self->f_40 = (uint16_t)((uint16_t)(t50 + t51));
            ecx = (((uint32_t)ecx | t48) & 0xffff0000u) | ((uint16_t)(t50 + t51));
            edx = ((uint32_t)edx & 0xffff0000u) | t49;
        }
        else
        {
            eax = (uint32_t)((int16_t)(*t4));
            ecx = t5;
            edx = t6;
            edi = (uintptr_t)t4;
        E_10117558:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_10117585:;
                if (self->f_94 != 0xfffffc19u)
                {
                E_10117591:;
                    l_1c.f_0 = 0u;
                    t12 = (uint32_t)((int16_t)((struct o_10117520_v541 *)ebp)->f_1c);
                    l_20.f_0 = t12;
                    t13 = (uint32_t)((int16_t)((struct o_10117520_v541 *)ebp)->f_1a);
                    l_24.f_0 = t13;
                    *out_eax = t13;
                    t14 = (XI_AT(-40) CTkDrawCtrlButton_LocateCalc((struct o_10119ad0_0 *)((struct o_10117520_v632 *)edi), t12, t12, (*out_esi), t13, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                    t15 = (*out_ecx);
                    t16 = (*out_edx);
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
            E_101175a4:;
                t17 = ((uint32_t)ecx & 0xffffff00u) | self->f_99;
                l_1c.f_0 = t17;
                *out_ebp = ebp;
                *out_edx = edx;
                (XI_AT(-32) CTkDrawCtrlButton_ShapeCalc(0u, (uintptr_t)((struct o_10117520_v649 *)edi), t17, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                ecx = t18;
                edx = t19;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_1011755b:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                E_10117562:;
                    if (self->f_94 != 0xfffffc19u)
                    {
                    E_1011756e:;
                        t7 = self->f_8;
                        l_1c.f_0 = t7;
                        *out_eax = eax;
                        *out_edx = edx;
                        t8 = CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)((struct o_10117520_v678 *)edi), (struct o_10119e30_1 *)t7, (*out_edx), out_edx);
                        t9 = (*out_edx);
                        eax = t8;
                        edx = t9;
                    }
                E_10117579:;
                    *out_edx = edx;
                    CTkDrawCtrlCursol_ShapeCalc((struct o_10119f20_0 *)((struct o_10117520_v686 *)edi), eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    ecx = t10;
                    edx = t11;
                }
            }
        }
    E_10117736:;
        if (l_8.f_0 != 0)
        {
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_10 = l_10;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_10117541;
        }
    E_10117742:;
        ebx = l_10;
        ebp = l_14.f_0;
        edi = l_18.f_0;
        loc_c = l_c;
    }
E_10117745:;
    if (((int32_t)self->f_94) > 0)
    {
        eax = self->f_94;
    }
    else
    {
        eax = self->f_94;
    E_1011774f:;
        self->f_94 = 0xfffffc19u;
    }
E_10117759:;
    if (self->f_10 != 0xeu)
    {
        goto L_10117774;
    }
E_1011775f:;
    if (((int16_t)self->f_66) <= 0)
    {
        goto L_1011779b;
    }
E_10117766:;
    *out_ecx = ecx;
    *out_edx = edx;
    t52 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    d55 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t53;
    *out_edx = t54;
    xi_fpush(pnx_st, pnx_top, d55);
    t56 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    self->f_66 = (uint16_t)((uint16_t)(self->f_66 - ((uint16_t)t56)));
    eax = t56;
    ecx = t57;
    edx = t58;
    loc_c = l_c;
L_10117774:;
E_10117774:;
    if (((int16_t)self->f_5e) > 0)
    {
    E_1011777b:;
        *out_ecx = ecx;
        *out_edx = edx;
        t66 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t67 = (*out_ecx);
        t68 = (*out_edx);
        d69 = xi_fpop(pnx_st, pnx_top);
        xi_fpush(pnx_st, pnx_top, d69);
        t70 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        self->f_5e = (uint16_t)((uint16_t)(self->f_5e - ((uint16_t)t70)));
        if (((int16_t)self->f_5e) >= 0)
        {
            eax = t70;
            loc_c = l_c;
        }
        else
        {
            eax = t70;
        E_10117790:;
            self->f_5e = (uint16_t)0u;
            loc_c = l_c;
        }
    }
E_10117796:;
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    return eax;
L_1011779b:;
E_1011779b:;
    if (((int16_t)self->f_64) <= 0)
    {
        goto L_101177b2;
    }
E_101177a2:;
    *out_ecx = ecx;
    *out_edx = edx;
    t59 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    d62 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t60;
    *out_edx = t61;
    xi_fpush(pnx_st, pnx_top, d62);
    t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    self->f_64 = (uint16_t)((uint16_t)(self->f_64 - ((uint16_t)t63)));
    eax = t63;
    ecx = t64;
    edx = t65;
    loc_c = l_c;
    goto L_10117774;
L_101177b2:;
E_101177b2:;
    if (self->f_6e == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_6e;
        goto L_10117774;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_6e;
E_101177b9:;
    self->f_70 = (uint8_t)1u;
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    return eax;
}

#undef CTkObList_GetNext
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) CTkMenuCtrlData_OnCalc(((a0) == 0x1011753au ? 1u : (a0) == 0x10117541u ? 2u : (a0) == 0x10117558u ? 3u : (a0) == 0x1011755bu ? 4u : (a0) == 0x10117562u ? 5u : (a0) == 0x1011756eu ? 6u : (a0) == 0x10117579u ? 7u : (a0) == 0x10117585u ? 8u : (a0) == 0x10117591u ? 9u : (a0) == 0x101175a4u ? 10u : (a0) == 0x101175b7u ? 11u : (a0) == 0x101175d5u ? 12u : (a0) == 0x1011761eu ? 13u : (a0) == 0x1011762du ? 14u : (a0) == 0x10117632u ? 15u : (a0) == 0x10117636u ? 16u : (a0) == 0x1011763eu ? 17u : (a0) == 0x10117644u ? 18u : (a0) == 0x1011767du ? 19u : (a0) == 0x1011768cu ? 20u : (a0) == 0x10117691u ? 21u : (a0) == 0x10117695u ? 22u : (a0) == 0x1011769du ? 23u : (a0) == 0x101176a3u ? 24u : (a0) == 0x101176dbu ? 25u : (a0) == 0x101176e2u ? 26u : (a0) == 0x1011770eu ? 27u : (a0) == 0x10117736u ? 28u : (a0) == 0x10117742u ? 29u : (a0) == 0x10117745u ? 30u : (a0) == 0x1011774fu ? 31u : (a0) == 0x10117759u ? 32u : (a0) == 0x1011775fu ? 33u : (a0) == 0x10117766u ? 34u : (a0) == 0x10117774u ? 35u : (a0) == 0x1011777bu ? 36u : (a0) == 0x10117790u ? 37u : (a0) == 0x10117796u ? 38u : (a0) == 0x1011779bu ? 39u : (a0) == 0x101177a2u ? 40u : (a0) == 0x101177b2u ? 41u : (a0) == 0x101177b9u ? 42u : 0u), (struct o_10117520_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_10117520_1 *)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
