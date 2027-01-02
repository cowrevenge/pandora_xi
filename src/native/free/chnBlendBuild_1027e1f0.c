/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e1f0 */
#define XI_TYPED
#include "chnBlendBuild_1027e1f0.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_10294990.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "chnBlendBuild_inner_step_1028d8c0.h"
#include "chnBlendBuild_inner_step_a_1027e430.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"
#include "sqmoMixerMotionAddInputMotion_10295740.h"
#include "sqmoMixerMotionSetEntrySize_102956b0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t chnBlendBuild(uint32_t pnx_entry, void *self, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(void **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    void *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d16;
    double d27;
    double d31;
    double d32;
    double d34;
    double d38;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    double loc_4_f;
    uintptr_t t1;
    uint32_t t10;
    struct o_1024e2a0_v688 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t33;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    struct x_CEnv *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct x_CEnv *t47;
    uintptr_t t48;
    struct x_CEnv *t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1027e1fc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1027e203;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1027e20d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e215;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e21b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e222;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e228;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e22b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e237;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e250;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e25b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e26e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e27a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e295;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e2a0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e2a4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e2d6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e2d8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e2fa;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e301;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e305;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e31f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e321;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e326;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e344;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e34b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e35b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e36b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e380;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e39b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e3a3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1027e3ad;
        default:
            break;
    }
    t1 = arg_0x4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = chnBlendBuild_inner_step_a((struct o_1027e430_0 *)t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
E_1027e1fc:;
    if (eax != 0)
    {
        goto L_1027e215;
    }
E_1027e203:;
    {
        l_8.f_0 = in_esi;
        sq_debug_printf(-16, (uintptr_t)(&g_103b46fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b46fc));
    }
E_1027e20d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1027e215:;
E_1027e215:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (SqMatrixConnect_IsConnected((uint8_t *)esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1027e21b:;
    if (eax != 0)
    {
    E_1027e222:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = (XI_AT(-16) SqMatrixConnect_ReleaseConnection((*out_edx), (*out_esi), esi, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_1027e228:;
    }
E_1027e22b:;
    t11 = ((struct o_1027e1f0_v268 *)esi)->f_14;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t12 = (Chn_GetSubIndex(t11, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    ebp = (uintptr_t)t11;
E_1027e237:;
    arg_0x4 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = (uintptr_t)((struct o_1027e1f0_v284 *)ebp)->f_b4;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) / ((double)((struct o_1027e1f0_v284 *)ebp)->f_b4->f_20)) * ((double)((struct o_1002b6e0_3 *)esi)->f_c));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1027e250:;
    arg_0x4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-28) SqmoFrameChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    edx = t21;
    edi = eax;
    eax = t20;
E_1027e25b:;
    ((struct o_1027e1f0_v306 *)eax)->f_24 = edi;
    t22 = ((struct o_100057d0_v234 *)esi)->f_c;
    ((struct o_1027e1f0_v306 *)eax)->f_20 = t22;
    *out_eax = (uintptr_t)((struct o_1027e1f0_v306 *)eax);
    *out_ecx = t22;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        t23 = ((XI_AT(-36) SqmoFrameChannel_in_file_sqmoFrameChannel_e((uintptr_t)((struct o_1027e1f0_v306 *)eax), 2u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
    ebx = (uintptr_t)((struct o_1027e1f0_v306 *)eax);
    eax = t23;
E_1027e26e:;
    if (((*((uint8_t *)esi)) & 8u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        loc_1c = ebx;
        goto L_1027e2d8;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    loc_1c = ebx;
E_1027e27a:;
    t26 = arg_0x4;
    arg_0x4 = 0u;
    d27 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032df98) / ((double)((int32_t)t26))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-32) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)((struct o_1027e1f0_v341 *)loc_1c), 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    loc_4_f = d27;
E_1027e295:;
    if (((int32_t)edi) <= 0)
    {
        goto L_1027e321;
    }
E_1027e2a0:;
    x0 = (double)xi_as_f32((uint32_t)arg_0x4);
L_1027e2a4:;
E_1027e2a4:;
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, ((double)g_1032df98) + x0))) + ((double)g_1032961c)) * ((double)g_10329a08));
    ((struct o_1027e1f0_v353 *)eax)->f_0 = (float)((float)d31);
    d32 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((struct o_1027e1f0_v353 *)eax)->f_0));
    ((struct o_1027e1f0_v353 *)eax)->f_4 = (float)((float)d32);
    if (edi != 1u)
    {
        eax = (uintptr_t)(&((struct o_1027e1f0_v353 *)eax)->p_8);
        edi = (uint32_t)edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
        goto L_1027e2a4;
    }
    eax = (uintptr_t)(&((struct o_1027e1f0_v353 *)eax)->p_8);
    x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
E_1027e2d6:;
L_1027e31f:;
E_1027e31f:;
L_1027e321:;
E_1027e321:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t39 = ((XI_AT(-24) SqmoFrameChannel_in_file_sqmoMixerMotion(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t40 = (uint32_t)(*out_edx);
    eax = t39;
    edx = t40;
E_1027e326:;
    ((struct o_1027e1f0_v370 *)eax)->f_20 = 0u;
    t41 = ((struct o_10005a40_v6463 *)ebx)->f_20;
    ((struct o_1027e1f0_v370 *)eax)->f_24 = t41;
    ((struct o_1027e1f0_v370 *)eax)->f_28 = (uintptr_t)((struct o_10005a40_v6463 *)ebx);
    t42 = ((struct o_1027e1f0_v376 *)ebp)->f_b8;
    *out_eax = t41;
    *out_ecx = (uintptr_t)t42;
    *out_edx = edx;
    t43 = (XI_AT(-28) chnBlendBuild_forward_helper((void *)((struct x_CEnv *)(*out_ecx)), (*out_edx), (uintptr_t)t42));
    t44 = (uintptr_t)((struct x_CEnv *)(*out_ecx));
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
    edi = (uintptr_t)((struct o_1027e1f0_v370 *)eax);
    eax = t43;
E_1027e344:;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1027d9d0_v249 *)(*out_eax));
        ((XI_AT(-36) sqmoMixerMotionSetEntrySize(0u, (struct o_102956b0_1 *)((struct o_1027d9d0_v250 *)edi), eax, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t46 = (*out_ecx);
    ecx = t46;
E_1027e34b:;
    t47 = ((struct o_1027e1f0_v411 *)esi)->f_14->f_b8;
    *out_eax = (uintptr_t)t47;
    {
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-44) sqmoMixerMotionAddInputMotion(0u, ((struct o_1027d9d0_v278 *)edi), t47, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t48;
E_1027e35b:;
    t49 = ((struct o_1027e1f0_v429 *)esi)->f_18->f_b8;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_1027e1f0_v429 *)esi)->f_18;
    *out_edx = (uintptr_t)t49;
    t50 = (uintptr_t)((struct o_1027e1f0_v429 *)esi)->f_18;
    {
        pnx_callee_eax = (*out_eax);
        t51 = ((XI_AT(-52) sqmoMixerMotionAddInputMotion(0u, ((struct o_1027d9d0_v278 *)edi), t49, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_1027e36b:;
    ((struct o_1027e1f0_v454 *)esi)->f_1c = (uintptr_t)((struct x_CEnv *)edi);
    *out_eax = eax;
    {
        l_1c.f_0 = (uintptr_t)c_1027e580;
        l_18.f_0 = (uintptr_t)((struct o_1027e1f0_v454 *)esi);
        t54 = (XI_AT(-36) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), (uintptr_t)((struct x_CEnv *)edi)));
    }
    eax = t54;
    ebx = (uintptr_t)(&((struct o_1027e1f0_v454 *)esi)->p_20);
    loc_18 = (uintptr_t)((struct o_1027e1f0_v454 *)esi);
E_1027e380:;
    t55 = ((struct o_1027e1f0_v464 *)esi)->f_1c;
    t56 = ((struct o_1027e1f0_v464 *)esi)->f_18->f_bc->f_20;
    *out_eax = t56;
    *out_ecx = (uintptr_t)((struct o_1027e1f0_v464 *)esi)->f_18;
    *out_edx = (uintptr_t)((struct o_1027e1f0_v464 *)esi)->f_18->f_bc;
    t57 = (uintptr_t)((struct o_1027e1f0_v464 *)esi)->f_18;
    t58 = (uintptr_t)((struct o_1027e1f0_v464 *)esi)->f_18->f_bc;
    t59 = chnBlendBuild_inner_step((struct o_1028d8c0_0 *)ebx, t56, t55, eax, (uintptr_t)c_1027e580, loc_18);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1027e39b:;
    *out_ecx = ecx;
    *out_edx = edx;
    t62 = (uint32_t)SqDebug_SetByte14((struct o_100016c0_v553 *)ebx, 0u, out_ecx, eax);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_1027e3a3:;
    SqMatrixConnect_UpdateMask((uint32_t *)esi, 2u, 1u);
E_1027e3ad:;
    t65 = ((struct o_1027e1f0_v492 *)esi)->f_18->f_a0;
    ((struct o_1027e1f0_v492 *)esi)->f_4 = t65;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_1027e2d8:;
E_1027e2d8:;
    arg_0x4 = (uint32_t)edi - 1u;
    t33 = (uint32_t)arg_0x4;
    arg_0x4 = 0u;
    d34 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)t33))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edi - 1u;
    {
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-32) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)((struct o_1027e1f0_v341 *)loc_1c), 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    loc_4_f = d34;
E_1027e2fa:;
    if (((int32_t)edi) <= 0)
    {
        goto L_1027e321;
    }
E_1027e301:;
    x0 = (double)xi_as_f32((uint32_t)arg_0x4);
L_1027e305:;
E_1027e305:;
    ((struct o_1027e1f0_v353 *)eax)->f_0 = (float)((float)x0);
    d38 = xi_fr(pnx_fcw, ((double)g_1032961c) - x0);
    ((struct o_1027e1f0_v353 *)eax)->f_4 = (float)((float)d38);
    if (edi != 1u)
    {
        eax = (uintptr_t)(&((struct o_1027e1f0_v353 *)eax)->p_8);
        edi = (uint32_t)edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
        goto L_1027e305;
    }
    eax = (uintptr_t)(&((struct o_1027e1f0_v353 *)eax)->p_8);
    x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
    goto L_1027e31f;
    return 0u;
}

#undef sq_debug_printf
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define chnBlendBuild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) chnBlendBuild(((a0) == 0x1027e1fcu ? 1u : (a0) == 0x1027e203u ? 2u : (a0) == 0x1027e20du ? 3u : (a0) == 0x1027e215u ? 4u : (a0) == 0x1027e21bu ? 5u : (a0) == 0x1027e222u ? 6u : (a0) == 0x1027e228u ? 7u : (a0) == 0x1027e22bu ? 8u : (a0) == 0x1027e237u ? 9u : (a0) == 0x1027e250u ? 10u : (a0) == 0x1027e25bu ? 11u : (a0) == 0x1027e26eu ? 12u : (a0) == 0x1027e27au ? 13u : (a0) == 0x1027e295u ? 14u : (a0) == 0x1027e2a0u ? 15u : (a0) == 0x1027e2a4u ? 16u : (a0) == 0x1027e2d6u ? 17u : (a0) == 0x1027e2d8u ? 18u : (a0) == 0x1027e2fau ? 19u : (a0) == 0x1027e301u ? 20u : (a0) == 0x1027e305u ? 21u : (a0) == 0x1027e31fu ? 22u : (a0) == 0x1027e321u ? 23u : (a0) == 0x1027e326u ? 24u : (a0) == 0x1027e344u ? 25u : (a0) == 0x1027e34bu ? 26u : (a0) == 0x1027e35bu ? 27u : (a0) == 0x1027e36bu ? 28u : (a0) == 0x1027e380u ? 29u : (a0) == 0x1027e39bu ? 30u : (a0) == 0x1027e3a3u ? 31u : (a0) == 0x1027e3adu ? 32u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
