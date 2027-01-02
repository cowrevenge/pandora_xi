/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3400 */
#define XI_TYPED
#include "readNumFile_10XiFileImplFv_native_101c3400.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "XiFileImpl__getFileSize_101c3a00.h"
#include "operator_delete_10311bf0.h"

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
uintptr_t readNumFile_10XiFileImplFv_native(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_25c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_101907a0_2 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_101c3400_v735 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(uint32_t *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(uintptr_t *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_101beca0_0 *)(uintptr_t)(xi_my + (-548)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    struct o_10005a40_v6146 l_250;
    struct o_10005a40_v6146 l_24c;
    struct o_10005a40_v6146 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_101907a0_2 l_234;
    struct o_101c3400_v735 l_230;
    uint32_t l_22c;
    uintptr_t l_228;
    struct o_101beca0_0 l_224;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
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
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_244.f_0;
            in_esi = l_240.f_0;
            in_ebp = l_23c.f_0;
            in_ebx = l_238.f_0;
            *out_ebp = l_23c.f_0;
            *out_ebx = l_238.f_0;
            *out_edi = l_244.f_0;
            *out_esi = l_240.f_0;
            goto E_101c346e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_244.f_0;
            in_esi = l_240.f_0;
            in_ebp = l_23c.f_0;
            in_ebx = l_238.f_0;
            *out_ebp = l_23c.f_0;
            *out_ebx = l_238.f_0;
            *out_edi = l_244.f_0;
            *out_esi = l_240.f_0;
            goto E_101c347c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0xc4u;
            goto E_101c34e1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c34fc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c352f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3597;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3599;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c35af;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c35cb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3606;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3644;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c364e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3656;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3660;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            goto E_101c3666;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            goto E_101c3668;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            goto E_101c366b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c367d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3685;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c368a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c368f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3694;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c369b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            goto E_101c36a3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c36a8;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c36b0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            goto E_101c36b5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c36ba;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c36bd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c36c7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3718;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3784;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3790;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c379d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c37b5;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c37c0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c37cd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c37f1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c37f5;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3801;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3808;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c380c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3818;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c381f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3823;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3829;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3839;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101c3880;
        default:
            break;
    }
    l_238.f_0 = in_ebx;
    l_23c.f_0 = in_ebp;
    l_240.f_0 = in_esi;
    l_244.f_0 = in_edi;
    l_224.a_0[0].f_0 = (uintptr_t)c_10337200;
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 0u;
    l_248.f_0 = (uintptr_t)(&g_1037cca4);
    edi = (uintptr_t)(((void *)&l_224.a_0[0].p_8));
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&l_224.a_0[0].f_108) = 0u;
    *(&l_224.a_0[0].f_10c) = 0u;
    *(&l_224.a_0[0].f_110) = 0u;
    *(&l_224.a_0[0].f_114) = 0u;
    *(&l_224.a_0[0].f_118) = 0u;
    *(&l_224.a_0[0].f_11c) = 0u;
    *(&l_224.a_0[0].f_120) = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-588) XiFileImpl__getFileSize((struct o_101bedd0_0 *)self, (struct x_menu_conf1 *)(&g_1037cca4), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ((struct o_101c3400_1 *)self)->f_cc = t1;
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101c347c;
    }
    eax = t1;
E_101c346e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101c347c:;
E_101c347c:;
    l_248.f_0 = (uintptr_t)(&g_1037cc98);
    t4 = (((uint32_t)eax + 1u) & 0xffffff00u) | (((uint32_t)eax + 1u) & 0xfeu);
    l_24c.f_0 = t4;
    l_250.f_0 = self + 0xc4u;
    l_228 = self + 0xc4u;
    *out_edx = edx;
    {
        l_248.f_0 = (uintptr_t)(&g_1037cc98);
        l_244.f_0 = in_edi;
        (XI_AT(-596) TextInputFiles_AllocZeroed(0u, (void *)(*out_ecx), self + 0xc4u, t4, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    l_248.f_0 = (uintptr_t)(&g_1037cca4);
    l_24c.f_0 = 0x100u;
    l_250.f_0 = (uintptr_t)(((void *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 1u;
    *out_ebx = 1u;
    (XI_AT(-596) TextInputFiles_FormatPathByKind(0u, self, (uintptr_t)(((void *)&l_224.a_0[0].p_8)), 0x100u, (struct x_menu_conf1 *)(&g_1037cca4), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = ((struct o_101c3400_1 *)self)->f_c4;
    *(&l_224.a_0[0].f_10c) = t6;
    l_248.f_0 = (uintptr_t)(&l_224);
    t7 = ((struct o_101c3400_1 *)self)->f_cc;
    *(&l_224.a_0[0].f_110) = t7;
    *out_eax = (uintptr_t)(&l_224);
    t8 = (XI_AT(-588) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)((struct o_101c3400_1 *)self)->f_1f0, t7, (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_224), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t9 = (*out_edx);
    if (((int32_t)t8) >= 0)
    {
        eax = t8;
        goto L_101c34fc;
    }
    eax = t8;
    edx = t9;
E_101c34e1:;
    t10 = ((struct o_101c3400_1 *)self)->f_c4;
    l_248.f_0 = t10;
    *out_eax = eax;
    t11 = (uint32_t)(XI_AT(-588) operator_delete(t10, &pnx_callee_eax, out_ecx));
    ((struct o_101c3400_1 *)self)->f_c4 = 0u;
    *out_ebx = l_238.f_0;
    *out_esi = l_240.f_0;
    *out_edi = l_244.f_0;
    *out_ebp = l_23c.f_0;
    return 0xffffffffu;
L_101c34fc:;
E_101c34fc:;
    l_248.f_0 = (uintptr_t)(&g_1037cc8c);
    t12 = (uint32_t)(((int32_t)((struct o_101c3400_1 *)self)->f_cc) >> 1u);
    ((struct o_101c3400_1 *)self)->f_c8 = t12;
    *out_eax = eax;
    *out_edx = t12;
    t13 = (XI_AT(-588) XiFileImpl__getFileSize((struct o_101bedd0_0 *)self, (struct x_menu_conf1 *)(&g_1037cc8c), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
    t14 = (uintptr_t)((void *)(*out_ecx));
    t15 = (*out_edx);
    ((struct o_101c3400_1 *)self)->f_c0 = t13;
    l_248.f_0 = (uintptr_t)(&g_1037cc7c);
    l_22c = (uint32_t)(self + 0xbcu);
    if (((int32_t)t13) < 0)
    {
        ecx = t14;
        edx = t15;
        goto L_101c3599;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101c352f:;
    l_24c.f_0 = eax;
    l_250.f_0 = self + 0xbcu;
    {
        l_248.f_0 = (uintptr_t)(&g_1037cc7c);
        l_244.f_0 = l_244.f_0;
        (XI_AT(-596) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), self + 0xbcu, eax, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = ((struct o_101c3400_1 *)self)->f_c0;
    t17 = ((struct o_101c3400_1 *)self)->f_bc;
    edi = t17;
    eax = 0u;
    ecx = (uint32_t)t16 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t16 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_248.f_0 = (uintptr_t)(&g_1037cc8c);
    l_24c.f_0 = 0x100u;
    l_250.f_0 = (uintptr_t)(((void *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 1u;
    *out_ebx = 1u;
    (XI_AT(-596) TextInputFiles_FormatPathByKind(0u, self, (uintptr_t)(((void *)&l_224.a_0[0].p_8)), 0x100u, (struct x_menu_conf1 *)(&g_1037cc8c), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = ((struct o_101c3400_1 *)self)->f_bc;
    *(&l_224.a_0[0].f_10c) = t18;
    l_248.f_0 = (uintptr_t)(&l_224);
    t19 = ((struct o_101c3400_1 *)self)->f_c0;
    *(&l_224.a_0[0].f_110) = t19;
    *out_eax = (uintptr_t)(&l_224);
    t20 = (XI_AT(-588) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)((struct o_101c3400_1 *)self)->f_1f0, t19, (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_224), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t21 = (*out_edx);
    if (((int32_t)t20) >= 0)
    {
        edx = t21;
        goto L_101c35cb;
    }
E_101c3597:;
L_101c35af:;
E_101c35af:;
    t23 = ((struct o_101c3400_1 *)self)->f_c0;
    t24 = ((struct o_101c3400_1 *)self)->f_bc;
    edi = t24;
    eax = 0x1010101u;
    ecx = (uint32_t)t23 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t23 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edx = t23;
L_101c35cb:;
E_101c35cb:;
    l_248.f_0 = (uintptr_t)(&g_1037cc70);
    t25 = (((uint32_t)((struct o_101c3400_1 *)self)->f_cc + 1u) & 0xffffff00u) | (((uint32_t)((struct o_101c3400_1 *)self)->f_cc + 1u) & 0xfeu);
    l_24c.f_0 = t25;
    l_250.f_0 = (uintptr_t)(&l_230);
    *out_ecx = (uintptr_t)(&l_230);
    {
        l_248.f_0 = (uintptr_t)(&g_1037cc70);
        l_244.f_0 = l_244.f_0;
        (XI_AT(-596) TextInputFiles_AllocZeroed(0u, (void *)((struct o_101c3400_v735 *)(*out_ecx)), (uintptr_t)(&l_230), t25, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (uintptr_t)((struct o_101c3400_v735 *)(*out_ecx));
    l_254.f_0 = (uintptr_t)(&g_1037cc5c);
    t27 = ((struct o_101c3400_1 *)self)->f_c0;
    l_258.f_0 = t27;
    l_25c.f_0 = (uintptr_t)(&l_234);
    *out_eax = (uintptr_t)(&l_234);
    *out_edx = t27;
    {
        l_254.f_0 = (uintptr_t)(&g_1037cc5c);
        l_250.f_0 = (uintptr_t)(&l_230);
        t28 = (XI_AT(-608) TextInputFiles_AllocZeroed(0u, (void *)((struct o_101c3400_v735 *)(*out_ecx)), (uintptr_t)(&l_234), t27, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    ((struct o_101c3400_1 *)self)->f_80 = 1u;
    eax = t28;
    edx = t29;
    ebp = self + 0xbcu;
    edi = 0xffffffffu;
L_101c3606:;
E_101c3606:;
    t30 = (uint32_t)((struct o_101c3400_1 *)self)->f_80 + 1u;
    ((struct o_101c3400_1 *)self)->f_80 = t30;
    l_248.f_0 = (uint32_t)((uint32_t)edi + 3u);
    l_24c.f_0 = (uint32_t)((uint32_t)edi + 3u);
    l_250.f_0 = (uintptr_t)(&g_1037cc48);
    l_254.f_0 = (uintptr_t)(&l_100);
    *out_ebx = (uint32_t)edi + 3u;
    *out_eax = eax;
    {
        l_24c.f_0 = (uint32_t)((uint32_t)edi + 3u);
        l_248.f_0 = (uint32_t)((uint32_t)edi + 3u);
        l_244.f_0 = l_244.f_0;
        pnx_callee_eax = (*out_eax);
        t31 = ((uint32_t)fn_10312031(-600, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc48)));
    }
    l_248.f_0 = (uintptr_t)(&l_100);
    t32 = (XI_AT(-588) XiFileImpl__getFileSize((struct o_101bedd0_0 *)self, &l_100, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf));
    t33 = (*out_ecx);
    if (((int32_t)t32) < 0)
    {
        eax = t32;
        ecx = t33;
        goto L_101c37c0;
    }
    ebx = (uint32_t)edi + 3u;
E_101c3644:;
    if (((int32_t)ebx) >= 9)
    {
        eax = g_10456a28;
        goto L_101c368f;
    }
    eax = g_10456a28;
E_101c364e:;
    if (((uint32_t)edi - 3u) > 5u)
    {
        cf = ((uint32_t)edi - 3u) < 5u;
        pf = PARITY((uint8_t)((uint32_t)edi - 8u));
        zf = edi == 8u;
        sf = ((int32_t)((uint32_t)edi - 8u)) < 0;
        of = ((((uint32_t)edi - 3u) ^ 5u) & (((uint32_t)edi - 3u) ^ ((uint32_t)edi - 8u))) >> 0x1fu;
        goto L_101c368a;
    }
E_101c3656:;
    switch ((uint32_t)edi - 3u)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            goto L_101c3660;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_101c367d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101c3599:;
E_101c3599:;
    t22 = ((struct o_101c3400_1 *)self)->f_c8;
    l_24c.f_0 = t22;
    l_250.f_0 = self + 0xbcu;
    ((struct o_101c3400_1 *)self)->f_c0 = t22;
    {
        l_248.f_0 = (uintptr_t)(&g_1037cc7c);
        l_244.f_0 = l_244.f_0;
        (XI_AT(-596) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), self + 0xbcu, t22, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_101c35af;
L_101c3660:;
E_101c3660:;
    edx = ((struct o_10062900_v318 *)eax)->f_10;
    pf = PARITY((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u);
    zf = ((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u) == 0u;
    sf = ((int8_t)((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u)) < 0;
L_101c3666:;
E_101c3666:;
    if (zf)
    {
        goto L_101c36c7;
    }
E_101c3668:;
    ecx = (uint32_t)edi + 2u;
L_101c366b:;
E_101c366b:;
    t36 = (1u << ((uint32_t)ecx & 0x1fu)) | (uint32_t)edx;
    ((struct o_100083d0_v160 *)eax)->f_10 = t36;
    ebp = l_22c;
L_101c36c7:;
E_101c36c7:;
    l_248.f_0 = (uintptr_t)(&l_100);
    l_24c.f_0 = 0x100u;
    l_250.f_0 = (uintptr_t)(((void *)&l_224.a_0[0].p_8));
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 1u;
    *out_ebx = ebx;
    (XI_AT(-596) TextInputFiles_FormatPathByKind(0u, self, (uintptr_t)(((void *)&l_224.a_0[0].p_8)), 0x100u, &l_100, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = l_230.f_0;
    *(&l_224.a_0[0].f_10c) = t37;
    l_248.f_0 = (uintptr_t)(&l_224);
    t38 = ((struct o_101c3400_1 *)self)->f_cc;
    *(&l_224.a_0[0].f_110) = t38;
    *out_eax = t38;
    t39 = ((struct o_101c3400_1 *)self)->f_1f0;
    t40 = (XI_AT(-588) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)t39, t37, (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_224), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((int32_t)t40) < 0)
    {
        ecx = t41;
        edx = t42;
        goto L_101c3839;
    }
    eax = t40;
    ecx = t41;
E_101c3718:;
    l_248.f_0 = ebx;
    l_24c.f_0 = ebx;
    l_250.f_0 = (uintptr_t)(&g_1037cc34);
    l_254.f_0 = (uintptr_t)(&l_100);
    ((struct o_100013c0_t3 *)&l_224.a_0[0].f_4)->f_0 = 1u;
    *out_ebx = ebx;
    *out_edx = (uintptr_t)(&l_100);
    {
        l_24c.f_0 = ebx;
        l_248.f_0 = ebx;
        l_244.f_0 = l_244.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-600, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc34), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cc34)));
    }
    t43 = (*out_edx);
    l_248.f_0 = (uintptr_t)(&l_100);
    l_24c.f_0 = 0x100u;
    l_250.f_0 = (uintptr_t)(((void *)&l_224.a_0[0].p_8));
    *out_ebx = ebx;
    (XI_AT(-596) TextInputFiles_FormatPathByKind(0u, self, (uintptr_t)(((void *)&l_224.a_0[0].p_8)), 0x100u, &l_100, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t44 = l_234.f_0;
    *(&l_224.a_0[0].f_10c) = t44;
    l_248.f_0 = (uintptr_t)(&l_224);
    t45 = ((struct o_101c3400_1 *)self)->f_c0;
    *(&l_224.a_0[0].f_110) = t45;
    *out_eax = t45;
    t46 = (XI_AT(-588) TextInputFiles_WaitThenHandleFileEvent_1019f960((struct o_100030c0_v5 *)((struct o_101c3400_1 *)self)->f_1f0, t44, (*out_ebx), (*out_esi), (*out_edi), (struct o_1019f960_5 *)(&l_224), in_df, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi));
    t47 = (*out_edx);
    if (t46 != ((struct o_101c3400_1 *)self)->f_c0)
    {
        eax = t46;
        edx = t47;
        goto L_101c3880;
    }
E_101c3784:;
    if (((int32_t)((struct o_101c3400_1 *)self)->f_c8) <= 0)
    {
        eax = 0u;
        ecx = ((struct o_101c3400_1 *)self)->f_c8;
        goto L_101c37c0;
    }
    eax = 0u;
L_101c3790:;
E_101c3790:;
    if (*(uint8_t *)(eax + l_234.f_0) == ebx)
    {
    E_101c379d:;
        t48 = l_228;
        *(uint8_t *)(eax + ((struct o_10005a40_v6732 *)ebp)->f_0) = (uint8_t)((uint8_t)ebx);
        (*((uint16_t **)t48))[(int32_t)((uint32_t)eax)] = (uint16_t)(*(uint16_t *)((intptr_t)(int32_t)((uint32_t)eax * 2u) + l_230.f_0));
    }
E_101c37b5:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_101c3400_1 *)self)->f_c8))
    {
        eax = (uint32_t)eax + 1u;
        goto L_101c3790;
    }
    eax = (uint32_t)eax + 1u;
    ecx = ((struct o_101c3400_1 *)self)->f_c8;
L_101c37c0:;
E_101c37c0:;
    if (((int32_t)((uint32_t)edi + 4u)) < 14)
    {
        edx = (uint32_t)edi + 4u;
        edi = (uint32_t)edi + 1u;
        goto L_101c3606;
    }
E_101c37cd:;
    t73 = l_230.f_0;
    l_248.f_0 = t73;
    (XI_AT(-588) operator_delete(t73, &pnx_callee_eax, out_ecx));
    t74 = (uint32_t)(*out_ecx);
    t75 = (*out_edx);
    t76 = l_234.f_0;
    l_24c.f_0 = t76;
    (XI_AT(-592) operator_delete(t76, &pnx_callee_eax, out_ecx));
    if (((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_10 & 2u) == 0u)
    {
        ecx = g_10456a28;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_10;
        ecx = g_10456a28;
    E_101c37f1:;
        if (((uint32_t)eax & 0x10u) != 0u)
        {
        E_101c37f5:;
            t77 = ((uint32_t)eax & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)eax >> 8u) | 1u))) << 8u);
            ((struct o_100083d0_v160 *)ecx)->f_10 = t77;
            ecx = g_10456a28;
        }
    }
E_101c3801:;
    if (((uint32_t)((struct o_10062900_v318 *)ecx)->f_10 & 2u) != 0u)
    {
        eax = ((struct o_10062900_v318 *)ecx)->f_10;
    E_101c3808:;
        if (((uint32_t)eax & 0x10u) != 0u)
        {
        E_101c380c:;
            t78 = ((uint32_t)eax & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)eax >> 8u) | 2u))) << 8u);
            ((struct o_100083d0_v160 *)ecx)->f_10 = t78;
            ecx = g_10456a28;
        }
    }
E_101c3818:;
    if (((uint32_t)((struct o_10062900_v318 *)ecx)->f_10 & 2u) != 0u)
    {
        eax = ((struct o_10062900_v318 *)ecx)->f_10;
    E_101c381f:;
        if (((uint32_t)eax & 0x10u) != 0u)
        {
        E_101c3823:;
            t79 = ((uint32_t)eax & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)eax >> 8u) | 4u))) << 8u);
            ((struct o_100083d0_v160 *)ecx)->f_10 = t79;
        }
    }
E_101c3829:;
    *out_ebx = l_238.f_0;
    *out_esi = l_240.f_0;
    *out_edi = l_244.f_0;
    *out_ebp = l_23c.f_0;
    return 1u;
L_101c367d:;
E_101c367d:;
    if (((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u) == 0u)
    {
        edx = ((struct o_10062900_v318 *)eax)->f_10;
        goto L_101c36c7;
    }
    edx = ((struct o_10062900_v318 *)eax)->f_10;
E_101c3685:;
    pf = PARITY((uint32_t)edx & 0x10u);
    zf = ((uint32_t)edx & 0x10u) == 0u;
    sf = ((int8_t)((uint32_t)edx & 0x10u)) < 0;
    goto L_101c3666;
L_101c368a:;
E_101c368a:;
    ecx = (uint32_t)edi + 2u;
L_101c36bd:;
E_101c36bd:;
    ((struct o_10064230_v99 *)eax)->f_10 = (uint32_t)(((struct o_10064230_v99 *)eax)->f_10 | (1u << ((uint32_t)ecx & 0x1fu)));
    edx = 1u << ((uint32_t)ecx & 0x1fu);
    goto L_101c36c7;
L_101c368f:;
E_101c368f:;
    if ((uint32_t)edi > 5u)
    {
        cf = (uint32_t)edi < 5u;
        pf = PARITY((uint8_t)((uint32_t)edi - 5u));
        zf = edi == 5u;
        sf = ((int32_t)((uint32_t)edi - 5u)) < 0;
        of = (((uint32_t)edi ^ 5u) & ((uint32_t)edi ^ ((uint32_t)edi - 5u))) >> 0x1fu;
        goto L_101c36ba;
    }
E_101c3694:;
    switch ((uint32_t)edi)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            goto L_101c369b;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_101c36a8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101c369b:;
E_101c369b:;
    if (((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u) == 0u)
    {
        edx = ((struct o_10062900_v318 *)eax)->f_10;
        goto L_101c36c7;
    }
    edx = ((struct o_10062900_v318 *)eax)->f_10;
    pf = PARITY((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u);
    zf = ((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u) == 0u;
    sf = ((int8_t)((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u)) < 0;
E_101c36a3:;
    ecx = (uint32_t)edi + 5u;
    goto L_101c366b;
L_101c36a8:;
E_101c36a8:;
    if (((uint32_t)((struct o_10062900_v318 *)eax)->f_10 & 2u) == 0u)
    {
        edx = ((struct o_10062900_v318 *)eax)->f_10;
        goto L_101c36c7;
    }
    edx = ((struct o_10062900_v318 *)eax)->f_10;
E_101c36b0:;
    if (((uint32_t)edx & 0x10u) == 0u)
    {
        goto L_101c36c7;
    }
    pf = PARITY((uint32_t)edx & 0x10u);
    zf = ((uint32_t)edx & 0x10u) == 0u;
    sf = ((int8_t)((uint32_t)edx & 0x10u)) < 0;
E_101c36b5:;
    ecx = (uint32_t)edi + 5u;
    goto L_101c366b;
L_101c36ba:;
E_101c36ba:;
    ecx = (uint32_t)edi + 5u;
    goto L_101c36bd;
L_101c3839:;
E_101c3839:;
    t61 = (uintptr_t)(*((uint16_t **)l_228));
    l_248.f_0 = t61;
    *out_eax = t61;
    t62 = l_228;
    t63 = (uint32_t)(XI_AT(-588) operator_delete(t61, &pnx_callee_eax, out_ecx));
    t64 = (*out_edx);
    t65 = ((struct o_100013c0_t3 *)ebp)->f_0;
    *((uint16_t **)t62) = 0;
    l_24c.f_0 = t65;
    t66 = (uint32_t)(XI_AT(-592) operator_delete(t65, &pnx_callee_eax, out_ecx));
    t67 = (uint32_t)(*out_ecx);
    t68 = l_230.f_0;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    l_250.f_0 = t68;
    (XI_AT(-596) operator_delete(t68, &pnx_callee_eax, out_ecx));
    t69 = (uint32_t)(*out_ecx);
    t70 = (*out_edx);
    t71 = l_234.f_0;
    l_254.f_0 = t71;
    *out_eax = t71;
    t72 = (uint32_t)(XI_AT(-600) operator_delete(t71, &pnx_callee_eax, out_ecx));
    *out_ebx = l_238.f_0;
    *out_esi = l_240.f_0;
    *out_edi = l_244.f_0;
    *out_ebp = l_23c.f_0;
    return 0xffffffffu;
L_101c3880:;
E_101c3880:;
    t49 = (uintptr_t)(*((uint16_t **)l_228));
    l_248.f_0 = t49;
    *out_eax = eax;
    t50 = l_228;
    t51 = (uint32_t)(XI_AT(-588) operator_delete(t49, &pnx_callee_eax, out_ecx));
    t52 = (uint32_t)(*out_ecx);
    t53 = ((struct o_100013c0_t3 *)ebp)->f_0;
    *((uint16_t **)t50) = 0;
    l_24c.f_0 = t53;
    (XI_AT(-592) operator_delete(t53, &pnx_callee_eax, out_ecx));
    t54 = (uint32_t)(*out_ecx);
    t55 = (*out_edx);
    t56 = l_230.f_0;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    l_250.f_0 = t56;
    *out_eax = t56;
    t57 = (uint32_t)(XI_AT(-596) operator_delete(t56, &pnx_callee_eax, out_ecx));
    t58 = (*out_edx);
    t59 = l_234.f_0;
    l_254.f_0 = t59;
    t60 = (uint32_t)(XI_AT(-600) operator_delete(t59, &pnx_callee_eax, out_ecx));
    *out_ebx = l_238.f_0;
    *out_esi = l_240.f_0;
    *out_edi = l_244.f_0;
    *out_ebp = l_23c.f_0;
    return 0xffffffffu;
}

#undef fn_10312031
#undef l_100
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c

/* the judge's shim includes this file and calls it with 32-bit words */
#define readNumFile_10XiFileImplFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) readNumFile_10XiFileImplFv_native(((a0) == 0x101c346eu ? 1u : (a0) == 0x101c347cu ? 2u : (a0) == 0x101c34e1u ? 3u : (a0) == 0x101c34fcu ? 4u : (a0) == 0x101c352fu ? 5u : (a0) == 0x101c3597u ? 6u : (a0) == 0x101c3599u ? 7u : (a0) == 0x101c35afu ? 8u : (a0) == 0x101c35cbu ? 9u : (a0) == 0x101c3606u ? 10u : (a0) == 0x101c3644u ? 11u : (a0) == 0x101c364eu ? 12u : (a0) == 0x101c3656u ? 13u : (a0) == 0x101c3660u ? 14u : (a0) == 0x101c3666u ? 15u : (a0) == 0x101c3668u ? 16u : (a0) == 0x101c366bu ? 17u : (a0) == 0x101c367du ? 18u : (a0) == 0x101c3685u ? 19u : (a0) == 0x101c368au ? 20u : (a0) == 0x101c368fu ? 21u : (a0) == 0x101c3694u ? 22u : (a0) == 0x101c369bu ? 23u : (a0) == 0x101c36a3u ? 24u : (a0) == 0x101c36a8u ? 25u : (a0) == 0x101c36b0u ? 26u : (a0) == 0x101c36b5u ? 27u : (a0) == 0x101c36bau ? 28u : (a0) == 0x101c36bdu ? 29u : (a0) == 0x101c36c7u ? 30u : (a0) == 0x101c3718u ? 31u : (a0) == 0x101c3784u ? 32u : (a0) == 0x101c3790u ? 33u : (a0) == 0x101c379du ? 34u : (a0) == 0x101c37b5u ? 35u : (a0) == 0x101c37c0u ? 36u : (a0) == 0x101c37cdu ? 37u : (a0) == 0x101c37f1u ? 38u : (a0) == 0x101c37f5u ? 39u : (a0) == 0x101c3801u ? 40u : (a0) == 0x101c3808u ? 41u : (a0) == 0x101c380cu ? 42u : (a0) == 0x101c3818u ? 43u : (a0) == 0x101c381fu ? 44u : (a0) == 0x101c3823u ? 45u : (a0) == 0x101c3829u ? 46u : (a0) == 0x101c3839u ? 47u : (a0) == 0x101c3880u ? 48u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
