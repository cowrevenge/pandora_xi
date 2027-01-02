/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2ce0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqPlanarShadow_do_sqsdShaderNewByType_102a2ce0.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"
#include "SqgxContext_SetCotHalfAngle_102972f0.h"
#include "Sqgx_CheckShadowGroupMember_102a2a70.h"
#include "Sqgx_SetTextureAt_102a2a50.h"
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxFBMask_102824e0.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxShadowStencilEnable_10297ee0.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"
#include "sqsdShaderNewByType_102a1ee0.h"

uintptr_t SqPlanarShadow_do_sqsdShaderNewByType(uint32_t pnx_entry, uintptr_t arg4, struct o_102a2ce0_2 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10001520_v178 *machine_ebp, struct o_102a2ce0_9 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_102a2ce0_2 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102a2ce0_11 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10288e80_v346 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_102a1ee0_r *t4;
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
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    void *t6;
    uintptr_t t60;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    void *t65;
    uintptr_t t66;
    uintptr_t t67;
    void *t68;
    uintptr_t t69;
    struct o_102a2ce0_v174 *t7;
    uintptr_t t70;
    void *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_102a2ce0_v174 *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d04;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d14;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d24;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d33;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d3f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d4b;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d50;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d54;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d5f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d62;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d69;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d7f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d86;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2d9c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2da8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2db2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2db9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2dc9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2dd3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2dda;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2de4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2dfb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e08;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e0d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e14;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e1b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e22;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e29;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2e32;
        default:
            break;
    }
    t1 = arg2->f_18;
    *out_eax = t1;
    t2 = (uintptr_t)((struct o_102a2ce0_11 *)arg_0x4)->f_40;
    t3 = ((struct o_102a2ce0_11 *)arg_0x4);
    t4 = (XI_AT(-24) sqsdShaderNewByType(0u, (void *)(*out_ecx), (struct o_102a1ee0_2 *)t1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    eax = (uintptr_t)t4;
    ebp = ((uint32_t)arg3 * 0x30u) + (uint32_t)t2;
    edi = (uintptr_t)t3;
E_102a2d04:;
    t5 = arg2->f_18;
    t6 = ((struct o_102a2b30_t3 *)eax)->f_20;
    arg_0x4 = (uintptr_t)t6;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t6;
    *out_edx = t5;
    t7 = ((struct o_102a2ce0_v174 *)(XI_AT(-28) sqsdShaderNewByType(0u, ((void *)(*out_ecx)), (struct o_102a1ee0_2 *)t5, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = (uintptr_t)t7;
    ecx = t8;
    edx = t9;
E_102a2d14:;
    ((struct o_102a2b30_v41 *)eax)->f_20 = 0u;
    t10 = arg2->f_4;
    *out_eax = t10;
    t11 = sqgxMatrixShape(t10, (*out_eax), out_ecx, out_edx);
    eax = t11;
E_102a2d24:;
    t12 = *(uintptr_t *)((unsigned char *)(((struct o_102a2ce0_v186 *)edi)->f_40) + ((int32_t)((uint32_t)arg3)) * XI_BY(48, 56));
    *out_ecx = (uintptr_t)((struct o_102a2ce0_v186 *)edi)->f_40;
    *out_edx = t12;
    t13 = (uintptr_t)((struct o_102a2ce0_v186 *)edi)->f_40;
    ((XI_AT(-44) SqPlanarShadow_do_SetCurrentIndex((struct o_1028f610_0 *)((struct o_102a2ce0_v186 *)edi), 1u, t12, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    ecx = (uintptr_t)t14;
    edx = t15;
E_102a2d33:;
    if (arg4 != 1u)
    {
    E_102a2d50:;
        if (arg4 != 0)
        {
            eax = arg4;
        }
        else
        {
        E_102a2d54:;
            *out_eax = arg4;
            *out_ecx = arg3;
            *out_edx = edx;
            t19 = (Sqgx_SetTextureAt(((struct o_102a2a50_0 *)edi), arg3, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        E_102a2d5f:;
        }
    }
    else
    {
    E_102a2d3f:;
        *out_eax = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t16 = ((XI_AT(-32) Sqgx_CheckShadowGroupMember(edi, arg3, (struct o_102a2a70_2 *)arg2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t17 = ((struct o_102a2ce0_2 *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_102a2d4b:;
    }
E_102a2d62:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t22 = sqgxPassAdd(0xau, (*out_eax), out_ecx, out_edx);
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    eax = t22;
    ecx = (uintptr_t)t23;
    edx = t24;
E_102a2d69:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = (XI_AT(-40) sqgxFBMask(0u, 0u, 0xffu, 0xffu, 0xffu, (struct o_102824e0_5 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102a2d7f:;
    (XI_AT(-44) sqgxZMask(0u, ((void *)ecx), 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
E_102a2d86:;
    t28 = ((struct o_102a2ce0_t32 *)((struct o_102a2ce0_v269 *)edi)->f_24->a_0[(int32_t)(*((uint32_t *)ebp))].f_0)->f_24;
    *out_eax = (uintptr_t)((struct o_102a2ce0_v269 *)edi)->f_24;
    *out_ecx = ((struct o_102a2ce0_v269 *)edi)->f_24->a_0[(int32_t)(*((uint32_t *)ebp))].f_0;
    *out_edx = t28;
    t29 = (uintptr_t)((struct o_102a2ce0_v269 *)edi)->f_24;
    t30 = ((struct o_102a2ce0_v269 *)edi)->f_24->a_0[(int32_t)(*((uint32_t *)ebp))].f_0;
    t31 = SqgxContext_SetCotHalfAngle(xi_as_f32((uint32_t)t28), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_102a2d9c:;
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-56) sqgxContext_SelectShaderMode(0x20000000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    ecx = t34;
    edx = t35;
E_102a2da8:;
    *out_eax = (uintptr_t)arg2->f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t36 = arg2->f_0;
    t37 = (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, (uintptr_t)t36), pnx_callee_eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_102a2db2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t40 = sqgxTextureSet(0xffffffffu);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
E_102a2db9:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = (XI_AT(-84) sqgxFBMask(0u, 0xffu, 0u, 0u, 0u, (struct o_102824e0_5 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
E_102a2dc9:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t46 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_102a2dd3:;
    *out_eax = eax;
    *out_ecx = ecx;
    t49 = (XI_AT(-28) sqgxShadowStencilEnable(0u, 1u, (*out_eax), edx, (*out_esi), out_ecx, out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_102a2dda:;
    {
        *out_edx = edx;
        sqgxBlendAdd((*out_eax), out_ecx, out_edx);
    }
E_102a2de4:;
    t52 = (uint32_t)((struct o_102a2ce0_v361 *)edi)->f_18 + (((struct o_102a2ce0_v361 *)edi)->f_1c * 0xcu);
    t53 = arg2->f_18;
    *out_eax = t52;
    *out_ecx = t53;
    *out_edx = ((struct o_102a2ce0_v361 *)edi)->f_18;
    t54 = ((struct o_102a2ce0_v361 *)edi)->f_18;
    t55 = (XI_AT(-44) SqsnScene_DrawPassByKind(0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t53, 0, out_ecx, out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a2dfb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t58 = (XI_AT(-60) sqgxFBMask(0u, 0u, 0u, 0u, 0u, (struct o_102824e0_5 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
E_102a2e08:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t61 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t62 = ((void *)(*out_ecx));
    t63 = (*out_edx);
    eax = t61;
    ecx = (uintptr_t)t62;
    edx = t63;
E_102a2e0d:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t64 = (XI_AT(-64) sqgxShadowStencilEnable(0u, 0u, (*out_eax), edx, (*out_esi), out_ecx, out_edx));
    t65 = ((void *)(*out_ecx));
    t66 = (*out_edx);
    eax = t64;
    ecx = (uintptr_t)t65;
    edx = t66;
E_102a2e14:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t67 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t68 = ((void *)(*out_ecx));
    t69 = (*out_edx);
    eax = t67;
    ecx = (uintptr_t)t68;
    edx = t69;
E_102a2e1b:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t70 = sqgxPassAdd(0xfffffff6u, (*out_eax), out_ecx, out_edx);
    t71 = ((void *)(*out_ecx));
    t72 = (*out_edx);
    eax = t70;
    ecx = (uintptr_t)t71;
    edx = t72;
E_102a2e22:;
    *out_eax = eax;
    t73 = (XI_AT(-76) sqgxZMask(0u, ((void *)ecx), 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    t74 = (*out_ecx);
    eax = t73;
    ecx = t74;
E_102a2e29:;
    t75 = arg2->f_18;
    *out_eax = eax;
    *out_edx = t75;
    t76 = ((struct o_102a2ce0_v174 *)(XI_AT(-80) sqsdShaderNewByType(0u, ((void *)(*out_ecx)), (struct o_102a1ee0_2 *)t75, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi)));
    t77 = (*out_edx);
    eax = (uintptr_t)t76;
    edx = t77;
E_102a2e32:;
    t78 = arg_0x4;
    ((struct o_102a2b30_v41 *)eax)->f_20 = t78;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)((struct o_102a2b30_v41 *)eax);
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqPlanarShadow_do_sqsdShaderNewByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) SqPlanarShadow_do_sqsdShaderNewByType(((a0) == 0x102a2d04u ? 1u : (a0) == 0x102a2d14u ? 2u : (a0) == 0x102a2d24u ? 3u : (a0) == 0x102a2d33u ? 4u : (a0) == 0x102a2d3fu ? 5u : (a0) == 0x102a2d4bu ? 6u : (a0) == 0x102a2d50u ? 7u : (a0) == 0x102a2d54u ? 8u : (a0) == 0x102a2d5fu ? 9u : (a0) == 0x102a2d62u ? 10u : (a0) == 0x102a2d69u ? 11u : (a0) == 0x102a2d7fu ? 12u : (a0) == 0x102a2d86u ? 13u : (a0) == 0x102a2d9cu ? 14u : (a0) == 0x102a2da8u ? 15u : (a0) == 0x102a2db2u ? 16u : (a0) == 0x102a2db9u ? 17u : (a0) == 0x102a2dc9u ? 18u : (a0) == 0x102a2dd3u ? 19u : (a0) == 0x102a2ddau ? 20u : (a0) == 0x102a2de4u ? 21u : (a0) == 0x102a2dfbu ? 22u : (a0) == 0x102a2e08u ? 23u : (a0) == 0x102a2e0du ? 24u : (a0) == 0x102a2e14u ? 25u : (a0) == 0x102a2e1bu ? 26u : (a0) == 0x102a2e22u ? 27u : (a0) == 0x102a2e29u ? 28u : (a0) == 0x102a2e32u ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102a2ce0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (struct o_102a2ce0_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
