/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_OnCalc_10117520.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlButton_ShapeCalc_10119c00.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "NetCellFont_UpdateLayout_10119550.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_OnCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d26;
    double d30;
    double d35;
    double d55;
    double d62;
    double d69;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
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
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t70;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011753au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1011753a;
    case 0x10117541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10117541;
    case 0x10117558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117558;
    case 0x1011755bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1011755b;
    case 0x10117562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117562;
    case 0x1011756eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1011756e;
    case 0x10117579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117579;
    case 0x10117585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117585;
    case 0x10117591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117591;
    case 0x101175a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101175a4;
    case 0x101175b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101175b7;
    case 0x101175d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101175d5;
    case 0x1011761eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1011761e;
    case 0x1011762du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1011762d;
    case 0x10117632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10117632;
    case 0x10117636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117636;
    case 0x1011763eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1011763e;
    case 0x10117644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10117644;
    case 0x1011767du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1011767d;
    case 0x1011768cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1011768c;
    case 0x10117691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10117691;
    case 0x10117695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117695;
    case 0x1011769du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1011769d;
    case 0x101176a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_101176a3;
    case 0x101176dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101176db;
    case 0x101176e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_101176e2;
    case 0x1011770eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1011770e;
    case 0x10117736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117736;
    case 0x10117742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117742;
    case 0x10117745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10117745;
    case 0x1011774fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011774f;
    case 0x10117759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10117759;
    case 0x1011775fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011775f;
    case 0x10117766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10117766;
    case 0x10117774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10117774;
    case 0x1011777bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011777b;
    case 0x10117790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10117790;
    case 0x10117796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10117796;
    case 0x1011779bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011779b;
    case 0x101177a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101177a2;
    case 0x101177b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101177b2;
    case 0x101177b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101177b9;
    default: break;
    }
E_10117520:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if (t1 == 0u)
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
E_1011753a:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        ebx = in_ebx;
        ebp = xi_ld32(pnx_sp0 + (-4));
        loc_c = in_esi;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
L_10117541: ;
E_10117541:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
        t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (0)) == 0u)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (0));
            edx = t6;
            edi = t4;
E_101175b7:
            t20 = (edx & 0xffffff00u) | xi_ld8(self + (153));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            (NetCellFont_UpdateLayout(0u, XI_CAST(unsigned char *, t20), edi, t20, ebp, ebx, edi, edi, t20, in_esi, in_fswx, ebp, ebx, edi, t20, in_esi, t20, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            if ((int32_t)xi_ld32(self + (148)) < 0)
            {
                eax = xi_ld32(self + (148));
                ecx = t21;
                edx = t22;
                ebp = edi;
E_101176db:
                if (eax != 0xfffffc19u)
                {
E_101176e2:
                    t44 = xi_ld16(self + (140));
                    xi_st16(XI_PTR(unsigned char *, edi) + (26), (uint16_t)((uint16_t)t44));
                    t45 = xi_ld16(self + (142));
                    xi_st16(XI_PTR(unsigned char *, edi) + (28), (uint16_t)((uint16_t)t45));
                    t46 = xi_ld16(self + (144));
                    xi_st16(XI_PTR(unsigned char *, edi) + (34), (uint16_t)((uint16_t)t46));
                    t47 = xi_ld16(self + (146));
                    xi_st16(XI_PTR(unsigned char *, edi) + (36), (uint16_t)((uint16_t)t47));
                    eax = ((eax | t44) & 0xffff0000u) | t47;
                    ecx = (ecx & 0xffff0000u) | t45;
                    edx = (edx & 0xffff0000u) | t46;
                }
            }
            else
            {
                eax = xi_ld32(self + (148));
                ecx = t21;
                edx = t22;
                ebp = edi;
E_101175d5:
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t23 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                d26 = xi_fpop(pnx_st, pnx_top);
                xi_fpush(pnx_st, pnx_top, d26);
                t27 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t28 = xi_ld32(self + (148)) - (uint32_t)(int16_t)t27;
                xi_st32(self + (148), (uint32_t)(t28));
                t29 = (uint32_t)(int16_t)xi_ld16(self + (140)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (26));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t29));
                d30 = xi_fr(pnx_fcw, (double)(int32_t)t29 * (double)(XI_GLOBAL(float, 0x10331388u)));
                if (!(d30 < (double)(XI_GLOBAL(float, 0x1032961cu))))
                {
                    eax = (t29 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
                    ecx = (t28 & 0xffff0000u) | xi_ld16(self + (140));
                    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (26));
                    ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (26));
                    x0 = d30;
                }
                else
                {
                    eax = (t29 & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
                    ecx = (t28 & 0xffff0000u) | xi_ld16(self + (140));
                    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (26));
                    ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (26));
                    x0 = d30;
E_1011761e:
                    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1011762d:
                        if ((uint16_t)ebx != (uint16_t)ecx)
                        {
                            zf = (uint16_t)((uint16_t)ebx - (uint16_t)ecx) == 0u;
                            sf = (int16_t)((uint16_t)ebx - (uint16_t)ecx) < 0;
                            of = (((uint16_t)ebx ^ (uint16_t)ecx) & ((uint16_t)ebx ^ (uint16_t)((uint16_t)ebx - (uint16_t)ecx))) >> 0xfu;
E_10117632:
                            if (zf || sf != of)
                            {
E_1011763e:
                                x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
                            }
                            else
                            {
E_10117636:
                                x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
                            }
                        }
                    }
                }
E_10117644:
                *out_ecx = ecx;
                xi_fpush(pnx_st, pnx_top, x0);
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t32 = (*out_ecx);
                t33 = xi_ld16(XI_PTR(unsigned char *, edi) + (28));
                xi_st16(XI_PTR(unsigned char *, edi) + (26), (uint16_t)((uint16_t)(ebx + t31)));
                t34 = (uint32_t)(int16_t)xi_ld16(self + (142)) - (uint32_t)(int16_t)t33;
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t34));
                d35 = xi_fr(pnx_fcw, (double)(int32_t)t34 * (double)(XI_GLOBAL(float, 0x10331388u)));
                if (!(d35 < (double)(XI_GLOBAL(float, 0x1032961cu))))
                {
                    eax = (t34 & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
                    ecx = (t32 & 0xffff0000u) | xi_ld16(self + (142));
                    edx = (uint32_t)(int16_t)t33;
                    ebx = (ebx & 0xffff0000u) | t33;
                    x0 = d35;
                }
                else
                {
                    eax = (t34 & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
                    ecx = (t32 & 0xffff0000u) | xi_ld16(self + (142));
                    edx = (uint32_t)(int16_t)t33;
                    ebx = (ebx & 0xffff0000u) | t33;
                    x0 = d35;
E_1011767d:
                    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3f0u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1011768c:
                        if ((uint16_t)ebx != (uint16_t)ecx)
                        {
                            zf = (uint16_t)((uint16_t)ebx - (uint16_t)ecx) == 0u;
                            sf = (int16_t)((uint16_t)ebx - (uint16_t)ecx) < 0;
                            of = (((uint16_t)ebx ^ (uint16_t)ecx) & ((uint16_t)ebx ^ (uint16_t)((uint16_t)ebx - (uint16_t)ecx))) >> 0xfu;
E_10117691:
                            if (zf || sf != of)
                            {
E_1011769d:
                                x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
                            }
                            else
                            {
E_10117695:
                                x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
                            }
                        }
                    }
                }
E_101176a3:
                *out_ecx = ecx;
                *out_edx = edx;
                xi_fpush(pnx_st, pnx_top, x0);
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t36 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t37 = (*out_ecx);
                t38 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, edi) + (28), (uint16_t)((uint16_t)(ebx + t36)));
                t39 = xi_ld16(self + (140));
                t40 = xi_ld16(self + (144));
                t41 = xi_ld16(XI_PTR(unsigned char *, edi) + (26));
                xi_st16(XI_PTR(unsigned char *, edi) + (34), (uint16_t)((uint16_t)(t39 + (uint16_t)(t40 - t41))));
                t42 = xi_ld16(self + (142));
                t43 = xi_ld16(self + (146));
                xi_st16(XI_PTR(unsigned char *, edi) + (36), (uint16_t)((uint16_t)(t42 + (uint16_t)(t43 - (uint16_t)(ebx + t36)))));
                eax = t36;
                ecx = (t37 & 0xffff0000u) | (uint16_t)(t39 + (uint16_t)(t40 - t41));
                edx = (t38 & 0xffff0000u) | (uint16_t)(t42 + (uint16_t)(t43 - (uint16_t)(ebx + t36)));
                ebx = ebx + t36;
            }
E_1011770e:
            t48 = xi_ld16(XI_PTR(unsigned char *, edi) + (26));
            xi_st16(self + (58), (uint16_t)((uint16_t)t48));
            t49 = xi_ld16(XI_PTR(unsigned char *, edi) + (28));
            xi_st16(self + (60), (uint16_t)((uint16_t)t49));
            xi_st16(XI_PTRP(unsigned char *, self) + (62), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (26)) + xi_ld16(XI_PTR(unsigned char *, edi) + (34)))));
            t50 = xi_ld16(XI_PTR(unsigned char *, edi) + (28));
            t51 = xi_ld16(XI_PTR(unsigned char *, edi) + (36));
            xi_st16(self + (64), (uint16_t)((uint16_t)(t50 + t51)));
            ecx = ((ecx | t48) & 0xffff0000u) | (uint16_t)(t50 + t51);
            edx = (edx & 0xffff0000u) | t49;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t4) + (0));
            ecx = t5;
            edx = t6;
            edi = t4;
E_10117558:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_10117585:
                if (xi_ld32(self + (148)) != 0xfffffc19u)
                {
E_10117591:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (28));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
                    t13 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (26));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
                    *out_eax = t13;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                    t14 = (CTkDrawCtrlButton_LocateCalc(XI_CAST(unsigned char *, edi), t13, t12, 0u, 0u, t12, t13, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t15 = (*out_ecx);
                    t16 = (*out_edx);
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
E_101175a4:
                t17 = (ecx & 0xffffff00u) | xi_ld8(self + (153));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
                *out_ebp = ebp;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                (CTkDrawCtrlButton_ShapeCalc(0u, XI_CAST(unsigned char *, edi), t17, eax, ebp, ebx, edi, edi, (*out_edx), in_esi, eax, ebp, ebx, edi, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                ecx = t18;
                edx = t19;
            }
            else
            {
                eax = eax - 1u;
E_1011755b:
                if (eax == 1u)
                {
                    eax = eax - 1u;
E_10117562:
                    if (xi_ld32(self + (148)) != 0xfffffc19u)
                    {
E_1011756e:
                        t7 = xi_ld32(self + (8));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                        t8 = (CTkDrawCtrlCursol_LocateCalc(XI_CAST(unsigned char *, edi), t7, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t9 = (*out_edx);
                        eax = t8;
                        edx = t9;
                    }
E_10117579:
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                    (CTkDrawCtrlCursol_ShapeCalc(XI_CAST(unsigned char *, edi), eax, edi, (*out_edx), (*out_edx), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    ecx = t10;
                    edx = t11;
                }
            }
        }
E_10117736:
        if (xi_ld32(pnx_sp0 + (-8)) != 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_10117541;
        }
E_10117742:
        ebx = xi_ld32(pnx_sp0 + (-16));
        ebp = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_10117745:
    if ((int32_t)xi_ld32(self + (148)) > 0)
    {
        eax = xi_ld32(self + (148));
    }
    else
    {
        eax = xi_ld32(self + (148));
E_1011774f:
        xi_st32(self + (148), (uint32_t)(0xfffffc19u));
    }
E_10117759:
    if (xi_ld32(self + (16)) != 0xeu) goto L_10117774;
E_1011775f:
    if ((int16_t)xi_ld16(self + (102)) <= 0) goto L_1011779b;
E_10117766:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t52 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    d55 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t53;
    *out_edx = t54;
    xi_fpush(pnx_st, pnx_top, d55);
    t56 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    xi_st16(self + (102), (uint16_t)((uint16_t)(xi_ld16(self + (102)) - (uint16_t)t56)));
    eax = t56;
    ecx = t57;
    edx = t58;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10117774: ;
E_10117774:
    if ((int16_t)xi_ld16(self + (94)) > 0)
    {
E_1011777b:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t66 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t67 = (*out_ecx);
        t68 = (*out_edx);
        d69 = xi_fpop(pnx_st, pnx_top);
        xi_fpush(pnx_st, pnx_top, d69);
        t70 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        xi_st16(self + (94), (uint16_t)((uint16_t)(xi_ld16(self + (94)) - (uint16_t)t70)));
        if ((int16_t)xi_ld16(self + (94)) >= 0)
        {
            eax = t70;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            eax = t70;
E_10117790:
            xi_st16(self + (94), (uint16_t)(0u));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_10117796:
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1011779b: ;
E_1011779b:
    if ((int16_t)xi_ld16(self + (100)) <= 0) goto L_101177b2;
E_101177a2:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t59 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    d62 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t60;
    *out_edx = t61;
    xi_fpush(pnx_st, pnx_top, d62);
    t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_ecx);
    t65 = (*out_edx);
    xi_st16(self + (100), (uint16_t)((uint16_t)(xi_ld16(self + (100)) - (uint16_t)t63)));
    eax = t63;
    ecx = t64;
    edx = t65;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10117774;
L_101177b2: ;
E_101177b2:
    if (xi_ld8(self + (110)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (110));
        goto L_10117774;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (110));
E_101177b9:
    xi_st8(self + (112), (uint8_t)(1u));
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
