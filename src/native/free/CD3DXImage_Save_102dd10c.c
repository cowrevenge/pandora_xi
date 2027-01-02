/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd10c */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_Save_102dd10c.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXBlt_Blt_102e0e72.h"
#include "CD3DXBlt_ctor_102dd5da.h"
#include "CD3DXBlt_dtor_102dd5e4.h"
#include "CD3DXFile_Create_102e71e7.h"
#include "CD3DXFile_ctor_102e70c5.h"
#include "CD3DXFile_dtor_102e72f2.h"
#include "CD3DXImage_SaveDDS_102dce64.h"
#include "CD3DXImage_SaveDIB_102db85a.h"
#include "D3DXFindClosestFormat_102d26bf.h"
#include "D3DXGetFormatInfo_102d2626.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXImage_Save(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-216)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-200)))
#define l_b0 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-176)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_n23415 *)(uintptr_t)(xi_my + (-140)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_102e72f2_0 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_n23410 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_102dd10c_v482 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102dd10c_v384 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6146 l_e4;
    struct o_10005a40_v6146 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_100016c0_v840 l_d8;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct x_XiDateTime l_c8;
    struct x_XiDateTime l_b0;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_n23415 l_8c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_102e72f2_0 l_40;
    struct o_n23410 l_30;
    struct o_102dd10c_v482 *l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_102dd10c_v384 *l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10008020_v134 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_dc;
    uintptr_t loc_e0;
    uintptr_t loc_e4;
    uintptr_t loc_e8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_102d272d_v278 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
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
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_102dd10c_v233 *t5;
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
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd137;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd13d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd146;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd14f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd158;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd161;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd166;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_102dd187;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_102dd18f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_e8 = l_e8.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            goto E_102dd1ae;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            goto E_102dd1b9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102dd1d9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd2b4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd2bb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd2c1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd2cc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd303;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_e8 = l_e8.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            goto E_102dd309;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_e8 = l_e8.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            goto E_102dd31a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_20 = l_20.f_0;
            goto E_102dd325;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd337;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd33b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd345;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebx = l_dc.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_102dd34c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102dd353;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd366;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_e8 = l_e8.f_0;
            goto E_102dd37d;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd384;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd389;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd38d;
        case 31:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd394;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd398;
        case 33:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd3a4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            goto E_102dd3a6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dd3b0;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dd3b4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4.f_0;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_102dd3b6;
        default:
            break;
    }
    l_8.f_0_4 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_1032817b;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102dd116u;
    l_dc.f_0 = in_ebx;
    l_e0.f_0 = in_esi;
    l_e4.f_0 = in_edi;
    l_24 = (struct o_102dd10c_v482 *)self;
    *out_eax = 0x102dd116u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (CD3DXFile_ctor((struct o_102e70c5_0 *)(&l_40), (uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_8.f_0_4 = 0u;
    if (arg2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_102dd161;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_102dd137:;
    if ((arg2 == 0) || (((int32_t)arg2) < 0))
    {
        goto L_102dd34c;
    }
E_102dd13d:;
    if (((int32_t)arg2) <= 3)
    {
        goto L_102dd345;
    }
E_102dd146:;
    if (arg2 == 4u)
    {
        goto L_102dd33b;
    }
E_102dd14f:;
    if (arg2 == 5u)
    {
        goto L_102dd345;
    }
E_102dd158:;
    if (arg2 != 6u)
    {
        goto L_102dd34c;
    }
L_102dd161:;
E_102dd161:;
    ebx = (uintptr_t)(&g_103cc5e0);
L_102dd166:;
E_102dd166:;
    l_e8.f_0 = ((struct o_102dd10c_1 *)self)->f_0;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t5 = ((struct o_102dd10c_v233 *)D3DXGetFormatInfo(((struct o_102dd10c_1 *)self)->f_0, (*out_edx), out_edx));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    l_ec.f_0 = (uintptr_t)t5;
    t8 = ((struct o_102dd10c_1 *)self)->f_8;
    l_f0.f_0 = t8;
    l_f4.f_0 = (uintptr_t)((struct o_102d26bf_5 *)ebx);
    *out_ebx = (uintptr_t)((struct o_102d26bf_5 *)ebx);
    *out_edx = t7;
    t9 = D3DXFindClosestFormat(((void *)(*out_ecx)), t8, (struct o_102d26bf_2 *)t5, (*out_edx), (uintptr_t)((struct o_102d26bf_5 *)ebx), out_ecx, out_edx);
    t10 = (*out_edx);
    l_20.f_0 = t9;
    if (t9 == 0)
    {
        eax = t9;
        edx = t10;
        goto L_102dd345;
    }
    eax = t9;
    edx = t10;
    ebx = t9;
    loc_20 = t9;
E_102dd187:;
    if (ebx == ((struct o_102dd10c_1 *)self)->f_0)
    {
        esi = self;
        goto L_102dd325;
    }
E_102dd18f:;
    *out_eax = eax;
    *out_edx = edx;
    CD3DXBlt_ctor((struct o_10119550_v414 *)(&l_30));
    t11 = 0u;
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_e8.f_0 = ebx;
    l_8.f_0_1 = (uint8_t)1u;
    *out_edx = t13;
    t14 = ((struct o_102d272d_v278 *)D3DXGetFormatInfo(ebx, (*out_edx), out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)(*(uintptr_t *)((unsigned char *)t14 + XI_BY(0x8, 0x10))) >> 3u;
    l_14.f_0 = t16;
    l_18 = (struct o_102dd10c_v384 *)self;
    eax = t16;
    edx = t15;
    esi = self;
    loc_14 = t16;
    loc_18 = self;
L_102dd1ae:;
E_102dd1ae:;
    if (((struct o_102dce64_13 *)loc_18) == 0)
    {
        goto L_102dd309;
    }
    ebx = (uintptr_t)((struct o_102dce64_13 *)loc_18);
L_102dd1b9:;
E_102dd1b9:;
    t17 = (((uint32_t)((struct o_102dd10c_v272 *)ebx)->a_0[0].f_14 * (uint32_t)((struct o_102dd10c_v272 *)ebx)->a_0[0].f_c) * (uint32_t)eax) * (uint32_t)((struct o_102dd10c_v272 *)ebx)->a_0[0].f_10;
    l_e8.f_0 = t17;
    *out_eax = eax;
    {
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t18 = (uint32_t)(XI_AT(-236) Allocator_Generic(XI_ROOM(t17), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (*out_edx);
    l_1c.f_0 = t18;
    if (t18 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_102dd353;
    }
    loc_1c = t18;
E_102dd1d9:;
    t20 = ((struct o_102dd10c_v287 *)ebx)->f_4;
    l_d8.f_0 = t20;
    *(&l_d8.f_4) = ((struct o_102dd10c_v287 *)ebx)->f_0;
    t21 = *(uintptr_t *)((unsigned char *)((struct o_102dd10c_v287 *)ebx) + XI_BY(0x30, 0x60));
    l_d0.f_0 = t21;
    t22 = *(uintptr_t *)((unsigned char *)((struct o_102dd10c_v287 *)ebx) + XI_BY(0x34, 0x68));
    l_cc.f_0 = t22;
    l_e8.f_0 = 6u;
    l_e8.f_0 = 6u;
    esi = (uintptr_t)(&((struct o_102dd10c_v287 *)ebx)->p_18);
    edi = (uintptr_t)(&l_c8);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&((struct o_102dd10c_v287 *)ebx)->p_18);
    edi = (uintptr_t)(&l_b0);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_94.f_0 = 0u;
    l_98.f_0 = 1u;
    t23 = ((struct o_102dd10c_v287 *)ebx)->f_8;
    l_90.f_0 = t23;
    l_8c.f_0 = loc_1c;
    t24 = l_20.f_0;
    *(uintptr_t *)((unsigned char *)&l_8c + XI_BY(0x4, 0x8)) = t24;
    t25 = (uint32_t)((struct o_102dd10c_v287 *)ebx)->f_c * (uint32_t)l_14.f_0;
    ((struct o_100013c0_t3 *)&l_8c.p_8)->f_0 = t25;
    t26 = ((uint32_t)((struct o_102dd10c_v287 *)ebx)->f_c * (uint32_t)l_14.f_0) * (uint32_t)((struct o_102dd10c_v287 *)ebx)->f_10;
    ((struct o_100013c0_t3 *)&l_8c.p_c)->f_0 = t26;
    *(uintptr_t *)((unsigned char *)&l_8c + XI_BY(0x10, 0x18)) = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_14)->f_0 = 0u;
    t27 = ((struct o_102dd10c_v287 *)ebx)->f_c;
    *(&l_8c.a_18[0]) = t27;
    t28 = ((struct o_102dd10c_v287 *)ebx)->f_10;
    *(&l_8c.a_18[1]) = t28;
    ((struct o_100013c0_t3 *)&l_8c.p_20)->f_0 = 0u;
    l_e8.f_0 = 6u;
    t29 = ((struct o_102dd10c_v287 *)ebx)->f_14;
    *(&l_8c.a_24[0]) = t29;
    esi = (uintptr_t)(((unsigned char *)&l_8c + XI_BY(0x10, 0x18)));
    edi = (uintptr_t)(((struct o_10002760_0 *)&l_8c.a_24[1]));
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_48.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_40)->f_0 = 1u;
    t30 = ((struct o_102dd10c_v287 *)ebx)->f_8;
    l_44.f_0 = t30;
    l_e8.f_0 = 0x80001u;
    l_ec.f_0 = (uintptr_t)(&l_d8);
    l_f0.f_0 = (uintptr_t)(&l_8c);
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_8c);
    *out_edx = 1u;
    t31 = (XI_AT(-244) CD3DXBlt_Blt((struct o_102e0e72_0 *)(&l_30), (struct o_102e0e72_1 *)(&l_8c), (struct o_101245d0_1 *)(&l_d8), 0x80001u, 0u, 0u, in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)in_fs_base, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((int32_t)t31) < 0)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        esi = t31;
        goto L_102dd366;
    }
    ecx = t32;
    edx = t33;
E_102dd2b4:;
    if (((struct o_102dd10c_v353 *)ebx)->a_0[0].f_4 != 0)
    {
        eax = ((struct o_102dd10c_v353 *)ebx)->a_0[0].f_4;
    E_102dd2bb:;
        if ((*(uintptr_t *)((unsigned char *)((struct o_102dd10c_v355 *)ebx) + XI_BY(0x38, 0x70))) != 0)
        {
        E_102dd2c1:;
            l_e8.f_0 = eax;
            (XI_AT(-236) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t34 = (*out_edx);
            ((struct o_102dd10c_v353 *)ebx)->a_0[0].f_4 = 0u;
            edx = t34;
        }
    }
E_102dd2cc:;
    t35 = l_20.f_0;
    ((struct o_102dd10c_v361 *)ebx)->f_0 = t35;
    t36 = l_1c.f_0;
    ((struct o_102dd10c_v361 *)ebx)->f_4 = t36;
    l_e8.f_0 = 6u;
    esi = (uintptr_t)(((struct o_10002760_0 *)&l_8c.a_24[1]));
    edi = (uintptr_t)(&((struct o_102dd10c_v361 *)ebx)->p_18);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t37 = ((struct o_100013c0_t3 *)&l_8c.p_8)->f_0;
    *(uintptr_t *)((unsigned char *)((struct o_102dd10c_v361 *)ebx) + XI_BY(0x30, 0x60)) = t37;
    t38 = ((struct o_100013c0_t3 *)&l_8c.p_c)->f_0;
    *(uintptr_t *)((unsigned char *)((struct o_102dd10c_v361 *)ebx) + XI_BY(0x34, 0x68)) = t38;
    t39 = l_14.f_0;
    *(uintptr_t *)((unsigned char *)((struct o_102dd10c_v361 *)ebx) + XI_BY(0x38, 0x70)) = 1u;
    if (((struct o_102dd10c_v361 *)ebx)->f_4c != 0)
    {
        eax = t39;
        ebx = (uintptr_t)((struct o_102dd10c_v361 *)ebx)->f_4c;
        loc_14 = l_14.f_0;
        loc_18 = (uintptr_t)l_18;
        goto L_102dd1b9;
    }
    eax = t39;
E_102dd303:;
    esi = (uintptr_t)l_24;
    loc_14 = l_14.f_0;
    loc_18 = (uintptr_t)l_18;
L_102dd309:;
E_102dd309:;
    t47 = ((struct o_102dd10c_v383 *)loc_18)->f_50;
    l_18 = (struct o_102dd10c_v384 *)t47;
    if (((struct o_102dd10c_v383 *)loc_18)->f_50 != 0)
    {
        loc_18 = t47;
        goto L_102dd1ae;
    }
    ecx = t47;
E_102dd31a:;
    l_8.f_0_1 = (uint8_t)(l_8.f_0_1 & ((uint8_t)ecx));
    *out_eax = eax;
    t48 = (XI_AT(-232) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(&l_30), edx, out_edx));
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
L_102dd325:;
E_102dd325:;
    l_e8.f_0 = arg3;
    l_ec.f_0 = arg1;
    *out_eax = eax;
    t50 = CD3DXFile_Create_102e71e7((*out_eax), (uintptr_t)(&l_40), edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), arg1, arg3, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t51 = (*out_edx);
    if (((int32_t)t50) >= 0)
    {
        edx = t51;
        goto L_102dd37d;
    }
    eax = t50;
    edx = t51;
L_102dd337:;
E_102dd337:;
    esi = eax;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0_4;
    loc_dc = l_dc.f_0;
    loc_e0 = l_e0.f_0;
    loc_e4 = l_e4.f_0;
L_102dd3b6:;
E_102dd3b6:;
    l_8.f_0_4 = 0xffffffffu;
    (XI_AT(-232) CD3DXFile_dtor(&l_40, (*out_eax), edx));
    t58 = l_10.f_0;
    t59 = l_dc.f_0;
    t60 = l_e0.f_0;
    t61 = l_e4.f_0;
    in_fs_base->f_0 = t58;
    *out_ebx = t59;
    *out_esi = t60;
    *out_edi = t61;
    *out_ebp = l_4.f_0;
    return esi;
L_102dd33b:;
E_102dd33b:;
    ebx = (uintptr_t)(((struct o_103cc5f8 *)&g_103cc5e0.a_0[0].f_18));
    goto L_102dd166;
L_102dd345:;
E_102dd345:;
    esi = 0x88760b59u;
    loc_4 = in_ebp;
    loc_8 = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_esi;
    loc_e4 = in_edi;
    goto L_102dd3b6;
L_102dd34c:;
E_102dd34c:;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_8 = 0u;
    loc_dc = in_ebx;
    loc_e0 = in_esi;
    loc_e4 = in_edi;
    goto L_102dd3b6;
L_102dd353:;
E_102dd353:;
    l_8.f_0_1 = (uint8_t)0u;
    *out_eax = eax;
    t45 = (XI_AT(-232) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(&l_30), edx, out_edx));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    esi = 0x8007000eu;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0_4;
    loc_dc = l_dc.f_0;
    loc_e0 = l_e0.f_0;
    loc_e4 = l_e4.f_0;
    goto L_102dd3b6;
L_102dd366:;
E_102dd366:;
    t40 = l_1c.f_0;
    l_e8.f_0 = t40;
    *out_eax = eax;
    t41 = (uint32_t)(XI_AT(-236) operator_delete(t40, &pnx_callee_eax, out_ecx));
    t42 = (*out_edx);
    l_8.f_0_1 = (uint8_t)0u;
    t43 = (XI_AT(-232) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(&l_30), t42, out_edx));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0_4;
    loc_dc = l_dc.f_0;
    loc_e0 = l_e0.f_0;
    loc_e4 = l_e4.f_0;
    goto L_102dd3b6;
L_102dd37d:;
E_102dd37d:;
    if (arg2 == 0)
    {
        goto L_102dd3a4;
    }
E_102dd384:;
    if (arg2 == 4u)
    {
        goto L_102dd398;
    }
E_102dd389:;
    if (arg2 == 6u)
    {
        goto L_102dd394;
    }
E_102dd38d:;
    eax = 0x80004001u;
    goto L_102dd337;
L_102dd394:;
E_102dd394:;
    l_e8.f_0 = 0u;
    eax = (uint32_t)arg2 - 6u;
    loc_e8 = 0u;
L_102dd3a6:;
E_102dd3a6:;
    t55 = l_40.f_0;
    l_ec.f_0 = t55;
    *out_eax = eax;
    *out_edx = edx;
    t56 = (XI_AT(-240) CD3DXImage_SaveDIB(0u, (struct o_102db85a_1 *)((struct o_102dd10c_v456 *)esi), (uint32_t)t55, loc_e8, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_102db85a_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
L_102dd3b0:;
E_102dd3b0:;
    if (((int32_t)eax) < 0)
    {
        goto L_102dd337;
    }
E_102dd3b4:;
    esi = 0u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0_4;
    loc_dc = l_dc.f_0;
    loc_e0 = l_e0.f_0;
    loc_e4 = l_e4.f_0;
    goto L_102dd3b6;
L_102dd398:;
E_102dd398:;
    t52 = l_40.f_0;
    l_e8.f_0 = t52;
    *out_eax = (uint32_t)arg2 - 4u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (XI_AT(-236) CD3DXImage_SaveDDS(0u, (struct o_102dce64_1 *)((struct o_102dd10c_v482 *)esi), (uint32_t)t52, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_102dce64_9 *)(*out_ebx), (*out_edi), (struct o_102dce64_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    goto L_102dd3b0;
L_102dd3a4:;
E_102dd3a4:;
    l_e8.f_0 = 1u;
    eax = arg2;
    loc_e8 = 1u;
    goto L_102dd3a6;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_30
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_b0
#undef l_c
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_Save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) CD3DXImage_Save(((a0) == 0x102dd137u ? 1u : (a0) == 0x102dd13du ? 2u : (a0) == 0x102dd146u ? 3u : (a0) == 0x102dd14fu ? 4u : (a0) == 0x102dd158u ? 5u : (a0) == 0x102dd161u ? 6u : (a0) == 0x102dd166u ? 7u : (a0) == 0x102dd187u ? 8u : (a0) == 0x102dd18fu ? 9u : (a0) == 0x102dd1aeu ? 10u : (a0) == 0x102dd1b9u ? 11u : (a0) == 0x102dd1d9u ? 12u : (a0) == 0x102dd2b4u ? 13u : (a0) == 0x102dd2bbu ? 14u : (a0) == 0x102dd2c1u ? 15u : (a0) == 0x102dd2ccu ? 16u : (a0) == 0x102dd303u ? 17u : (a0) == 0x102dd309u ? 18u : (a0) == 0x102dd31au ? 19u : (a0) == 0x102dd325u ? 20u : (a0) == 0x102dd337u ? 21u : (a0) == 0x102dd33bu ? 22u : (a0) == 0x102dd345u ? 23u : (a0) == 0x102dd34cu ? 24u : (a0) == 0x102dd353u ? 25u : (a0) == 0x102dd366u ? 26u : (a0) == 0x102dd37du ? 27u : (a0) == 0x102dd384u ? 28u : (a0) == 0x102dd389u ? 29u : (a0) == 0x102dd38du ? 30u : (a0) == 0x102dd394u ? 31u : (a0) == 0x102dd398u ? 32u : (a0) == 0x102dd3a4u ? 33u : (a0) == 0x102dd3a6u ? 34u : (a0) == 0x102dd3b0u ? 35u : (a0) == 0x102dd3b4u ? 36u : (a0) == 0x102dd3b6u ? 37u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10005a40_v6732 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
