/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298730 */
#define XI_TYPED
#include "SqimImage_in_file_sqimImage_c_10298730.h"
#include "SqimImage_do_mdlview_printf_to_output_102a64a0.h"
#include "fclose_wrapper_102a8e50.h"
#include "game_in_file_sqimImageSGI_b_102a8760.h"
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqimImageTIFFRead_102a6fa0.h"
#include "sqimTM2LoadFile_102a64f0.h"

uint32_t SqimImage_in_file_sqimImage_c(uint32_t pnx_entry, uintptr_t self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10298730_17 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_1026ea20_2 *t1;
    uint32_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct x_menu_conf1 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298776;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029877e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298788;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029878e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298795;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987b2;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987bc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987c6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987cd;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987d4;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987da;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987e1;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102987fe;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298808;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298812;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298819;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298820;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298833;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029883e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1029885f;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298870;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298873;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298884;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298895;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10298899;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102988a4;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102988a5;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102988b8;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102988cb;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102988e0;
        default:
            break;
    }
    t1 = ((struct o_1026ea20_2 *)arg_0x8);
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (XI_AT(-24) fclose_wrapper((void *)t1, (*out_eax), out_ecx));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    ebp = (uintptr_t)t1;
    if (((uint8_t)eax) == 0u)
    {
        esi = (uintptr_t)((struct o_10298730_17 *)arg_0x4);
        edi = in_edi;
        loc_4 = (uint32_t)self & 0xffffffu;
    }
    else
    {
        esi = (uintptr_t)((struct o_10298730_17 *)arg_0x4);
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-28) game_in_file_sqimImageSGI_b(((void *)ecx), (uintptr_t)((struct o_10298730_17 *)esi), (uintptr_t)((struct o_1026ea20_2 *)ebp), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
        loc_14 = (uintptr_t)((struct o_1026ea20_2 *)ebp);
        loc_18 = (uintptr_t)((struct o_10298730_17 *)esi);
        edi = (uintptr_t)((struct o_1026ea20_2 *)ebp);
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
                uint8_t b = ((struct o_1027a310_1 *)edi)->f_0_1;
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
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            l_18.f_0 = loc_18;
            l_14.f_0 = loc_14;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t8 = ((struct x_menu_conf1 *)(XI_AT(-44) sqMemPoolAlloc(0u, 0xc8u, 1u, ~((uint32_t)ecx), (uintptr_t)(&g_103bbc70), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t9 = (*out_edx);
        edx = t9;
        loc_4 = ((uint32_t)self & 0xffffffu) | (((uint32_t)((uint8_t)((uint32_t)eax))) << 0x18u);
        eax = (uintptr_t)t8;
    E_10298776:;
        ((struct o_10298730_v461 *)esi)->f_18 = eax;
        ecx = (uintptr_t)((struct o_1026ea20_2 *)ebp);
    L_1029877e:;
    E_1029877e:;
        t10 = *((uint8_t *)ecx);
        *((uint8_t *)eax) = (uint8_t)((uint8_t)t10);
        if (((uint8_t)t10) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = ((uint32_t)edx & 0xffffff00u) | t10;
            goto L_1029877e;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t10;
    }
E_10298788:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-24) SqimImage_do_mdlview_printf_to_output(((void *)ecx), ebp, in_af, in_cf, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_1029878e:;
    if (((uint8_t)eax) != 0u)
    {
    E_10298795:;
        edi = (uintptr_t)((struct o_1026ea20_2 *)ebp);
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
                uint8_t b = ((struct o_1027a310_1 *)edi)->f_0_1;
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
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t14 = (XI_AT(-36) sqMemPoolAlloc(0u, 0xceu, 1u, ~((uint32_t)ecx), (uintptr_t)(&g_103bbc70), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t14;
    E_102987b2:;
        ((struct o_10298730_v461 *)esi)->f_18 = (uintptr_t)((struct o_1026ea20_2 *)eax);
        ecx = (uintptr_t)((struct o_1026ea20_2 *)ebp);
        edx = (uintptr_t)((struct o_1026ea20_2 *)eax);
    L_102987bc:;
    E_102987bc:;
        t15 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t15);
        if (((uint8_t)t15) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t15;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_102987bc;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | t15;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    E_102987c6:;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t16 = (XI_AT(-28) sqimTM2LoadFile(0u, ((void *)ecx), (struct o_102a64f0_2 *)((struct o_10298730_17 *)esi), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100747d0_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_102987cd:;
        loc_4 = (loc_4 & 0xffffffu) | (((uint32_t)((uint8_t)eax)) << 0x18u);
    }
E_102987d4:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_AT(-24) game_in_file_sqimImageTIFF_a(((void *)ecx), ebp, in_af, in_cf, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102987da:;
    if (((uint8_t)eax) != 0u)
    {
    E_102987e1:;
        edi = (uintptr_t)((struct o_1026ea20_2 *)ebp);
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
                uint8_t b = ((struct o_1027a310_1 *)edi)->f_0_1;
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
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t22 = (XI_AT(-36) sqMemPoolAlloc(0u, 0xd6u, 1u, ~((uint32_t)ecx), (uintptr_t)(&g_103bbc70), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t22;
    E_102987fe:;
        ((struct o_10298730_v461 *)esi)->f_18 = (uintptr_t)((struct o_1026ea20_2 *)eax);
        ecx = (uintptr_t)((struct o_1026ea20_2 *)ebp);
        edx = (uintptr_t)((struct o_1026ea20_2 *)eax);
    L_10298808:;
    E_10298808:;
        t23 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t23);
        if (((uint8_t)t23) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t23;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_10298808;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | t23;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    E_10298812:;
        *out_eax = eax;
        *out_edx = edx;
        t24 = (XI_AT(-28) sqimImageTIFFRead(0u, ((void *)ecx), (struct o_102a6fa0_2 *)((struct o_10298730_v650 *)esi), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    E_10298819:;
        loc_4 = (loc_4 & 0xffffffu) | (((uint32_t)((uint8_t)eax)) << 0x18u);
    }
E_10298820:;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_2d0 == 0u)
    {
        eax = g_1099d200;
    }
    else
    {
    E_10298833:;
        if (((struct o_10298730_v680 *)esi)->f_38 == 0)
        {
            eax = ((struct o_10298730_v680 *)esi)->f_38;
        }
        else
        {
            eax = ((struct o_10298730_v680 *)esi)->f_38;
        E_1029883e:;
            t26 = ((struct o_10298730_v683 *)esi)->f_30;
            t27 = ((uint32_t)t26 * (uint32_t)((struct o_10298730_v683 *)esi)->f_20) * (uint32_t)((struct o_10298730_v683 *)esi)->f_1c;
            *out_eax = eax;
            *out_ecx = t27;
            t28 = ((struct o_10298730_v683 *)esi)->f_20;
            t29 = ((struct o_10298730_v683 *)esi)->f_1c;
            {
                pnx_callee_eax = (*out_eax);
                t30 = (uint32_t)(XI_AT(-36) sqMemPoolAlloc(0u, 0xf1u, 1u, t27, (uintptr_t)(&g_103bbc70), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t31 = (uint32_t)(*out_ecx);
            eax = t30;
            ecx = t31;
            ebp = (uint32_t)t28 * (uint32_t)t29;
            edi = t26;
        E_1029885f:;
            arg_0x4 = eax;
            arg_0x8 = 0u;
            if (((int32_t)ebp) <= 0)
            {
                edx = 0u;
            }
            else
            {
            E_10298870:;
                edx = 0u;
                ebx = eax;
            L_10298873:;
            E_10298873:;
                if (((int32_t)edi) <= 0)
                {
                    ecx = (*(uint8_t *)(edx + ((struct o_10298730_v718 *)esi)->f_28)) * (uint32_t)edi;
                    goto L_10298899;
                }
                eax = 0u;
                ecx = (*(uint8_t *)(edx + ((struct o_10298730_v718 *)esi)->f_28)) * (uint32_t)edi;
            L_10298884:;
            E_10298884:;
                *(uint8_t *)(eax + ebx) = (uint8_t)(*(uint8_t *)(eax + ecx + ((struct o_10298730_v718 *)esi)->f_38));
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edi))
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_10298884;
                }
            E_10298895:;
                edx = arg_0x8;
            L_10298899:;
            E_10298899:;
                arg_0x8 = (uint32_t)edx + 1u;
                if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ebp))
                {
                    edx = (uint32_t)edx + 1u;
                    ebx = (uint32_t)ebx + (uint32_t)edi;
                    goto L_10298873;
                }
                edx = (uint32_t)edx + 1u;
            E_102988a4:;
            }
        E_102988a5:;
            t32 = ((struct o_10298730_v739 *)esi)->f_28;
            *out_eax = t32;
            *out_edx = edx;
            t33 = (uint32_t)(XI_AT(-32) sqMemFree(t32, (uintptr_t)(&g_103bbc70), 0xf7u, in_df, &pnx_callee_eax, out_ecx, out_edx));
            t34 = (uint32_t)(*out_edx);
            eax = t33;
            edx = t34;
        E_102988b8:;
            t35 = ((struct o_10298730_v748 *)esi)->f_38;
            (XI_AT(-44) sqMemFree(t35, (uintptr_t)(&g_103bbc70), 0xf8u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        E_102988cb:;
            t36 = arg_0x4;
            ((struct o_10298730_v755 *)esi)->f_24 = edi;
            ((struct o_10298730_v755 *)esi)->f_30 = 0u;
            ((struct o_10298730_v755 *)esi)->f_38 = 0u;
            ((struct o_10298730_v755 *)esi)->f_28 = t36;
            eax = 0u;
        }
    }
E_102988e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_in_file_sqimImage_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a18) SqimImage_in_file_sqimImage_c(((a0) == 0x10298776u ? 1u : (a0) == 0x1029877eu ? 2u : (a0) == 0x10298788u ? 3u : (a0) == 0x1029878eu ? 4u : (a0) == 0x10298795u ? 5u : (a0) == 0x102987b2u ? 6u : (a0) == 0x102987bcu ? 7u : (a0) == 0x102987c6u ? 8u : (a0) == 0x102987cdu ? 9u : (a0) == 0x102987d4u ? 10u : (a0) == 0x102987dau ? 11u : (a0) == 0x102987e1u ? 12u : (a0) == 0x102987feu ? 13u : (a0) == 0x10298808u ? 14u : (a0) == 0x10298812u ? 15u : (a0) == 0x10298819u ? 16u : (a0) == 0x10298820u ? 17u : (a0) == 0x10298833u ? 18u : (a0) == 0x1029883eu ? 19u : (a0) == 0x1029885fu ? 20u : (a0) == 0x10298870u ? 21u : (a0) == 0x10298873u ? 22u : (a0) == 0x10298884u ? 23u : (a0) == 0x10298895u ? 24u : (a0) == 0x10298899u ? 25u : (a0) == 0x102988a4u ? 26u : (a0) == 0x102988a5u ? 27u : (a0) == 0x102988b8u ? 28u : (a0) == 0x102988cbu ? 29u : (a0) == 0x102988e0u ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_10298730_17 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
