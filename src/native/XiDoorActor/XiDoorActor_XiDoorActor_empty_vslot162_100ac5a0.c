/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac5a0 */
#define XI_TYPED
#include "XiDoorActor_XiDoorActor_empty_vslot162_100ac5a0.h"
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_set_identity_100279b0.h"
#include "occlusion_query_entry_1006c280.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
uint32_t XiDoorActor_XiDoorActor_empty_vslot162(uint32_t pnx_entry, struct o_100ac5a0_1 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, struct o_100ac5a0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(float *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(float *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_n23104 *)(uintptr_t)(xi_my + (-276)))
#define l_10c (*(float *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_n23103 *)(uintptr_t)(xi_my + (-256)))
#define l_f8 (*(float *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(float *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100ac5a0_v371 *)(uintptr_t)(xi_my + (-224)))
#define l_d0 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-208)))
#define l_90 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-144)))
#define l_80 (*(struct o_100235c0_2 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_144;
    struct o_100013c0_t3 l_140;
    float l_13c;
    float l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6146 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_n23104 l_114;
    float l_10c;
    struct o_10005a40_v6653 l_108;
    struct o_100013c0_t3 l_104;
    struct o_n23103 l_100;
    float l_f8;
    struct o_10005a40_v6653 l_f4;
    float l_f0;
    struct o_10005a40_v6653 l_ec;
    struct o_10005a40_v6653 l_e8;
    struct o_10005a40_v6653 l_e4;
    struct o_100ac5a0_v371 l_e0;
    struct o_10003890_v407 l_d0;
    struct o_10003890_v392 l_90;
    struct o_100235c0_2 l_80;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d24;
    double d25;
    double d26;
    double d41;
    double d42;
    double d44;
    double d45;
    double d47;
    double d48;
    double d50;
    double d51;
    double d53;
    double d54;
    double d56;
    double d57;
    double d59;
    double d60;
    double d62;
    double d63;
    double d70;
    double d73;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_100;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uintptr_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
    uint32_t loc_fc;
    struct o_100ac5a0_v184 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t43;
    uint32_t t46;
    uint32_t t49;
    uint32_t t5;
    uint32_t t52;
    uintptr_t t55;
    uint32_t t58;
    uint32_t t6;
    uint32_t t61;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            *out_ebp = l_118.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100ac5bb;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            *out_ebp = l_118.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100ac5c0;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            *out_ebp = l_118.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100ac5c7;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            *out_ebp = l_118.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100ac5d2;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            *out_ebp = l_118.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100ac5da;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100ac647;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            loc_e4 = *(uint32_t *)&l_e4.f_0;
            goto E_100ac65c;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100ac69c;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100ac6b2;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100ac6ba;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            loc_e4 = *(uint32_t *)&l_e4.f_0;
            goto E_100ac723;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100ac750;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            goto E_100ac758;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            goto E_100ac769;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            goto E_100ac771;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            goto E_100ac782;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            goto E_100ac78a;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            goto E_100ac79b;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            goto E_100ac7a3;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            goto E_100ac7b2;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            goto E_100ac7ba;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            goto E_100ac7c9;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            goto E_100ac7d1;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            goto E_100ac7e0;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            goto E_100ac7e8;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            goto E_100ac7f7;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            loc_e4 = *(uint32_t *)&l_e4.f_0;
            goto E_100ac7ff;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            loc_e4 = *(uint32_t *)&l_e4.f_0;
            goto E_100ac80e;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_100 = *(uint32_t *)&l_100.f_0;
            loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
            loc_f8 = *(uint32_t *)&l_f8;
            loc_f4 = *(uint32_t *)&l_f4.f_0;
            loc_f0 = *(uint32_t *)&l_f0;
            loc_ec = *(uint32_t *)&l_ec.f_0;
            loc_e8 = *(uint32_t *)&l_e8.f_0;
            loc_e4 = *(uint32_t *)&l_e4.f_0;
            goto E_100ac825;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100ac8a1;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_118 = l_118.f_0;
            goto E_100ac8c2;
        default:
            break;
    }
    l_118.f_0 = in_ebp;
    l_11c.f_0 = in_esi;
    l_120.f_0 = in_edi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-288, (uintptr_t)t1->f_148, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        ecx = t3;
        edx = t4;
        edi = 0u;
    }
    else
    {
        ecx = t3;
        edx = t4;
    E_100ac5bb:;
        edi = 1u;
    }
E_100ac5c0:;
    if (self->f_70 == 0)
    {
        eax = self->f_70;
        ebp = 0u;
    }
    else
    {
        eax = self->f_70;
    E_100ac5c7:;
        t5 = ((struct o_100ac5a0_v190 *)eax)->f_130 & 1u;
        ebp = t5;
    }
E_100ac5d2:;
    if (((uint32_t)edi) != 0u)
    {
        loc_118 = in_ebp;
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_100ac8c2;
    }
E_100ac5da:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (MathVector_ReturnThis((uintptr_t)(&l_d0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (uint32_t)(*out_edx);
    l_124.f_0 = t13;
    *out_edx = t14;
    t15 = Matrix_Copy((struct o_100279f0_0 *)(&l_80), (struct o_100279f0_1 *)t13, out_edx);
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (app_get_projection_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    l_124.f_0 = t18;
    t20 = Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)t18, out_edx);
    l_124.f_0 = (uintptr_t)(&self->a_b4[8]);
    l_128.f_0 = (uintptr_t)(&l_90);
    *out_edx = (uintptr_t)(&l_90);
    KzObject_SetPos(&l_80, &l_90, (struct o_10003890_v392 *)(&self->a_b4[8]), pnx_st, pnx_top, pnx_fcw, out_edx);
    t21 = (uint32_t)(*out_edx);
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c == 0)
    {
        eax = (uintptr_t)((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c;
        edx = t21;
        goto L_100ac69c;
    }
    eax = (uintptr_t)((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c;
    ecx = g_1065cb04;
    edx = t21;
E_100ac647:;
    l_124.f_0 = 0u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t22 = (XI_AT(-296) XiZone_fn_1018b8f0((struct o_1018b8f0_0 *)((struct o_100ac5a0_v232 *)ecx), (*out_edx), (*out_esi), in_fswx, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t23 = (uint32_t)(*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    d25 = (double)((struct o_10005a40_v6653 *)&l_90.f_8)->f_0;
    if (!(d24 < d25))
    {
        eax = ((uint32_t)t22 & 0xffff0000u) | ((uint16_t)xi_fsw(d24, d25, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t23;
        goto L_100ac6b2;
    }
    eax = ((uint32_t)t22 & 0xffff0000u) | ((uint16_t)xi_fsw(d24, d25, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t23;
L_100ac65c:;
E_100ac65c:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t83 = 0u;
    t84 = (*out_edx);
    *out_edx = t84;
    MathVector_Nop();
    t85 = 0u;
    t86 = (*out_edx);
    *out_edx = t86;
    MathVector_Nop();
    t87 = 0u;
    t88 = (*out_edx);
    t89 = self->f_b2_1;
    self->f_b0_1 = (uint8_t)1u;
    t90 = l_120.f_0;
    self->f_b2_1 = (uint8_t)((uint8_t)(t89 | 1u));
    *out_esi = l_11c.f_0;
    *out_edi = t90;
    *out_ebp = l_118.f_0;
    *out_edx = t88;
    return ((t87 | t89) & 0xffffff00u) | ((uint8_t)(t89 | 1u));
L_100ac69c:;
E_100ac69c:;
    d26 = (double)((struct o_10005a40_v6653 *)&l_90.f_8)->f_0;
    if ((xi_fsw(d26, (double)g_1032a3c8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d26, (double)g_1032a3c8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100ac65c;
    }
    eax = xi_fsw(d26, (double)g_1032a3c8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_100ac6b2:;
E_100ac6b2:;
    if (ebp != 0u)
    {
        goto L_100ac8a1;
    }
E_100ac6ba:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t27 = matrix44_set_identity(&l_d0);
    t28 = (uint32_t)(*out_edx);
    l_124.f_0 = (uintptr_t)(&self->a_b4[8]);
    *out_edx = t28;
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_d0), (struct o_10027cf0_1 *)(&self->a_b4[8]));
    t29 = (uint32_t)(*out_edx);
    l_124.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t29;
    t30 = ((uint32_t)KzObject_fn_10027d10(-296, (uintptr_t)(&l_d0), (uintptr_t)(&l_80), reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t31 = (uint32_t)(*out_edx);
    l_124.f_0 = (uintptr_t)(&l_40);
    t32 = ((uint32_t)KzObject_fn_10027d10(-296, (uintptr_t)(&l_d0), (uintptr_t)(&l_40), reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_124.f_0 = (uintptr_t)(&g_1035bd98);
    l_128.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    CXiSkeletonActor_do_GetTargetableElemPos((void *)(&l_d0), (struct o_10026ef0_0 *)(&l_100), (uintptr_t)(&g_1035bd98), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t33 = (uint32_t)(*out_ecx);
    t34 = (*out_edx);
    l_124.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    t35 = Gfx_NdcToScreen((struct o_10021280_v129 *)(&l_100), pnx_st, pnx_top, pnx_fcw);
    l_128.f_0 = (uintptr_t)(&l_100);
    l_12c.f_0 = (uintptr_t)(&l_f0);
    *out_edx = (uintptr_t)(&l_f0);
    fn_10026e90((struct o_10026e90_0 *)(&l_f0), (struct o_10026e90_1 *)(&l_100), out_edx);
    t36 = (*out_edx);
    edx = t36;
    edi = (uintptr_t)(&g_1035bda8);
    loc_100 = *(uint32_t *)&l_100.f_0;
    loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
    loc_f8 = *(uint32_t *)&l_f8;
    loc_f4 = *(uint32_t *)&l_f4.f_0;
    loc_f0 = *(uint32_t *)&l_f0;
    loc_ec = *(uint32_t *)&l_ec.f_0;
    loc_e8 = *(uint32_t *)&l_e8.f_0;
    loc_e4 = *(uint32_t *)&l_e4.f_0;
L_100ac723:;
E_100ac723:;
    l_124.f_0 = edi;
    l_128.f_0 = (uintptr_t)(&l_114);
    *out_eax = (uintptr_t)(&l_114);
    *out_edx = edx;
    t37 = CXiSkeletonActor_do_GetTargetableElemPos((void *)(&l_d0), (struct o_10026ef0_0 *)(&l_114), edi, in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t38 = (*out_edx);
    l_124.f_0 = (uintptr_t)(&l_114);
    *out_edx = t38;
    t39 = Gfx_NdcToScreen((struct o_10021280_v129 *)(&l_114), pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_edx);
    d41 = (double)l_100.f_0;
    d42 = (double)l_114.f_0;
    if ((xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t40;
        loc_100 = *(uint32_t *)&l_100.f_0;
    }
    else
    {
        eax = xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ac750:;
        t43 = *(uint32_t *)&l_114.f_0;
        *(uint32_t *)&l_100.f_0 = (uint32_t)t43;
        edx = t43;
        loc_100 = t43;
    }
E_100ac758:;
    d44 = (double)((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
    d45 = (double)((struct o_10005a40_v6653 *)&l_114.f_4)->f_0;
    if ((xi_fsw(d44, d45, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d44, d45, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_fc = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0;
    }
    else
    {
    E_100ac769:;
        t46 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_114.f_4)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_100.f_4)->f_0 = t46;
        eax = t46;
        loc_fc = t46;
    }
E_100ac771:;
    d47 = (double)l_f8;
    d48 = (double)l_10c;
    if ((xi_fsw(d47, d48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d47, d48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_f8 = *(uint32_t *)&l_f8;
    }
    else
    {
        eax = xi_fsw(d47, d48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ac782:;
        t49 = *(uint32_t *)&l_10c;
        *(uint32_t *)&l_f8 = t49;
        loc_f8 = t49;
    }
E_100ac78a:;
    d50 = (double)l_f4.f_0;
    d51 = (double)l_108.f_0;
    if ((xi_fsw(d50, d51, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d50, d51, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_f4 = *(uint32_t *)&l_f4.f_0;
    }
    else
    {
        eax = xi_fsw(d50, d51, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ac79b:;
        t52 = *(uint32_t *)&l_108.f_0;
        *(uint32_t *)&l_f4.f_0 = t52;
        edx = t52;
        loc_f4 = t52;
    }
E_100ac7a3:;
    d53 = (double)l_f0;
    d54 = (double)l_114.f_0;
    if (!(d53 < d54))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d53, d54, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_f0 = *(uint32_t *)&l_f0;
    }
    else
    {
    E_100ac7b2:;
        t55 = *(uint32_t *)&l_114.f_0;
        *(uint32_t *)&l_f0 = (uint32_t)t55;
        eax = t55;
        loc_f0 = t55;
    }
E_100ac7ba:;
    d56 = (double)l_ec.f_0;
    d57 = (double)((struct o_10005a40_v6653 *)&l_114.f_4)->f_0;
    if (!(d56 < d57))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d56, d57, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_ec = *(uint32_t *)&l_ec.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d56, d57, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ac7c9:;
        t58 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_114.f_4)->f_0;
        *(uint32_t *)&l_ec.f_0 = t58;
        loc_ec = t58;
    }
E_100ac7d1:;
    d59 = (double)l_e8.f_0;
    d60 = (double)l_10c;
    if (!(d59 < d60))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d59, d60, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_e8 = *(uint32_t *)&l_e8.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d59, d60, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ac7e0:;
        t61 = *(uint32_t *)&l_10c;
        *(uint32_t *)&l_e8.f_0 = t61;
        edx = t61;
        loc_e8 = t61;
    }
E_100ac7e8:;
    d62 = (double)l_e4.f_0;
    d63 = (double)l_108.f_0;
    if (!(d62 < d63))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d62, d63, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_e4 = *(uint32_t *)&l_e4.f_0;
    }
    else
    {
    E_100ac7f7:;
        t64 = *(uint32_t *)&l_108.f_0;
        *(uint32_t *)&l_e4.f_0 = t64;
        eax = t64;
        loc_e4 = t64;
    }
E_100ac7ff:;
    if (((int32_t)((uint32_t)edi + 0x10u)) < (uintptr_t)(&g_1035be18))
    {
        edi = (uint32_t)edi + 0x10u;
        goto L_100ac723;
    }
E_100ac80e:;
    if ((xi_fsw(cow_bits2f(loc_f8), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_f8), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100ac65c;
    }
E_100ac825:;
    ((struct o_100013c0_t3 *)&l_e0.p_c)->f_0 = loc_ec;
    l_124.f_0 = 0u;
    l_e0.f_0 = loc_100;
    l_128.f_0 = 1u;
    ((struct o_100013c0_t3 *)&l_e0.p_4)->f_0 = loc_fc;
    l_12c.f_0 = 1u;
    l_130.f_0 = g_10456d58.f_0;
    l_134.f_0 = g_10456d50.f_0;
    *(&l_e0.f_8) = loc_f0;
    *out_eax = g_10456d50.f_0;
    *out_ecx = loc_f0;
    *out_edx = g_10456d58.f_0;
    t65 = g_10456d50.f_0;
    t66 = g_10456d58.f_0;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (app_get_bg_height(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    *(uint32_t *)&l_138 = (uint32_t)t68;
    l_104.f_0 = (uint32_t)((uint16_t)t67);
    d70 = (double)((float)((double)((int32_t)((uint16_t)t67))));
    l_138 = (float)((float)d70);
    *out_eax = (uint16_t)t67;
    *out_ecx = t68;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t71 = (app_get_bg_width(&pnx_callee_eax), pnx_callee_eax);
    }
    t72 = (*out_ecx);
    *(uint32_t *)&l_13c = (uint32_t)t72;
    l_104.f_0 = (uint32_t)((uint16_t)t71);
    d73 = (double)((float)((double)((int32_t)((uint16_t)t71))));
    l_13c = (float)((float)d73);
    t74 = *(uint32_t *)&l_f8;
    l_140.f_0 = (uint32_t)t74;
    l_144.f_0 = (uintptr_t)(&l_e0);
    *out_eax = (uint16_t)t71;
    *out_edx = (uintptr_t)(&l_e0);
    t75 = (uint32_t)(XI_AT(-328) occlusion_query_entry((struct o_1004a870_0 *)(&self->p_88c), *(uint32_t *)&l_138, l_134.f_0, l_130.f_0, 1u, 1u, 0u, (struct o_1004a870_v54 *)(&l_e0), t74, cow_f2bits(d73), (*out_edx), &pnx_callee_eax, out_edx));
    t76 = (*out_edx);
    if (t75 == 0u)
    {
        eax = t75;
        edx = t76;
        goto L_100ac65c;
    }
    eax = t75;
    edx = t76;
L_100ac8a1:;
E_100ac8a1:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t77 = 0u;
    t78 = (*out_edx);
    *out_edx = t78;
    MathVector_Nop();
    t79 = 0u;
    t80 = (*out_edx);
    *out_edx = t80;
    MathVector_Nop();
    t81 = 0u;
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
    loc_118 = l_118.f_0;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
L_100ac8c2:;
E_100ac8c2:;
    t91 = self->f_b2_1;
    self->f_b2_1 = (uint8_t)(t91 & 0xfeu);
    *out_esi = loc_11c;
    *out_edi = loc_120;
    *out_ebp = loc_118;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | (t91 & 0xfeu);
}

#undef KzObject_fn_10027d10
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_40
#undef l_80
#undef l_90
#undef l_d0
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_XiDoorActor_empty_vslot162(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) XiDoorActor_XiDoorActor_empty_vslot162(((a0) == 0x100ac5bbu ? 1u : (a0) == 0x100ac5c0u ? 2u : (a0) == 0x100ac5c7u ? 3u : (a0) == 0x100ac5d2u ? 4u : (a0) == 0x100ac5dau ? 5u : (a0) == 0x100ac647u ? 6u : (a0) == 0x100ac65cu ? 7u : (a0) == 0x100ac69cu ? 8u : (a0) == 0x100ac6b2u ? 9u : (a0) == 0x100ac6bau ? 10u : (a0) == 0x100ac723u ? 11u : (a0) == 0x100ac750u ? 12u : (a0) == 0x100ac758u ? 13u : (a0) == 0x100ac769u ? 14u : (a0) == 0x100ac771u ? 15u : (a0) == 0x100ac782u ? 16u : (a0) == 0x100ac78au ? 17u : (a0) == 0x100ac79bu ? 18u : (a0) == 0x100ac7a3u ? 19u : (a0) == 0x100ac7b2u ? 20u : (a0) == 0x100ac7bau ? 21u : (a0) == 0x100ac7c9u ? 22u : (a0) == 0x100ac7d1u ? 23u : (a0) == 0x100ac7e0u ? 24u : (a0) == 0x100ac7e8u ? 25u : (a0) == 0x100ac7f7u ? 26u : (a0) == 0x100ac7ffu ? 27u : (a0) == 0x100ac80eu ? 28u : (a0) == 0x100ac825u ? 29u : (a0) == 0x100ac8a1u ? 30u : (a0) == 0x100ac8c2u ? 31u : 0u), (struct o_100ac5a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_100ac5a0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
