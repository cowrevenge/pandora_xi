/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2fa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqPlanarShadow_do_Normalize_102a2fa0.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqVec_Normalize_10274910.h"
#include "SqgxContext_SetPerspective_10283c30.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxTextureStencilClear_10282030.h"
#include "sqrdCamera_Apply_10291200.h"
#include "sqsnShadowVolumeSetPass_10297ce0.h"

/* not converted yet: StAvatarControlCameraUpdate_do_CrossProduct */
#ifdef XI_JUDGE32
#include "StAvatarControlCameraUpdate_do_CrossProduct_1027ad10.h"
#ifdef XI_STACK
#define StAvatarControlCameraUpdate_do_CrossProduct(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (StAvatarControlCameraUpdate_do_CrossProduct)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19))
#else
#define StAvatarControlCameraUpdate_do_CrossProduct(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (StAvatarControlCameraUpdate_do_CrossProduct)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19))
#endif
#else
extern void StAvatarControlCameraUpdate_do_CrossProduct(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#define StAvatarControlCameraUpdate_do_CrossProduct(sp, ...) (StAvatarControlCameraUpdate_do_CrossProduct)(__VA_ARGS__)
#endif
uint32_t SqPlanarShadow_do_Normalize(uint32_t pnx_entry, struct o_102a2fa0_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, struct o_102a2fa0_9 *machine_ebp, struct x_menu_conf1 *machine_ebx, uint32_t machine_edi, struct o_1028ed20_1 **machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(float *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(float *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_102a2fa0_v349 **)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_n23337 *)(uintptr_t)(xi_my + (-140)))
#define l_40 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-64)))
#define l_34 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_10008020_16 *)(uintptr_t)(xi_my + (-36)))
#else
    _Alignas(16) unsigned char xi_block[528];
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_c4 (*(float *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_ac (*(float *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_9c (*(struct o_102a2fa0_v349 **)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_8c (*(struct o_n23337 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_40 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_block + XI_BY(168, 336)))
#define l_34 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_block + XI_BY(180, 360)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(188, 376)))
#define l_24 (*(struct o_10008020_16 *)(uintptr_t)(xi_block + XI_BY(196, 392)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d12;
    double d13;
    double d14;
    double d26;
    double d45;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_2c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uintptr_t loc_9c;
    uintptr_t loc_ac;
    struct o_102a2fa0_v225 *t1;
    uint32_t t10;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_102a2fa0_v349 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_102a2fa0_v349 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t46;
    void *t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t50;
    uintptr_t t51;
    uintptr_t t52;
    void *t53;
    uintptr_t t54;
    uint32_t t55;
    void *t56;
    uintptr_t t57;
    void *t58;
    uintptr_t t59;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_102a2fa0_v349 *t69;
    uintptr_t t70;
    uintptr_t t71;
    struct o_1028ed20_1 *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebp = l_b4.f_0;
            in_ebx = l_b0.f_0;
            loc_9c = (uintptr_t)l_9c;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_2c = l_2c;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_b4.f_0;
            *out_ebx = l_b0.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_102a3076;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebp = l_b4.f_0;
            in_ebx = l_b0.f_0;
            loc_9c = (uintptr_t)l_9c;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_2c = l_2c;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_b4.f_0;
            *out_ebx = l_b0.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_102a30aa;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_bc.f_0;
            in_esi = l_b8.f_0;
            in_ebp = l_b4.f_0;
            in_ebx = l_b0.f_0;
            loc_9c = (uintptr_t)l_9c;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_2c = l_2c;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_b4.f_0;
            *out_ebx = l_b0.f_0;
            *out_edi = l_bc.f_0;
            *out_esi = l_b8.f_0;
            goto E_102a30bf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102a30ea;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a310d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a3122;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_102a3138;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_102a315d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_102a318e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a3198;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a31b8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a31c4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a31d2;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a31d5;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a31e2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a31e4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a31f1;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a320a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a3222;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a3235;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a3242;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a324a;
        case 23:
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_102a325a;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a3264;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a3284;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a3295;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a329c;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a32a2;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a32a8;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a32b6;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a32eb;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a32fd;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_ac = *(uint32_t *)&l_ac;
            goto E_102a3310;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a3317;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a3324;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a332c;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10055300_v17 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a333f;
        default:
            break;
    }
E_102a2fa0:;
    l_b0.f_0 = in_ebx;
    l_b4.f_0 = in_ebp;
    ((struct o_100013c0_t3 *)&l_8c.p_10)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_20)->f_0 = 0u;
    l_b8.f_0 = in_esi;
    ((struct o_100013c0_t3 *)&l_8c.p_14)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_24)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_18)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_1c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_28)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_2c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_30)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_40)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_34)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_44)->f_0 = 0u;
    ((struct o_10111f10_t3 *)&l_8c.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_38)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_3c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8c.p_48)->f_0 = 0u;
    l_40.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0xbf800000u;
    l_bc.f_0 = in_edi;
    t1 = (struct o_102a2fa0_v225 *)XI_NARROW((uint32_t)arg1->f_18 + (arg1->f_1c * 0xcu));
    l_9c = (struct o_102a2fa0_v349 *)t1;
    t2 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_2b0;
    l_90.f_0 = t2;
    t3 = *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4;
    l_94.f_0 = (uint32_t)t3;
    t4 = t1->f_4->f_2c;
    l_2c = t4;
    if (arg1->f_24->a_0[(int32_t)((uint32_t)arg1->f_40->a_0[(int32_t)arg2].f_0)].f_0->f_30 == 0u)
    {
        ecx = (uintptr_t)arg1->f_24->a_0[(int32_t)((uint32_t)arg1->f_40->a_0[(int32_t)arg2].f_0)].f_4;
        ebp = (uintptr_t)(&arg1->f_40->a_0[(int32_t)arg2]);
        loc_9c = (uintptr_t)t1;
        loc_90 = t2;
        loc_94 = (uint32_t)t3;
        loc_2c = t4;
        x1 = (double)t1->f_4->f_1c;
        x0 = (double)t1->f_4->f_c;
    E_102a30aa:;
        t8 = *(uint32_t *)&((struct o_1027ed90_0 *)ecx)->f_c;
        *(uint32_t *)&l_a8.f_0 = t8;
        t9 = *(uint32_t *)&((struct o_1027ed90_0 *)ecx)->f_1c;
        *(uint32_t *)&l_a4.f_0 = t9;
        t10 = *(uint32_t *)&((struct o_1027ed90_0 *)ecx)->f_2c;
        *(uint32_t *)&l_a0.f_0 = t10;
        eax = t10;
        edx = t9;
    }
    else
    {
        eax = arg1->f_24->a_0[(int32_t)((uint32_t)arg1->f_40->a_0[(int32_t)arg2].f_0)].f_0->f_30;
        ecx = (uintptr_t)arg1->f_24->a_0[(int32_t)((uint32_t)arg1->f_40->a_0[(int32_t)arg2].f_0)].f_4;
        edx = (uintptr_t)arg1->f_24->a_0[(int32_t)((uint32_t)arg1->f_40->a_0[(int32_t)arg2].f_0)].f_0;
        ebp = (uintptr_t)(&arg1->f_40->a_0[(int32_t)arg2]);
        loc_9c = (uintptr_t)t1;
        loc_90 = t2;
        loc_94 = (uint32_t)t3;
        loc_2c = t4;
        x1 = (double)t1->f_4->f_1c;
        x0 = (double)t1->f_4->f_c;
    E_102a3076:;
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102a2fa0_v266 *)ecx)->f_8) * ((double)g_10329cec)) + x0);
        l_a8.f_0 = (float)((float)((double)((float)d5)));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102a2fa0_v266 *)ecx)->f_18) * ((double)g_10329cec)) + x1);
        l_a4.f_0 = (float)((float)((double)((float)d6)));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102a2fa0_v266 *)ecx)->f_28) * ((double)g_10329cec)) + cow_bits2f((uint32_t)loc_2c));
        l_a0.f_0 = (float)((float)((double)((float)d7)));
    }
E_102a30bf:;
    d11 = xi_fr(pnx_fcw, x0 - ((double)l_a8.f_0));
    l_c0.f_0 = (uintptr_t)(&l_8c);
    l_8c.f_0 = (float)((float)((double)((float)d11)));
    d12 = xi_fr(pnx_fcw, x1 - ((double)l_a4.f_0));
    ((struct o_10005a40_v6653 *)&l_8c.p_4)->f_0 = (float)((float)((double)((float)d12)));
    d13 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)loc_2c) - ((double)l_a0.f_0));
    ((struct o_10005a40_v6653 *)&l_8c.p_8)->f_0 = (float)((float)((double)((float)d13)));
    *out_eax = (SqVec_Normalize((struct o_10003890_v392 *)(&l_8c), edx, pnx_st, pnx_top, 0u, out_ecx, out_edx), 0u);
    d14 = xi_fpop(pnx_st, pnx_top);
    x0 = d14;
E_102a30ea:;
    l_ac = (float)((float)((double)((float)x0)));
    *(uint32_t *)&l_c4 = 0x40490fdbu;
    l_c8.f_0 = (uintptr_t)(&l_8c);
    l_cc.f_0 = (uintptr_t)(&l_40);
    l_d0.f_0 = (uintptr_t)(&l_34);
    *out_ecx = (uintptr_t)(&l_34);
    *out_eax = (StAvatarControlCameraUpdate_do_CrossProduct(-212, 0x0u, (uintptr_t)(&l_34), (uintptr_t)(&l_40), (uintptr_t)(&l_8c), 0x40490fdbu, esi, in_fswx, (uint32_t)edi, (uintptr_t)(&l_8c), 0x40490fdbu, pnx_st, pnx_top, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u), (*out_eax));
    t15 = (*out_ecx);
    ecx = t15;
E_102a310d:;
    l_d4.f_0 = (uintptr_t)(&l_34);
    l_d8.f_0 = (uintptr_t)(&l_24);
    *out_eax = XI_CALL_AT(-168, (uintptr_t)c_1027a9f0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 12u, (uintptr_t)(&l_24), (uintptr_t)(&l_34), (uintptr_t)(&l_34), (uintptr_t)(&l_40), (uintptr_t)(&l_8c), (uintptr_t)0x40490fdbu, (uintptr_t)(&l_8c), (uintptr_t)l_bc.f_0, (uintptr_t)l_b8.f_0, (uintptr_t)l_b4.f_0, (uintptr_t)l_b0.f_0, (uintptr_t)(*(uint32_t *)&l_ac));
E_102a3122:;
    l_98 = 3u;
    eax = (uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c));
    ecx = (uintptr_t)(&l_24);
    loc_98 = 3u;
L_102a3138:;
E_102a3138:;
    ((struct o_1026e180_v10 *)eax)->f_0 = ((struct o_1026e180_v11 *)ecx)->f_0;
    t16 = ((struct o_1026e180_v11 *)ecx)->f_4;
    ((struct o_1026e180_v10 *)eax)->f_4 = t16;
    t17 = ((struct o_1026e180_v11 *)ecx)->f_8;
    ((struct o_1026e180_v10 *)eax)->f_8 = t17;
    t18 = l_98 - 1u;
    t19 = l_98;
    l_98 = t18;
    if (t19 != 1u)
    {
        eax = (uintptr_t)((((struct o_1026e180_v10 *)eax) + (1)));
        ecx = (uintptr_t)((((struct o_1026e180_v11 *)ecx) + (1)));
        loc_98 = t18;
        goto L_102a3138;
    }
E_102a315d:;
    t20 = *(uint32_t *)&l_a8.f_0;
    ((struct o_100013c0_t3 *)&l_8c.p_18)->f_0 = t20;
    t21 = *(uint32_t *)&l_a4.f_0;
    ((struct o_100013c0_t3 *)&l_8c.p_28)->f_0 = t21;
    t22 = *(uint32_t *)&l_a0.f_0;
    ((struct o_100013c0_t3 *)&l_8c.p_38)->f_0 = t22;
    ((struct o_100013c0_t3 *)&l_8c.p_48)->f_0 = 0x3f800000u;
    if (arg3 == 0u)
    {
        ecx = t21;
        goto L_102a325a;
    }
    ecx = t21;
    edx = t22;
E_102a318e:;
    l_c0.f_0 = (uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c));
    *out_eax = (uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c));
    *out_edx = (uint32_t)edx;
    t23 = ((XI_AT(-196) sqgxMatrixCamera((uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c)), out_eax, out_ecx, out_edx)), (*out_eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_102a3198:;
    t25 = *(uint32_t *)&l_ac;
    d26 = xi_fr(pnx_fcw, ((double)l_ac) * ((double)g_1032a1a8));
    l_c0.f_0 = t25;
    *(uint32_t *)&l_c4 = (uint32_t)t25;
    l_c4 = (float)((float)((double)((float)d26)));
    l_c8.f_0 = 0x3f800000u;
    *out_eax = eax;
    *out_ecx = t25;
    t27 = (SqgxContext_SetPerspective(0x3f800000u, cow_f2bits((double)((float)d26)), t25, pnx_st, pnx_top, 0u), 0u);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_102a31b8:;
    l_cc.f_0 = 1u;
    l_d0.f_0 = *((uintptr_t *)ebp);
    l_d4.f_0 = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_edx = *((uintptr_t *)ebp);
    t29 = *((uintptr_t *)ebp);
    *out_eax = ((XI_AT(-168) SqPlanarShadow_do_SetCurrentIndex((struct o_1028f610_0 *)arg1, 1u, t29, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ecx = t30;
    edx = t31;
E_102a31c4:;
    *(uint32_t *)&l_ac = 0u;
    if (((int32_t)arg1->f_44) > 0)
    {
    E_102a31d2:;
        ecx = (uintptr_t)arg1->f_48;
        ebx = 0u;
        loc_ac = 0u;
    L_102a31d5:;
    E_102a31d5:;
        if (((int32_t)(*(uint32_t *)(ebx + ecx + 4))) > 0)
        {
            eax = (uint32_t)ebx + (uint32_t)ecx;
            edx = *(uint32_t *)(ebx + ecx + 4);
        E_102a31e2:;
            ebp = 0u;
            edi = 0u;
        L_102a31e4:;
        E_102a31e4:;
            t32 = *(uintptr_t *)(edi + ((struct o_100747f0_v28 *)eax)->f_28 + 4);
            l_c0.f_0 = t32;
            *out_eax = (sqgxMatrixShape(t32, (uintptr_t)((struct o_100747f0_v28 *)eax), out_ecx, out_edx), 0u);
        E_102a31f1:;
            t33 = l_9c;
            *(uint32_t *)&l_c4 = (uint32_t)(uintptr_t)t33;
            t34 = (uint32_t)edi + (*(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg1->f_48) + 40 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))));
            l_c8.f_0 = t34;
            t35 = *(uint32_t *)(edi + (intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg1->f_48) + 40 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)))) + 24);
            l_cc.f_0 = t35;
            *out_eax = XI_CALL_AT(-200, (uintptr_t)c_102a1f40, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t35);
        E_102a320a:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)ebx)))))))
            {
                eax = (uintptr_t)(((unsigned char *)(arg1->f_48) + ((int32_t)((uint32_t)ebx))));
                edx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)((uint32_t)ebx))));
                ebp = (uint32_t)ebp + 1u;
                edi = (uint32_t)edi + 0x90u;
                loc_ac = *(uint32_t *)&l_ac;
                goto L_102a31e4;
            }
            ecx = (uintptr_t)arg1->f_48;
            loc_ac = *(uint32_t *)&l_ac;
        }
    E_102a3222:;
        *(uint32_t *)&l_ac = (uint32_t)((uint32_t)loc_ac + 1u);
        if (((int32_t)((uint32_t)loc_ac + 1u)) < ((int32_t)arg1->f_44))
        {
            ebx = (uint32_t)ebx + 0x2cu;
            loc_ac = (uint32_t)loc_ac + 1u;
            goto L_102a31d5;
        }
        edx = arg1->f_44;
    }
E_102a3235:;
    t36 = *(uint32_t *)&l_9c->f_4;
    l_c0.f_0 = t36;
    *out_eax = t36;
    *out_edx = edx;
    t37 = l_9c;
    t38 = ((XI_AT(-196) sqgxMatrixCamera(t36, out_eax, out_ecx, out_edx)), (*out_eax));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    esi = (uintptr_t)t37;
E_102a3242:;
    *(uint32_t *)&l_c4 = (uint32_t)(uintptr_t)(*((struct o_1028ed20_1 **)esi));
    *out_eax = eax;
    *out_edx = edx;
    t40 = (sqrdCamera_Apply((struct o_10291200_0 *)(*((struct o_1028ed20_1 **)esi)), out_eax, out_ecx, out_edx), (*out_eax));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_102a324a:;
    *out_ebx = l_b0.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    *out_ebp = l_b4.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a325a:;
E_102a325a:;
    l_c0.f_0 = (uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c));
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c));
    *out_eax = ((XI_AT(-196) sqgxMatrixCamera((uintptr_t)(((struct o_10111f10_t3 *)&l_8c.p_c)), out_eax, out_ecx, out_edx)), (*out_eax));
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    ecx = (uintptr_t)t42;
    edx = t43;
E_102a3264:;
    t44 = *(uint32_t *)&l_ac;
    d45 = xi_fr(pnx_fcw, ((double)l_ac) * ((double)g_1032a1a8));
    l_c0.f_0 = t44;
    *(uint32_t *)&l_c4 = (uint32_t)(uintptr_t)((void *)ecx);
    l_c4 = (float)((float)((double)((float)d45)));
    l_c8.f_0 = 0x3f800000u;
    *out_eax = t44;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t46 = (SqgxContext_SetPerspective(0x3f800000u, cow_f2bits((double)((float)d45)), t44, pnx_st, pnx_top, 0u), 0u);
    t47 = ((void *)(*out_ecx));
    t48 = (*out_edx);
    eax = t46;
    ecx = (uintptr_t)t47;
    edx = t48;
E_102a3284:;
    l_cc.f_0 = 0x3f800000u;
    l_d0.f_0 = 0x3f800000u;
    l_d4.f_0 = 0u;
    l_d8.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t49 = XI_CALL_AT(-152, (uintptr_t)c_10283a30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 16u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0x3f800000u, (uintptr_t)0x3f800000u, (uintptr_t)0x3f800000u, (uintptr_t)(*(uint32_t *)&l_c4), (uintptr_t)l_c0.f_0, (uintptr_t)l_bc.f_0, (uintptr_t)l_b8.f_0, (uintptr_t)l_b4.f_0, (uintptr_t)l_b0.f_0, (uintptr_t)(*(uint32_t *)&l_ac), (uintptr_t)(*(uint32_t *)&l_a8.f_0), (uintptr_t)(*(uint32_t *)&l_a4.f_0), (uintptr_t)(*(uint32_t *)&l_a0.f_0), (uintptr_t)l_9c);
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    eax = t49;
    ecx = (uintptr_t)t50;
    edx = t51;
E_102a3295:;
    l_dc.f_0 = 0u;
    l_e0.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t52 = ((XI_AT(-296) sqgxContext_SelectShaderMode(0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t53 = ((void *)(*out_ecx));
    t54 = (*out_edx);
    eax = t52;
    ecx = (uintptr_t)t53;
    edx = t54;
E_102a329c:;
    l_e4.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t55 = (sqgxTextureStencilClear(0u, eax, out_ecx, out_edx), 0u);
    t56 = ((void *)(*out_ecx));
    t57 = (*out_edx);
    eax = t55;
    ecx = (uintptr_t)t56;
    edx = t57;
E_102a32a2:;
    l_e8.f_0 = 0u;
    *out_eax = ((XI_AT(-236) sqsnShadowVolumeSetPass(0u, (uintptr_t)((void *)ecx), 0u, ebp, ebx, (uint32_t)edi, edx, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t58 = ((void *)(*out_ecx));
    t59 = (*out_edx);
    ecx = (uintptr_t)t58;
    edx = t59;
E_102a32a8:;
    *(uint32_t *)&l_ac = 0u;
    if (((int32_t)((struct o_100215c0_v83 *)ebp)->f_4) <= 0)
    {
        eax = ((struct o_100215c0_v83 *)ebp)->f_4;
        loc_ac = 0u;
        goto L_102a3310;
    }
    loc_ac = 0u;
L_102a32b6:;
E_102a32b6:;
    t60 = ((struct o_102a2fa0_v468 *)ebp)->f_8[(int32_t)((uint32_t)loc_ac)];
    t61 = arg1->f_48->a_28[(int32_t)(((int32_t)t60) >> 0x10u)].f_0->a_4[(int32_t)(t60 & 0x7fffu)].f_0;
    l_c0.f_0 = t61;
    *out_eax = (sqgxMatrixShape(t61, eax, out_ecx, out_edx), 0u);
    ebx = (t60 & 0x7fffu) * 0x90u;
    edi = ((uint32_t)(((int32_t)t60) >> 0x10u)) * 0x2cu;
E_102a32eb:;
    *(uint32_t *)&l_c4 = 4u;
    t62 = *(uint32_t *)&((uint8_t *)ebx)[(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg1->f_48) + 40 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))];
    l_c8.f_0 = t62;
    *out_edx = t62;
    *out_eax = (sqDrawableDraw((void *)t62, eax, ecx, out_eax, out_ecx, 0u), (*out_eax));
    t63 = (*out_edx);
    edx = t63;
E_102a32fd:;
    t64 = (*(uint32_t *)&l_ac) + 1u;
    t65 = *(uint32_t *)&l_ac;
    *(uint32_t *)&l_ac = (uint32_t)t64;
    if (((int32_t)((uint32_t)t65 + 1u)) < ((int32_t)((struct o_102a2fa0_v468 *)ebp)->f_4))
    {
        loc_ac = t64;
        goto L_102a32b6;
    }
    eax = t64;
    ecx = ((struct o_102a2fa0_v468 *)ebp)->f_4;
    loc_ac = t64;
L_102a3310:;
E_102a3310:;
    l_c0.f_0 = 2u;
    *out_eax = ((XI_AT(-196) sqsnShadowVolumeSetPass(0u, (uintptr_t)((void *)ecx), 2u, ebp, ebx, (uint32_t)edi, edx, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    ecx = t66;
    edx = t67;
E_102a3317:;
    t68 = *(uint32_t *)&l_9c->f_4;
    *(uint32_t *)&l_c4 = (uint32_t)t68;
    *out_eax = t68;
    *out_edx = edx;
    t69 = l_9c;
    t70 = ((XI_AT(-200) sqgxMatrixCamera(t68, out_eax, out_ecx, out_edx)), (*out_eax));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
    esi = (uintptr_t)t69;
E_102a3324:;
    l_c8.f_0 = (uintptr_t)(*((struct o_1028ed20_1 **)esi));
    *out_ecx = (uintptr_t)(*((struct o_1028ed20_1 **)esi));
    t72 = *((struct o_1028ed20_1 **)esi);
    *out_eax = (sqrdCamera_Apply((struct o_10291200_0 *)t72, out_eax, out_ecx, out_edx), (*out_eax));
    t73 = (*out_ecx);
    ecx = t73;
E_102a332c:;
    t74 = l_94.f_0;
    l_cc.f_0 = t74;
    t75 = l_90.f_0;
    l_d0.f_0 = t75;
    l_d4.f_0 = 0u;
    l_d8.f_0 = 0u;
    *out_eax = t75;
    *out_edx = t74;
    t76 = XI_CALL_AT(-152, (uintptr_t)c_10283a30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 16u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t75, (uintptr_t)t74, (uintptr_t)l_c8.f_0, (uintptr_t)(*(uint32_t *)&l_c4), (uintptr_t)l_c0.f_0, (uintptr_t)l_bc.f_0, (uintptr_t)l_b8.f_0, (uintptr_t)l_b4.f_0, (uintptr_t)l_b0.f_0, (uintptr_t)(*(uint32_t *)&l_ac), (uintptr_t)(*(uint32_t *)&l_a8.f_0), (uintptr_t)(*(uint32_t *)&l_a4.f_0), (uintptr_t)(*(uint32_t *)&l_a0.f_0), (uintptr_t)l_9c);
    t77 = (uint32_t)(*out_edx);
    eax = t76;
    edx = t77;
E_102a333f:;
    *out_ebx = l_b0.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_bc.f_0;
    *out_ebp = l_b4.f_0;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef StAvatarControlCameraUpdate_do_CrossProduct
#undef l_24
#undef l_2c
#undef l_34
#undef l_40
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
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
#define SqPlanarShadow_do_Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) SqPlanarShadow_do_Normalize(((a0) == 0x102a3076u ? 1u : (a0) == 0x102a30aau ? 2u : (a0) == 0x102a30bfu ? 3u : (a0) == 0x102a30eau ? 4u : (a0) == 0x102a310du ? 5u : (a0) == 0x102a3122u ? 6u : (a0) == 0x102a3138u ? 7u : (a0) == 0x102a315du ? 8u : (a0) == 0x102a318eu ? 9u : (a0) == 0x102a3198u ? 10u : (a0) == 0x102a31b8u ? 11u : (a0) == 0x102a31c4u ? 12u : (a0) == 0x102a31d2u ? 13u : (a0) == 0x102a31d5u ? 14u : (a0) == 0x102a31e2u ? 15u : (a0) == 0x102a31e4u ? 16u : (a0) == 0x102a31f1u ? 17u : (a0) == 0x102a320au ? 18u : (a0) == 0x102a3222u ? 19u : (a0) == 0x102a3235u ? 20u : (a0) == 0x102a3242u ? 21u : (a0) == 0x102a324au ? 22u : (a0) == 0x102a325au ? 23u : (a0) == 0x102a3264u ? 24u : (a0) == 0x102a3284u ? 25u : (a0) == 0x102a3295u ? 26u : (a0) == 0x102a329cu ? 27u : (a0) == 0x102a32a2u ? 28u : (a0) == 0x102a32a8u ? 29u : (a0) == 0x102a32b6u ? 30u : (a0) == 0x102a32ebu ? 31u : (a0) == 0x102a32fdu ? 32u : (a0) == 0x102a3310u ? 33u : (a0) == 0x102a3317u ? 34u : (a0) == 0x102a3324u ? 35u : (a0) == 0x102a332cu ? 36u : (a0) == 0x102a333fu ? 37u : 0u), (struct o_102a2fa0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_102a2fa0_9 *)(uintptr_t)(a9), (struct x_menu_conf1 *)(uintptr_t)(a10), (a11), (struct o_1028ed20_1 **)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
