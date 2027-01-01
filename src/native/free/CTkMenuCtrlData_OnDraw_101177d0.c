/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101177d0 */
#define XI_TYPED
#include "CTkMenuCtrlData_OnDraw_101177d0.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_BlurFrame_P6CShapessss_1011a150.h"
#include "CTkMenuCtrlData_GetWindowLocateCompen_1011a250.h"
#include "CTkMenuCtrlData_OnCalc_10117520.h"
#include "CTkMenuCtrlData_endSizWindow_1011aac0.h"
#include "CTkMenuMng_GetWinCoefficient640_10160210.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "KaScrollBar_Draw_10234680.h"
#include "KaWindow_Draw_10234ab0.h"

/* not converted yet: CTkMenuCtrlData_startSizWindow */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_startSizWindow_1011aa40.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_startSizWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_startSizWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CTkMenuCtrlData_startSizWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_startSizWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_startSizWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_startSizWindow(sp, ...) (CTkMenuCtrlData_startSizWindow)(__VA_ARGS__)
#endif
/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#ifdef XI_STACK
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#else
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#endif
#else
extern uintptr_t YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_ExtraDraw(sp, ...) (YmMenuShape_ExtraDraw)(__VA_ARGS__)
#endif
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
void CTkMenuCtrlData_OnDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_22 (*(uint8_t *)(uintptr_t)(xi_my + (-34)))
#define l_21 (*(uint8_t *)(uintptr_t)(xi_my + (-33)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    uintptr_t l_40;
    struct o_10010020_4 l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    struct o_10010020_4 l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uint8_t l_22;
    uint8_t l_21;
    float l_20;
    float l_1c;
    struct o_10010020_4 l_18;
    struct o_101359c0_v40 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_10015cb0_v964 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d118;
    double d119;
    double d127;
    double d64;
    double d75;
    double d80;
    double d82;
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
    uintptr_t loc_20;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t12;
    uint32_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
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
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    struct o_101177d0_v1104 *t73;
    uint32_t t74;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t81;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint16_t *t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    struct o_101177d0_v1218 *t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34;
            in_esi = l_30.f_0;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30.f_0;
            goto E_101177e9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34;
            in_esi = l_30.f_0;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30.f_0;
            goto E_101177ee;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34;
            in_esi = l_30.f_0;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30.f_0;
            goto E_101177fa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34;
            in_esi = l_30.f_0;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30.f_0;
            goto E_101177ff;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_34;
            in_esi = l_30.f_0;
            in_ebp = l_2c;
            *out_ebp = l_2c;
            *out_edi = l_34;
            *out_esi = l_30.f_0;
            goto E_10117809;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10;
            goto E_10117831;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10;
            goto E_1011783d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_10117847;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_1011784f;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011786b;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011786e;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117875;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117880;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178a2;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178a9;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178b7;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178be;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178c8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178cf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101178f4;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117927;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117933;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011793c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011794a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117955;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011795e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_1011796d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_101179a7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_101179ac;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_101179b9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_101179dd;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117a0d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117a14;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117a1e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117a25;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117a59;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117a5e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_10117a75;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_10117a87;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_10117a8b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_10117a8f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            goto E_10117aaa;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_c = l_c;
            goto E_10117ab3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_c = l_c;
            goto E_10117abf;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117ac8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117acf;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117ad5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117af1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117af7;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117b02;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            goto E_10117b50;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117b99;
        case 53:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117ba0;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117bb0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117bb5;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117bf2;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117c12;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_10117c1e;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_10117c54;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117c7c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117c82;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117cbf;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117cee;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117cf5;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117cfc;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d02;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d07;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d11;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d19;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d25;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d2f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d37;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d42;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117d4e;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117d67;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117d6c;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117d6f;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117d94;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117db0;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117e06;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117e10;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117e14;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10117e5f;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            goto E_10117e73;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_1c = *(uint32_t *)&l_1c;
            goto E_10117e90;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117e97;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117ea1;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117ea8;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117eaf;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117eb9;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117ebe;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117ec8;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117ed0;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10;
            loc_c = l_c;
            goto E_10117ed7;
        default:
            break;
    }
    l_28 = in_ebx;
    l_2c = in_ebp;
    l_30.f_0 = in_esi;
    l_34 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-56) CTkMenuCtrlData_OnCalc(0u, (struct o_10117520_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_10117520_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int16_t)((struct o_101177d0_1 *)self)->f_56) <= 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((struct o_101177d0_1 *)self)->f_56;
        ecx = t2;
        edx = t3;
    E_101177e9:;
        ((struct o_101177d0_1 *)self)->f_56 = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
    }
E_101177ee:;
    if (((struct o_1015dce0_v0 *)g_105781cc)->f_48 == 0u)
    {
        eax = g_105781cc;
        goto L_10117809;
    }
    eax = g_105781cc;
E_101177fa:;
    if (((struct o_10028cd0_v279 *)eax)->f_8 == self)
    {
        goto L_10117809;
    }
E_101177ff:;
    if ((((struct o_101177d0_1 *)self)->f_34_1 & 0x40u) == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_10117ed7;
    }
L_10117809:;
E_10117809:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(self + 0x14u), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_10 = t4;
    l_c = 0u;
    t6 = ((struct o_101177d0_1 *)self)->f_9b;
    l_22 = (uint8_t)0u;
    l_21 = (uint8_t)0u;
    l_18.f_0 = 0u;
    if (((uint8_t)t6) == 0u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | t6;
        edx = t5;
        loc_10 = t4;
    }
    else
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | t6;
        edx = t5;
        loc_10 = t4;
    E_10117831:;
        *out_eax = (uintptr_t)((struct o_1000aea0_15 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_1000aea0_15 *)(*out_eax));
            t7 = CTkMenuCtrlData_startSizWindow(-56, 0x0u, self, in_df, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
        }
        t8 = (*out_edx);
        l_22 = (uint8_t)1u;
        eax = t7;
        edx = t8;
        loc_10 = l_10;
    }
E_1011783d:;
    if (loc_10 == 0)
    {
        ebx = in_ebx;
        edi = 0u;
        loc_c = 0u;
        loc_20 = *(uint32_t *)&l_20;
        loc_1c = *(uint32_t *)&l_1c;
        goto L_10117cee;
    }
E_10117847:;
    ebx = l_14.f_0_4;
    edi = l_4;
    loc_c = 0u;
    loc_18 = 0u;
    loc_20 = *(uint32_t *)&l_20;
    loc_1c = *(uint32_t *)&l_1c;
    loc_14 = l_14.f_0_4;
L_1011784f:;
E_1011784f:;
    l_38 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t9 = ((uint16_t *)CTkObList_GetNext((uintptr_t)(&l_10), edx, out_edx));
    t10 = (*out_edx);
    if (((uint32_t)((int16_t)(*t9))) == 0u)
    {
        eax = (uint32_t)((int16_t)(*t9));
        edx = t10;
        esi = (uintptr_t)t9;
        goto L_10117ac8;
    }
    eax = (uint32_t)((int16_t)(*t9));
    edx = t10;
    esi = (uintptr_t)t9;
E_1011786b:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101178a2;
    }
    eax = (uint32_t)eax - 1u;
E_1011786e:;
    if (eax != 1u)
    {
        loc_18 = l_18.f_0;
        loc_20 = *(uint32_t *)&l_20;
        loc_1c = *(uint32_t *)&l_1c;
        loc_14 = l_14.f_0_4;
        goto L_10117a87;
    }
    eax = (uint32_t)eax - 1u;
E_10117875:;
    if (((struct o_101177d0_1 *)self)->f_78 == 0u)
    {
        loc_18 = l_18.f_0;
        loc_20 = *(uint32_t *)&l_20;
        loc_1c = *(uint32_t *)&l_1c;
        loc_14 = l_14.f_0_4;
        goto L_10117a87;
    }
E_10117880:;
    l_c = (uintptr_t)((struct o_1005e040_6 *)esi);
    *(uint32_t *)&l_20 = 0x3f800000u;
    *(uint32_t *)&l_1c = 0x3f800000u;
    l_18.f_0 = 0u;
    ebx = 0x80808080u;
    loc_c = (uintptr_t)((struct o_1005e040_6 *)esi);
    loc_20 = 0x3f800000u;
    loc_1c = 0x3f800000u;
    loc_18 = 0u;
    loc_14 = l_14.f_0_4;
L_10117ab3:;
E_10117ab3:;
    if (l_10 != 0)
    {
        loc_10 = l_10;
        goto L_1011784f;
    }
    eax = l_10;
E_10117abf:;
    edi = loc_c;
L_10117cee:;
E_10117cee:;
    if (((struct o_101177d0_1 *)self)->f_c != 0u)
    {
        ecx = ((struct o_101177d0_1 *)self)->f_c;
    E_10117cf5:;
        if (((struct o_101177d0_1 *)self)->f_6a == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_6a;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_6a;
        E_10117cfc:;
            if (((struct o_101177d0_1 *)self)->f_10 != 0xeu)
            {
            E_10117d02:;
                *out_eax = eax;
                *out_edx = *((uintptr_t *)ecx);
                t107 = *((uintptr_t *)ecx);
                t108 = XI_CALL_AT(-52, (uintptr_t)((struct o_1000c050_v5 *)t107)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
                t109 = (*out_edx);
                eax = t108;
                edx = t109;
                loc_c = l_c;
                loc_20 = *(uint32_t *)&l_20;
                loc_1c = *(uint32_t *)&l_1c;
            }
        }
    }
E_10117d07:;
    if (((struct o_101177d0_1 *)self)->f_9b == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_9b;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_9b;
    E_10117d11:;
        if (l_22 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_22;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_22;
        E_10117d19:;
            l_22 = (uint8_t)0u;
            *out_eax = eax;
            *out_edx = edx;
            t110 = (XI_AT(-56) CTkMenuCtrlData_endSizWindow((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
            t111 = (*out_edx);
            eax = t110;
            edx = t111;
            loc_c = l_c;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c;
        }
    }
E_10117d25:;
    if (((struct o_101177d0_1 *)self)->f_10 == 0xeu)
    {
        loc_28 = l_28;
        loc_2c = l_2c;
        loc_30 = l_30.f_0;
        loc_34 = l_34;
        goto L_10117ed7;
    }
E_10117d2f:;
    if (edi != 0)
    {
    E_10117d37:;
        if (((struct o_101177d0_1 *)self)->f_62 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_62;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_62;
        E_10117d42:;
            if (l_21 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_21;
            }
            else
            {
            E_10117d4e:;
                l_38 = self;
                t112 = ((struct o_101177d0_1 *)self)->f_cc;
                l_14.f_0_4 = t112;
                *out_eax = t112;
                *out_edx = edx;
                t113 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), self);
                t114 = (*out_edx);
                if (((uint8_t)t113) == 0u)
                {
                    edx = t114;
                E_10117d6c:;
                    esi = ((struct o_1000c050_v5 *)edi)->f_10;
                }
                else
                {
                    edx = t114;
                E_10117d67:;
                    esi = ((struct o_100057d0_v234 *)edi)->f_c;
                }
            E_10117d6f:;
                if (((struct o_101177d0_1 *)self)->f_99 == 0u)
                {
                    eax = ((uint32_t)l_c & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_99;
                    ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_v763 *)edi)->f_20 + ((struct o_101177d0_v763 *)edi)->f_28));
                    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(((struct o_n18177 *)l_c)->f_22 + ((uint16_t)(((struct o_101177d0_1 *)self)->f_b8 + ((struct o_n18177 *)l_c)->f_2a))));
                    goto L_10117e06;
                }
                eax = ((uint32_t)l_c & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_99;
                ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_v763 *)edi)->f_20 + ((struct o_101177d0_v763 *)edi)->f_28));
                edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(((struct o_n18177 *)l_c)->f_22 + ((uint16_t)(((struct o_101177d0_1 *)self)->f_b8 + ((struct o_n18177 *)l_c)->f_2a))));
            E_10117d94:;
                l_38 = (uintptr_t)(&l_1c);
                l_3c.f_0 = (uintptr_t)(&l_20);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_20);
                t115 = CTkMenuMng_GetWinCoefficient640((struct o_101601d0_0 *)(&g_10621838), &l_1c, (uintptr_t)(&l_20), pnx_st, pnx_top, pnx_fcw);
                t116 = (*out_edx);
                if (esi == 0)
                {
                    eax = t115;
                    edx = t116;
                    goto L_10117e97;
                }
            E_10117db0:;
                t117 = ((uint32_t)((int16_t)((struct o_101177d0_v775 *)esi)->f_26)) - ((uint32_t)((int16_t)((struct o_101177d0_v775 *)esi)->f_24));
                l_4 = t117;
                d118 = xi_fr(pnx_fcw, ((double)((int32_t)t117)) * xi_fr(pnx_fcw, ((double)l_1c) - ((double)g_1032961c)));
                l_4 = (uint32_t)((uint32_t)((int16_t)edi));
                d119 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d118 * ((double)g_10329a08)) + ((double)((int32_t)((uint32_t)((int16_t)edi)))));
                xi_fpush(pnx_st, pnx_top, d119);
                t120 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                l_38 = 0u;
                l_3c.f_0 = 0u;
                l_40 = 1u;
                t121 = l_14.f_0_4;
                l_44 = t121;
                t122 = *(uint32_t *)&l_1c;
                l_48 = t122;
                t123 = *(uint32_t *)&l_20;
                l_4c = t123;
                l_50 = (uint32_t)((uint32_t)((int16_t)t120));
                l_54 = (uint32_t)((uint32_t)((int16_t)ebx));
                eax = (uint32_t)((int16_t)ebx);
                edx = (uint32_t)((int16_t)t120);
                loc_40 = 1u;
                loc_44 = t121;
                loc_48 = t122;
                loc_4c = t123;
                loc_50 = (uint32_t)((int16_t)t120);
                loc_54 = (uint32_t)((int16_t)ebx);
            L_10117e90:;
            E_10117e90:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t129 = YmMenuShape_ExtraDraw(-88, 0x0u, esi, loc_48, loc_44, 0u, 0u, loc_54, loc_50, loc_4c, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)loc_4c), xi_as_f32((uint32_t)loc_48), loc_40, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t130 = (*out_edx);
                eax = t129;
                edx = t130;
            }
        }
    }
L_10117e97:;
E_10117e97:;
    if (((struct o_101177d0_1 *)self)->f_88 != 0u)
    {
        ecx = ((struct o_101177d0_1 *)self)->f_88;
    E_10117ea1:;
        if (((struct o_101177d0_1 *)self)->f_69 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_69;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_69;
        E_10117ea8:;
            if (((struct o_101177d0_1 *)self)->f_74 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_74;
            }
            else
            {
            E_10117eaf:;
                if (((int32_t)((struct o_101177d0_v829 *)ecx)->f_10) <= ((int32_t)((struct o_101177d0_v829 *)ecx)->f_c))
                {
                    eax = ((struct o_101177d0_v829 *)ecx)->f_10;
                    edx = ((struct o_101177d0_v829 *)ecx)->f_c;
                }
                else
                {
                    eax = ((struct o_101177d0_v829 *)ecx)->f_10;
                    edx = ((struct o_101177d0_v829 *)ecx)->f_c;
                E_10117eb9:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t131 = (XI_AT(-56) KaScrollBar_Draw((struct o_10234680_0 *)((struct o_101177d0_v837 *)ecx), (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                    t132 = (*out_edx);
                    eax = t131;
                    edx = t132;
                }
            }
        }
    }
L_10117ebe:;
E_10117ebe:;
    if (((struct o_101177d0_1 *)self)->f_9b == 0u)
    {
        loc_28 = l_28;
        loc_2c = l_2c;
        loc_30 = l_30.f_0;
        loc_34 = l_34;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_9b;
    E_10117ec8:;
        if (l_22 == 0u)
        {
            loc_28 = l_28;
            loc_2c = l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_22;
        E_10117ed0:;
            (XI_AT(-56) CTkMenuCtrlData_endSizWindow((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
            loc_28 = l_28;
            loc_2c = l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34;
        }
    }
L_10117ed7:;
E_10117ed7:;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    return;
L_101178a2:;
E_101178a2:;
    if (((struct o_100f5250_v330 *)esi)->f_3c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100f5250_v330 *)esi)->f_3c;
        goto L_101178b7;
    }
E_101178a9:;
    l_18.f_0 = 0u;
    ebx = 0x80808080u;
    loc_c = l_c;
    loc_20 = *(uint32_t *)&l_20;
    loc_1c = *(uint32_t *)&l_1c;
    loc_18 = 0u;
    loc_14 = l_14.f_0_4;
    goto L_10117ab3;
L_101178b7:;
E_101178b7:;
    if (((struct o_101177d0_v858 *)esi)->f_48 == 0u)
    {
        goto L_10117927;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v858 *)esi)->f_48;
E_101178be:;
    if (((struct o_101177d0_v861 *)esi)->f_3a != ((struct o_101177d0_1 *)self)->f_4c)
    {
        ecx = ((struct o_101177d0_v861 *)esi)->f_3a;
        goto L_101178f4;
    }
    ecx = ((struct o_101177d0_v861 *)esi)->f_3a;
E_101178c8:;
    if (((struct o_101177d0_1 *)self)->f_63 == 0u)
    {
        goto L_101178f4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_63;
E_101178cf:;
    t11 = ((struct o_101177d0_v865 *)esi)->f_2a;
    t12 = ((struct o_101177d0_v865 *)esi)->f_4;
    t13 = ((struct o_101177d0_v865 *)esi)->f_2c;
    t14 = ((struct o_101177d0_1 *)self)->f_b8;
    ((struct o_101177d0_1 *)self)->f_8 = (struct o_10117520_v675 *)((struct o_101177d0_v865 *)esi);
    t15 = (((uint32_t)eax & 0xffff0000u) | t11) + 1u;
    l_14.f_0_4 = t15;
    edx = t12;
    ebx = 0x80805020u;
    edi = (((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t13 + t14))) + 1u;
    loc_14 = t15;
L_10117a75:;
E_10117a75:;
    l_18.f_0 = edx;
    t47 = *(uint32_t *)&((struct o_101177d0_v878 *)esi)->f_1c;
    *(uint32_t *)&l_20 = (uint32_t)t47;
    t48 = *(uint32_t *)&((struct o_101177d0_v878 *)esi)->f_20;
    *(uint32_t *)&l_1c = (uint32_t)t48;
    loc_18 = edx;
    edx = t48;
    loc_20 = t47;
    loc_1c = t48;
L_10117a87:;
E_10117a87:;
    eax = loc_18;
L_10117a8b:;
E_10117a8b:;
    if (eax == 0)
    {
        loc_c = l_c;
        goto L_10117ab3;
    }
E_10117a8f:;
    l_38 = 0u;
    l_3c.f_0 = 0u;
    l_40 = 0u;
    l_44 = ebx;
    l_48 = loc_1c;
    l_4c = loc_20;
    l_50 = (uint32_t)((uint32_t)((int16_t)edi));
    l_54 = (uint32_t)((uint32_t)((int16_t)loc_14));
    eax = (uint32_t)((int16_t)loc_14);
    edx = (uint32_t)((int16_t)edi);
    loc_38 = 0u;
    loc_44 = ebx;
    loc_48 = loc_1c;
    loc_4c = loc_20;
    loc_50 = (uint32_t)((int16_t)edi);
    loc_54 = (uint32_t)((int16_t)loc_14);
L_10117aaa:;
E_10117aaa:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        YmMenuShape_ExtraDraw(-88, 0x0u, loc_18, loc_48, loc_44, 0u, loc_38, loc_54, loc_50, loc_4c, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)loc_4c), xi_as_f32((uint32_t)loc_48), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t93 = (*out_edx);
    edx = t93;
    loc_c = l_c;
    loc_20 = *(uint32_t *)&l_20;
    loc_1c = *(uint32_t *)&l_1c;
    loc_18 = l_18.f_0;
    loc_14 = l_14.f_0_4;
    goto L_10117ab3;
L_101178f4:;
E_101178f4:;
    t16 = ((struct o_101177d0_v930 *)esi)->f_4;
    l_18.f_0 = t16;
    t17 = *(uint32_t *)&((struct o_101177d0_v930 *)esi)->f_1c;
    *(uint32_t *)&l_20 = (uint32_t)t17;
    t18 = *(uint32_t *)&((struct o_101177d0_v930 *)esi)->f_20;
    t19 = ((struct o_101177d0_v930 *)esi)->f_2c;
    t20 = ((struct o_101177d0_1 *)self)->f_b8;
    l_14.f_0_2 = (uint16_t)((struct o_101177d0_v930 *)esi)->f_2a;
    *(uint32_t *)&l_1c = (uint32_t)t18;
    edx = t17;
    ebx = 0x80808080u;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t19 + t20));
    loc_18 = t16;
    loc_20 = t17;
    loc_1c = t18;
    loc_14 = l_14.f_0_4;
    goto L_10117a87;
L_10117927:;
E_10117927:;
    if (((struct o_10062900_v301 *)esi)->f_10 == 5u)
    {
        eax = ((struct o_10062900_v301 *)esi)->f_10;
        goto L_10117a14;
    }
    eax = ((struct o_10062900_v301 *)esi)->f_10;
E_10117933:;
    if (eax == 0x10u)
    {
        goto L_10117a0d;
    }
E_1011793c:;
    if (((struct o_101177d0_v861 *)esi)->f_3a != ((struct o_101177d0_1 *)self)->f_4c)
    {
        goto L_101179dd;
    }
E_1011794a:;
    if (((struct o_101177d0_1 *)self)->f_63 == 0u)
    {
        goto L_101179dd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_63;
E_10117955:;
    if (((uint32_t)((struct o_101177d0_1 *)self)->f_34_4 & 0x80000u) == 0u)
    {
        goto L_1011796d;
    }
E_1011795e:;
    l_38 = self;
    *out_eax = eax;
    *out_edx = edx;
    t21 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), self);
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        edx = t22;
        goto L_101179dd;
    }
    eax = t21;
L_1011796d:;
E_1011796d:;
    t23 = ((struct o_101177d0_v957 *)esi)->f_2a;
    t24 = ((struct o_101177d0_v957 *)esi)->f_4;
    t25 = ((struct o_101177d0_v957 *)esi)->f_2c;
    t26 = ((struct o_101177d0_1 *)self)->f_b8;
    ((struct o_101177d0_1 *)self)->f_8 = (struct o_10117520_v675 *)((struct o_101177d0_v957 *)esi);
    l_18.f_0 = t24;
    t27 = *(uint32_t *)&((struct o_101177d0_v957 *)esi)->f_1c;
    *(uint32_t *)&l_20 = (uint32_t)t27;
    t28 = *(uint32_t *)&((struct o_101177d0_v957 *)esi)->f_20;
    *(uint32_t *)&l_1c = (uint32_t)t28;
    t29 = (((uint32_t)eax & 0xffff0000u) | t23) - 1u;
    l_14.f_0_4 = t29;
    if (((struct o_101177d0_v957 *)esi)->f_18 != 0xfu)
    {
        eax = ((struct o_101177d0_v957 *)esi)->f_18;
        edx = t28;
        edi = (((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t25 + t26))) - 1u;
        loc_18 = t24;
        loc_20 = t27;
        loc_1c = t28;
        loc_14 = t29;
    }
    else
    {
        eax = ((struct o_101177d0_v957 *)esi)->f_18;
        edx = t28;
        edi = (((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t25 + t26))) - 1u;
        loc_18 = t24;
        loc_20 = t27;
        loc_1c = t28;
        loc_14 = t29;
    E_101179a7:;
        l_21 = (uint8_t)1u;
    }
E_101179ac:;
    if (((int16_t)((struct o_101177d0_1 *)self)->f_5e) <= 0)
    {
        ebx = 0x80805020u;
        goto L_10117a87;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101177d0_1 *)self)->f_5e;
E_101179b9:;
    l_38 = eax;
    l_3c.f_0 = 0x14u;
    l_40 = (uint32_t)((uint32_t)edi + 2u);
    l_14.f_0_4 = (uint32_t)((uint32_t)loc_14 + 2u);
    l_44 = (uint32_t)((uint32_t)loc_14 + 2u);
    l_48 = loc_18;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        ((XI_AT(-76) CTkMenuCtrlData_Blur4Draw(loc_18, (uint32_t)loc_14 + 2u, (uint32_t)edi + 2u, 0x14u, eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    edx = t30;
    ebx = 0x80805020u;
    edi = (uint32_t)edi + 2u;
    loc_c = l_c;
    loc_20 = *(uint32_t *)&l_20;
    loc_1c = *(uint32_t *)&l_1c;
    loc_18 = l_18.f_0;
    loc_14 = l_14.f_0_4;
    goto L_10117ab3;
L_101179dd:;
E_101179dd:;
    t31 = ((struct o_101177d0_v930 *)esi)->f_4;
    l_18.f_0 = t31;
    t32 = *(uint32_t *)&((struct o_101177d0_v930 *)esi)->f_1c;
    *(uint32_t *)&l_20 = (uint32_t)t32;
    t33 = *(uint32_t *)&((struct o_101177d0_v930 *)esi)->f_20;
    t34 = ((struct o_101177d0_v930 *)esi)->f_2a;
    t35 = ((struct o_101177d0_v930 *)esi)->f_2c;
    t36 = ((struct o_101177d0_1 *)self)->f_b8;
    l_14.f_0_2 = (uint16_t)((uint16_t)t34);
    *(uint32_t *)&l_1c = (uint32_t)t33;
    edx = ((uint32_t)edx & 0xffff0000u) | t34;
    ebx = 0x80808080u;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t35 + t36));
    loc_18 = t31;
    loc_20 = t32;
    loc_1c = t33;
    loc_14 = l_14.f_0_4;
    goto L_10117a87;
L_10117a0d:;
E_10117a0d:;
    ebx = 0x80808080u;
L_10117a5e:;
E_10117a5e:;
    t44 = ((struct o_101177d0_v1023 *)esi)->f_4;
    t45 = ((struct o_101177d0_v1023 *)esi)->f_2c;
    t46 = ((struct o_101177d0_1 *)self)->f_b8;
    l_14.f_0_2 = (uint16_t)((struct o_101177d0_v1023 *)esi)->f_2a;
    edx = t44;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t45 + t46));
    loc_14 = l_14.f_0_4;
    goto L_10117a75;
L_10117a14:;
E_10117a14:;
    if (((struct o_101177d0_v861 *)esi)->f_3a != ((struct o_101177d0_1 *)self)->f_4c)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101177d0_v861 *)esi)->f_3a;
        goto L_10117a59;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101177d0_v861 *)esi)->f_3a;
E_10117a1e:;
    if (((struct o_101177d0_1 *)self)->f_63 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_63;
        goto L_10117a59;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_63;
E_10117a25:;
    t37 = ((struct o_101177d0_v1037 *)esi)->f_2a;
    t38 = ((struct o_101177d0_v1037 *)esi)->f_4;
    t39 = ((struct o_101177d0_v1037 *)esi)->f_2c;
    t40 = ((struct o_101177d0_1 *)self)->f_b8;
    ((struct o_101177d0_1 *)self)->f_8 = (struct o_10117520_v675 *)((struct o_101177d0_v1037 *)esi);
    l_18.f_0 = t38;
    t41 = *(uint32_t *)&((struct o_101177d0_v1037 *)esi)->f_1c;
    *(uint32_t *)&l_20 = (uint32_t)t41;
    t42 = *(uint32_t *)&((struct o_101177d0_v1037 *)esi)->f_20;
    *(uint32_t *)&l_1c = (uint32_t)t42;
    t43 = (((uint32_t)eax & 0xffff0000u) | t37) + 1u;
    l_14.f_0_4 = t43;
    edx = t41;
    ebx = 0x40402810u;
    edi = (((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t39 + t40))) + 1u;
    loc_18 = t38;
    loc_20 = t41;
    loc_1c = t42;
    loc_14 = t43;
    goto L_10117a87;
L_10117a59:;
E_10117a59:;
    ebx = 0x30808080u;
    goto L_10117a5e;
L_10117ac8:;
E_10117ac8:;
    if (((struct o_101177d0_1 *)self)->f_69 == 0u)
    {
        loc_c = l_c;
        loc_20 = *(uint32_t *)&l_20;
        loc_1c = *(uint32_t *)&l_1c;
        loc_18 = l_18.f_0;
        loc_14 = l_14.f_0_4;
        goto L_10117ab3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_69;
E_10117acf:;
    if (((struct o_101177d0_v1058 *)esi)->f_44 == 1u)
    {
        loc_c = l_c;
        loc_20 = *(uint32_t *)&l_20;
        loc_1c = *(uint32_t *)&l_1c;
        loc_18 = l_18.f_0;
        loc_14 = l_14.f_0_4;
        goto L_10117ab3;
    }
E_10117ad5:;
    l_38 = self;
    *out_edx = edx;
    t49 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)self, eax, out_edx);
    t50 = (*out_edx);
    t51 = ((struct o_101177d0_v1063 *)esi)->f_4;
    ((struct o_10065320_v1682 *)t51)->f_8 = (uint8_t)((uint8_t)t49);
    if (((int16_t)((struct o_101177d0_v1063 *)esi)->f_26) > 0)
    {
        eax = t49;
        ecx = t51;
        edx = t50;
        goto L_10117c12;
    }
    eax = t49;
    ecx = t51;
    edx = t50;
E_10117af1:;
    if (((struct o_101177d0_1 *)self)->f_10 != 0xeu)
    {
        goto L_10117b02;
    }
E_10117af7:;
    if (((int16_t)((struct o_101177d0_1 *)self)->f_66) <= 0)
    {
        goto L_10117c7c;
    }
L_10117b02:;
E_10117b02:;
    *out_edx = edx;
    d64 = xi_fr(pnx_fcw, ((double)((struct o_101177d0_v1074 *)esi)->f_c) * ((double)g_1032ae60));
    xi_fpush(pnx_st, pnx_top, d64);
    t65 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t66 = (*out_edx);
    t67 = *(uint32_t *)&((struct o_101177d0_v1074 *)esi)->f_10;
    *(uint32_t *)&l_20 = (uint32_t)t67;
    t68 = ((struct o_101177d0_v1074 *)esi)->f_8;
    t69 = ((struct o_101177d0_1 *)self)->f_34_1;
    t70 = ((struct o_101177d0_v1074 *)esi)->f_1c;
    t71 = ((struct o_101177d0_1 *)self)->f_b8;
    l_14.f_0_2 = (uint16_t)((struct o_101177d0_v1074 *)esi)->f_1a;
    l_18.f_0 = t68;
    t72 = *(uint32_t *)&((struct o_101177d0_v1074 *)esi)->f_14;
    *(uint32_t *)&l_1c = (uint32_t)t72;
    if ((t69 & 0x20u) != 0u)
    {
        eax = t68;
        edx = t72;
        ebx = (t65 << 0x18u) | 0x808080u;
        edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t70 + t71));
        loc_18 = t68;
        loc_20 = t67;
        loc_1c = t72;
        loc_14 = l_14.f_0_4;
        goto L_10117a8b;
    }
    edx = t72;
    ebx = (t65 << 0x18u) | 0x808080u;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(t70 + t71));
    loc_20 = t67;
    loc_18 = t68;
    loc_1c = t72;
E_10117b50:;
    t73 = *((struct o_101177d0_v1103 *)esi)->f_30;
    l_4 = (uintptr_t)t73;
    t74 = (uint32_t)((int16_t)t73->f_e);
    l_8.f_0_4 = t74;
    *out_ecx = t74;
    d75 = xi_fr(pnx_fcw, ((double)((int32_t)t74)) * cow_bits2f((uint32_t)loc_20));
    xi_fpush(pnx_st, pnx_top, d75);
    t76 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t77 = (uint32_t)(*out_ecx);
    l_8.f_0_4 = t76;
    t78 = (uint32_t)((int16_t)((struct o_10076ff0_v1813 *)l_4)->f_10);
    t79 = l_4;
    l_4 = t78;
    d80 = xi_fr(pnx_fcw, ((double)((int32_t)t78)) * ((double)l_1c));
    xi_fpush(pnx_st, pnx_top, d80);
    t81 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    if (((uint32_t)((struct o_101177d0_1 *)self)->f_34_4 & 0x800000u) == 0u)
    {
        eax = ((struct o_101177d0_1 *)self)->f_34_4;
        edx = t81;
    E_10117ba0:;
        d82 = (double)((struct o_1000be50_v36 *)esi)->f_c;
        if (!(d82 < ((double)g_1032961c)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d82, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
            ecx = 0u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d82, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10117bb0:;
            ecx = 0x44u;
        }
    }
    else
    {
        eax = ((struct o_101177d0_1 *)self)->f_34_4;
        edx = t81;
    E_10117b99:;
        ecx = 8u;
    }
E_10117bb5:;
    t83 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_d0;
    l_38 = t83;
    l_3c.f_0 = ecx;
    l_40 = ebx;
    t84 = *(uint32_t *)&l_1c;
    l_44 = t84;
    t85 = *(uint32_t *)&l_20;
    l_48 = t85;
    t86 = ((uint32_t)((int16_t)edi)) + ((uint32_t)((int16_t)edx));
    l_4c = t86;
    t87 = ((uint32_t)((int16_t)l_14.f_0_2)) + ((uint32_t)((int16_t)l_8.f_0_2));
    l_50 = t87;
    *out_edx = (uint32_t)((int16_t)edi);
    (XI_AT(-84) KaWindow_Draw((struct o_10234ab0_0 *)((struct o_101177d0_v1134 *)esi)->f_4, t84, ebx, ecx, t86, t85, (*out_ebx), (*out_edx), t87, xi_as_f32((uint32_t)t85), xi_as_f32((uint32_t)t84), t83, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, out_edx));
    t88 = (*out_edx);
    if (l_18.f_0 == 0)
    {
        edx = t88;
        loc_c = l_c;
        loc_20 = *(uint32_t *)&l_20;
        loc_1c = *(uint32_t *)&l_1c;
        loc_18 = l_18.f_0;
        loc_14 = l_14.f_0_4;
        goto L_10117ab3;
    }
E_10117bf2:;
    l_38 = 1u;
    l_3c.f_0 = 0u;
    l_40 = 0u;
    l_44 = ebx;
    t89 = *(uint32_t *)&l_1c;
    l_48 = t89;
    t90 = *(uint32_t *)&l_20;
    l_4c = t90;
    t91 = (uint32_t)((int16_t)((struct o_101177d0_v1154 *)esi)->f_20);
    l_50 = t91;
    t92 = (uint32_t)((int16_t)((struct o_101177d0_v1154 *)esi)->f_1e);
    l_54 = t92;
    eax = t90;
    edx = t92;
    loc_38 = 1u;
    loc_44 = ebx;
    loc_48 = t89;
    loc_4c = t90;
    loc_50 = t91;
    loc_54 = t92;
    loc_18 = l_18.f_0;
    loc_20 = *(uint32_t *)&l_20;
    loc_1c = *(uint32_t *)&l_1c;
    loc_14 = l_14.f_0_4;
    goto L_10117aaa;
L_10117c12:;
E_10117c12:;
    t94 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10062900_v386 *)esi)->f_26;
    l_38 = t94;
    if ((((struct o_101177d0_1 *)self)->f_34_1 & 0x20u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_34_1;
        edx = t94;
        loc_38 = t94;
    E_10117c54:;
        t101 = ((uint32_t)eax & 0xffff0000u) | g_1036c190.f_0_2;
        l_3c.f_0 = t101;
        t102 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_1 *)self)->f_b8 + ((struct o_101177d0_1 *)self)->f_3c));
        l_40 = t102;
        t103 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101177d0_1 *)self)->f_3a;
        l_44 = t103;
        t104 = ((struct o_10021680_v65 *)esi)->f_8;
        l_48 = t104;
        *out_eax = t104;
        *out_edx = t103;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t105 = (XI_AT(-76) CTkMenuCtrlData_BlurFrame_P6CShapessss(0u, t104, t103, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), t102, t101, loc_38, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    }
    else
    {
        edx = t94;
        loc_38 = t94;
    E_10117c1e:;
        t95 = ((uint32_t)((struct o_101177d0_v1207 *)esi)->f_30 & 0xffff0000u) | g_1036c190.f_0_2;
        l_3c.f_0 = t95;
        t96 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_v1207 *)esi)->f_1c + ((uint16_t)(((struct o_101177d0_1 *)self)->f_b8 + ((struct o_10118cb0_v40 *)(*((uintptr_t *)((struct o_101177d0_v1207 *)esi)->f_30)))->f_10))));
        l_40 = t96;
        t97 = ((uint32_t)(*((uintptr_t *)((struct o_101177d0_v1207 *)esi)->f_30)) & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_v1207 *)esi)->f_1a + ((struct o_10118cb0_v40 *)(*((uintptr_t *)((struct o_101177d0_v1207 *)esi)->f_30)))->f_e));
        l_44 = t97;
        t98 = ((struct o_101177d0_v1207 *)esi)->f_4;
        l_48 = (uintptr_t)t98;
        *out_eax = t97;
        *out_edx = t96;
        {
            pnx_callee_eax = (*out_eax);
            t99 = (XI_AT(-76) CTkMenuCtrlData_GetWindowLocateCompen(0u, (struct o_1011a250_1 *)self, t98, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), t97, t96, t95, loc_38, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t100 = (*out_edx);
        eax = t99;
        edx = t100;
    }
    goto L_10117ebe;
L_10117c7c:;
E_10117c7c:;
    if ((((struct o_101177d0_1 *)self)->f_34_1 & 0x20u) != 0u)
    {
    E_10117cbf:;
        t58 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((uint16_t)g_1036c190.f_0_4) - ((struct o_101177d0_1 *)self)->f_64));
        l_38 = t58;
        l_3c.f_0 = g_1036c190.f_0_4;
        t59 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_1 *)self)->f_b8 + ((struct o_101177d0_1 *)self)->f_3c));
        l_40 = t59;
        t60 = ((uint32_t)g_1036c190.f_0_4 & 0xffff0000u) | ((struct o_101177d0_1 *)self)->f_3a;
        l_44 = t60;
        t61 = ((struct o_100030c0_v5 *)esi)->f_8;
        l_48 = t61;
        *out_eax = t60;
        *out_edx = t59;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t62 = (XI_AT(-76) CTkMenuCtrlData_BlurFrame_P6CShapessss(0u, t61, t60, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), t59, g_1036c190.f_0_4, t58, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
    }
    else
    {
    E_10117c82:;
        t52 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)g_1036c190.f_0_4) - ((struct o_101177d0_1 *)self)->f_64));
        l_38 = t52;
        l_3c.f_0 = g_1036c190.f_0_4;
        t53 = ((uint32_t)g_1036c190.f_0_4 & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_v1279 *)esi)->f_1c + ((uint16_t)(((struct o_101177d0_1 *)self)->f_b8 + (*((struct o_101177d0_v1279 *)esi)->f_30)->f_10))));
        l_40 = t53;
        t54 = ((uint32_t)t52 & 0xffff0000u) | ((uint16_t)(((struct o_101177d0_v1279 *)esi)->f_1a + (*((struct o_101177d0_v1279 *)esi)->f_30)->f_e));
        l_44 = t54;
        t55 = ((struct o_101177d0_v1279 *)esi)->f_4;
        l_48 = t55;
        *out_eax = t55;
        *out_edx = t54;
        {
            pnx_callee_eax = (*out_eax);
            t56 = (XI_AT(-76) CTkMenuCtrlData_GetWindowLocateCompen(0u, (struct o_1011a250_1 *)self, (struct o_101177d0_v1218 *)t55, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), t54, t53, g_1036c190.f_0_4, t52, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
    }
    goto L_10117ebe;
L_10117e06:;
E_10117e06:;
    if (((struct o_101177d0_1 *)self)->f_9a == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_9a;
        goto L_10117e5f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_1 *)self)->f_9a;
E_10117e10:;
    if (esi == 0)
    {
        goto L_10117e5f;
    }
E_10117e14:;
    l_38 = 0u;
    t124 = ((uint32_t)((int16_t)((struct o_101177d0_1 *)self)->f_3e)) - ((uint32_t)((int16_t)ebx));
    l_4 = t124;
    l_3c.f_0 = 0u;
    l_40 = 0u;
    t125 = ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20));
    l_4 = t125;
    t126 = l_14.f_0_4;
    l_44 = t126;
    l_48 = 0x3f800000u;
    *(uint32_t *)&l_1c = 0x3f800000u;
    d127 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t124)) / ((double)((int32_t)t125))));
    l_20 = (float)((float)d127);
    l_4c = (uint32_t)cow_f2bits(d127);
    l_50 = (uint32_t)((uint32_t)((int16_t)edi));
    l_54 = (uint32_t)((uint32_t)((int16_t)ebx));
    eax = (uint32_t)((int16_t)ebx);
    edx = (uint32_t)((int16_t)edi);
    loc_40 = 0u;
    loc_44 = t126;
    loc_48 = 0x3f800000u;
    loc_4c = cow_f2bits(d127);
    loc_50 = (uint32_t)((int16_t)edi);
    loc_54 = (uint32_t)((int16_t)ebx);
    goto L_10117e90;
L_10117e5f:;
E_10117e5f:;
    *(uint32_t *)&l_20 = 0x3f800000u;
    *(uint32_t *)&l_1c = 0x3f800000u;
    if (esi == 0)
    {
        goto L_10117e97;
    }
E_10117e73:;
    l_38 = 0u;
    l_3c.f_0 = 0u;
    l_40 = 1u;
    t128 = l_14.f_0_4;
    l_44 = t128;
    l_48 = 0x3f800000u;
    l_4c = 0x3f800000u;
    l_50 = (uint32_t)((uint32_t)((int16_t)edi));
    l_54 = (uint32_t)((uint32_t)((int16_t)ebx));
    eax = t128;
    edx = (uint32_t)((int16_t)ebx);
    loc_40 = 1u;
    loc_44 = t128;
    loc_48 = 0x3f800000u;
    loc_4c = 0x3f800000u;
    loc_50 = (uint32_t)((int16_t)edi);
    loc_54 = (uint32_t)((int16_t)ebx);
    goto L_10117e90;
    return;
}

#undef CTkMenuCtrlData_startSizWindow
#undef YmMenuShape_ExtraDraw
#undef CTkObList_GetNext
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_21
#undef l_22
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a16) CTkMenuCtrlData_OnDraw(((a0) == 0x101177e9u ? 1u : (a0) == 0x101177eeu ? 2u : (a0) == 0x101177fau ? 3u : (a0) == 0x101177ffu ? 4u : (a0) == 0x10117809u ? 5u : (a0) == 0x10117831u ? 6u : (a0) == 0x1011783du ? 7u : (a0) == 0x10117847u ? 8u : (a0) == 0x1011784fu ? 9u : (a0) == 0x1011786bu ? 10u : (a0) == 0x1011786eu ? 11u : (a0) == 0x10117875u ? 12u : (a0) == 0x10117880u ? 13u : (a0) == 0x101178a2u ? 14u : (a0) == 0x101178a9u ? 15u : (a0) == 0x101178b7u ? 16u : (a0) == 0x101178beu ? 17u : (a0) == 0x101178c8u ? 18u : (a0) == 0x101178cfu ? 19u : (a0) == 0x101178f4u ? 20u : (a0) == 0x10117927u ? 21u : (a0) == 0x10117933u ? 22u : (a0) == 0x1011793cu ? 23u : (a0) == 0x1011794au ? 24u : (a0) == 0x10117955u ? 25u : (a0) == 0x1011795eu ? 26u : (a0) == 0x1011796du ? 27u : (a0) == 0x101179a7u ? 28u : (a0) == 0x101179acu ? 29u : (a0) == 0x101179b9u ? 30u : (a0) == 0x101179ddu ? 31u : (a0) == 0x10117a0du ? 32u : (a0) == 0x10117a14u ? 33u : (a0) == 0x10117a1eu ? 34u : (a0) == 0x10117a25u ? 35u : (a0) == 0x10117a59u ? 36u : (a0) == 0x10117a5eu ? 37u : (a0) == 0x10117a75u ? 38u : (a0) == 0x10117a87u ? 39u : (a0) == 0x10117a8bu ? 40u : (a0) == 0x10117a8fu ? 41u : (a0) == 0x10117aaau ? 42u : (a0) == 0x10117ab3u ? 43u : (a0) == 0x10117abfu ? 44u : (a0) == 0x10117ac8u ? 45u : (a0) == 0x10117acfu ? 46u : (a0) == 0x10117ad5u ? 47u : (a0) == 0x10117af1u ? 48u : (a0) == 0x10117af7u ? 49u : (a0) == 0x10117b02u ? 50u : (a0) == 0x10117b50u ? 51u : (a0) == 0x10117b99u ? 52u : (a0) == 0x10117ba0u ? 53u : (a0) == 0x10117bb0u ? 54u : (a0) == 0x10117bb5u ? 55u : (a0) == 0x10117bf2u ? 56u : (a0) == 0x10117c12u ? 57u : (a0) == 0x10117c1eu ? 58u : (a0) == 0x10117c54u ? 59u : (a0) == 0x10117c7cu ? 60u : (a0) == 0x10117c82u ? 61u : (a0) == 0x10117cbfu ? 62u : (a0) == 0x10117ceeu ? 63u : (a0) == 0x10117cf5u ? 64u : (a0) == 0x10117cfcu ? 65u : (a0) == 0x10117d02u ? 66u : (a0) == 0x10117d07u ? 67u : (a0) == 0x10117d11u ? 68u : (a0) == 0x10117d19u ? 69u : (a0) == 0x10117d25u ? 70u : (a0) == 0x10117d2fu ? 71u : (a0) == 0x10117d37u ? 72u : (a0) == 0x10117d42u ? 73u : (a0) == 0x10117d4eu ? 74u : (a0) == 0x10117d67u ? 75u : (a0) == 0x10117d6cu ? 76u : (a0) == 0x10117d6fu ? 77u : (a0) == 0x10117d94u ? 78u : (a0) == 0x10117db0u ? 79u : (a0) == 0x10117e06u ? 80u : (a0) == 0x10117e10u ? 81u : (a0) == 0x10117e14u ? 82u : (a0) == 0x10117e5fu ? 83u : (a0) == 0x10117e73u ? 84u : (a0) == 0x10117e90u ? 85u : (a0) == 0x10117e97u ? 86u : (a0) == 0x10117ea1u ? 87u : (a0) == 0x10117ea8u ? 88u : (a0) == 0x10117eafu ? 89u : (a0) == 0x10117eb9u ? 90u : (a0) == 0x10117ebeu ? 91u : (a0) == 0x10117ec8u ? 92u : (a0) == 0x10117ed0u ? 93u : (a0) == 0x10117ed7u ? 94u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
