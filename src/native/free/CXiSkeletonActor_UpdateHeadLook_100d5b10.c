/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5b10 */
#define XI_TYPED
#include "CXiSkeletonActor_UpdateHeadLook_100d5b10.h"
#include "Acter_IsEvent_10087060.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "XiActor_GetFaceTarget_100845e0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit5_10084670.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"

void CXiSkeletonActor_UpdateHeadLook(uint32_t pnx_entry, struct o_100d5b10_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100d5b10_7 *machine_ebx, struct o_100d5b10_8 *machine_edi, struct o_100d5b10_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(float *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(float *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100d5b10_v248 *)(uintptr_t)(xi_my + (-96)))
#else
    struct o_10005a40_v6732 l_78;
    float l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    float l_64;
    struct o_100d5b10_v248 l_60;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d61;
    double d74;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d85;
    double d86;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    struct o_100d5b10_7 **t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uint32_t t3;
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
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    struct o_100d5b10_v224 *t48;
    uintptr_t t49;
    struct o_100d5b10_v224 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    struct o_100d5b10_v224 *t57;
    struct o_10020ba0_v534 *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    struct o_100d5b10_v224 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_100d5b10_v224 *t72;
    uintptr_t t73;
    uintptr_t t75;
    uintptr_t t8;
    uint32_t t84;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uintptr_t t9;
    uint32_t t90;
    uint32_t t91;
    struct o_100d5b10_v224 *t92;
    struct o_1004e8d0_v9138 *t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    struct o_100d5b10_v224 *t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebx = l_68.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_100d5b2d;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b38;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b49;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b59;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b5d;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b6c;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b7a;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b87;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b8e;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b9a;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5b9c;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5bae;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5bb6;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5bc1;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5bcd;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5bd9;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5be5;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5bf1;
        case 19:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c01;
        case 20:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c0c;
        case 21:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c18;
        case 22:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c2b;
        case 23:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c37;
        case 24:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c4a;
        case 25:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5c5d;
        case 26:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100d5c84;
        case 27:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100d5c8a;
        case 28:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5cae;
        case 29:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5d44;
        case 30:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5d52;
        case 31:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5d74;
        case 32:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100d5db9;
        case 33:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100d5dca;
        case 34:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5dd7;
        case 35:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_100d5df8;
        case 36:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_100d5e21;
        case 37:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100d5e32;
        case 38:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5e34;
        case 39:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d5e5b;
        case 40:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            goto E_100d5ee5;
        default:
            break;
    }
    l_68.f_0 = in_ebx;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_100d5b10_7 **)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0)
    {
        loc_68 = in_ebx;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100d5ee5;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    ebx = (uintptr_t)(*t1);
E_100d5b2d:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiActor_XiActor_GetRenderFlags0_Bit5((struct o_10084670_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t3) == 0u)
    {
        goto L_100d5b49;
    }
E_100d5b38:;
    *(uint32_t *)&self->f_854 = 0xbf800000u;
    *out_ebx = l_68.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    return;
L_100d5b49:;
E_100d5b49:;
    t4 = self->f_840_4;
    if (((uint32_t)t4 & 1u) != 1u)
    {
        eax = t4;
        goto L_100d5b6c;
    }
    eax = t4;
E_100d5b59:;
    if (((uint32_t)eax & 2u) != 0u)
    {
        goto L_100d5b6c;
    }
E_100d5b5d:;
    *(uint32_t *)&self->f_854 = 0x3f800000u;
L_100d5cae:;
E_100d5cae:;
    t44 = *(uint32_t *)&self->f_848;
    *(uint32_t *)&l_60.f_0 = t44;
    t45 = *(uint32_t *)&self->f_84c;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_60.f_4)->f_0 = t45;
    t46 = *(uint32_t *)&self->f_854;
    ((struct o_100013c0_t3 *)&l_60.p_c)->f_0 = t46;
    t47 = *(uint32_t *)&self->f_850;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_60.f_8)->f_0 = t47;
    *out_eax = t47;
    *out_edx = (uintptr_t)self->f_0;
    t48 = self->f_0;
    t49 = XI_CALL_AT(-112, (uintptr_t)t48->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *(uint32_t *)&l_74 = (uint32_t)t49;
    l_78.f_0 = (uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = t51;
    t52 = Vec3_SubInPlace((struct o_10003890_v392 *)(&l_60), (struct o_10003890_v392 *)t49);
    t53 = (*out_edx);
    *out_edx = t53;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (MathVector_ReturnThis((uintptr_t)(((struct o_10003890_v407 *)&l_60.p_20)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t55 = (*out_edx);
    t56 = matrix44_set_identity(((struct o_10003890_v407 *)&l_60.p_20));
    *out_edx = (uintptr_t)self->f_0;
    t57 = self->f_0;
    t58 = (struct o_10020ba0_v534 *)XI_CALL_AT(-112, (uintptr_t)t57->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    *(uint32_t *)&l_74 = (uint32_t)t59;
    d61 = (double)((float)(-((double)t58->f_4)));
    l_74 = (float)((float)d61);
    *out_edx = t60;
    (XI_AT(-120) matrix44_rotate_y((void *)(((struct o_10003890_v407 *)&l_60.p_20)), xi_as_f32(cow_f2bits(d61)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t62 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_74 = (uint32_t)(uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = t62;
    t63 = (uint32_t)(XI_AT(-120) KzObject_SetPosFromVec((struct o_100235c0_2 *)(((struct o_10003890_v407 *)&l_60.p_20)), (struct o_10003890_v392 *)(&l_60), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t64 = (*out_edx);
    *out_ecx = (uintptr_t)(((struct o_10003890_v407 *)&l_60.p_20));
    *out_edx = t64;
    MathVector_Nop();
    t65 = 0u;
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *(uint32_t *)&l_64 = 0x3d23d70au;
    {
        pnx_callee_eax = t65;
        t68 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t68) == 0u)
    {
        eax = t68;
    }
    else
    {
        eax = t68;
    E_100d5d44:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t69 = self->f_0;
        t70 = XI_CALL_AT(-112, (uintptr_t)t69->f_144, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t71 = (*out_edx);
        if (t70 == 0)
        {
            eax = t70;
        }
        else
        {
            edx = t71;
        E_100d5d52:;
            *out_eax = (uintptr_t)self->f_0;
            t72 = self->f_0;
            t73 = XI_CALL_AT(-112, (uintptr_t)t72->f_144, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            *(uint32_t *)&l_64 = (uint32_t)t73;
            d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t73)) * ((double)g_10329a18)) * ((double)g_1032a85c));
            l_64 = (float)((float)((double)((float)d74)));
            eax = t73;
        }
    }
E_100d5d74:;
    *(uint32_t *)&l_74 = (uint32_t)(uintptr_t)(((struct o_10003890_v392 *)&l_60.p_10));
    l_78.f_0 = (uintptr_t)(&l_60);
    *(uint32_t *)&((struct o_10003890_v392 *)&l_60.p_10)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_60.p_14)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_60.p_18)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_60.p_1c)->f_0 = 0x3f800000u;
    *out_eax = eax;
    t75 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_60), ((struct o_10003890_v392 *)&l_60.p_10), pnx_st, pnx_top, pnx_fcw);
    d76 = xi_fpop(pnx_st, pnx_top);
    d77 = (double)self->f_854;
    if (d77 < ((double)g_103295d8))
    {
        eax = ((uint32_t)t75 & 0xffff0000u) | ((uint16_t)xi_fsw(d77, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d76;
        goto L_100d5e32;
    }
    eax = ((uint32_t)t75 & 0xffff0000u) | ((uint16_t)xi_fsw(d77, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    x0 = d76;
E_100d5db9:;
    d78 = (double)l_60.f_0;
    if (d78 < ((double)g_1032a3d0))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d78, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx));
        goto L_100d5e32;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d78, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx));
E_100d5dca:;
    if (x0 < ((double)g_103313a8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103313a8, (*pnx_top), 0u, in_fswx));
        goto L_100d5e34;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103313a8, (*pnx_top), 0u, in_fswx));
E_100d5dd7:;
    d79 = (double)((struct o_10005a40_v6653 *)&l_60.f_8)->f_0;
    d80 = (double)l_60.f_0;
    d81 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d79 * d79) + xi_fr(pnx_fcw, d80 * d80))));
    if (d81 < ((double)g_1032b15c))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d81, (double)g_1032b15c, (*pnx_top), 0u, in_fswx));
        goto L_100d5e34;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d81, (double)g_1032b15c, (*pnx_top), 0u, in_fswx));
E_100d5df8:;
    d82 = xi_fr(pnx_fcw, ((double)l_64) + ((double)((struct o_100d5b10_v287 *)ebx)->f_bc));
    ((struct o_100d5b10_v287 *)ebx)->f_bc = (float)((float)d82);
    d83 = (double)((struct o_100d5b10_v287 *)ebx)->f_bc;
    if ((xi_fsw(d83, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_68 = l_68.f_0;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        goto L_100d5ee5;
    }
E_100d5e21:;
    t84 = l_70.f_0;
    ((struct o_100d5b10_v291 *)ebx)->f_bc = 0x3f800000u;
    *out_ebx = l_68.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = t84;
    return;
L_100d5b6c:;
E_100d5b6c:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-112, (uintptr_t)t5->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
    E_100d5b87:;
        *out_edx = edx;
        t10 = XiActor_GetFaceTarget((struct o_100845e0_0 *)self, eax, (uintptr_t)self, (*out_edx), out_edx);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_100d5b7a:;
        *out_edx = edx;
        t8 = (uintptr_t)CTkInputCtrl_GetTargetACTORwithCheck((struct o_10157cf0_0 *)g_1057876c, eax, (*out_edx), out_edx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_100d5b8e:;
    if ((self->f_840_1 & 2u) == 0u)
    {
        edi = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_840_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_840_1;
    E_100d5b9a:;
        edi = 0u;
    }
E_100d5b9c:;
    *(uint32_t *)&self->f_854 = 0xbf800000u;
    if (edi != 0)
    {
    E_100d5bae:;
        if (edi != (uintptr_t)self)
        {
        E_100d5bb6:;
            *out_eax = eax;
            *out_edx = edx;
            t12 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
            t13 = (*out_edx);
            if (t12 == 0)
            {
                eax = t12;
                edx = t13;
                goto L_100d5c01;
            }
            eax = t12;
            edx = t13;
        E_100d5bc1:;
            *out_eax = eax;
            *out_edx = edx;
            t14 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
            t15 = (*out_edx);
            if (t14 == 1u)
            {
                eax = t14;
                edx = t15;
                goto L_100d5c01;
            }
            eax = t14;
            edx = t15;
        E_100d5bcd:;
            *out_eax = eax;
            *out_edx = edx;
            t16 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
            t17 = (*out_edx);
            if (t16 == 2u)
            {
                eax = t16;
                edx = t17;
                goto L_100d5c01;
            }
            eax = t16;
            edx = t17;
        E_100d5bd9:;
            *out_eax = eax;
            *out_edx = edx;
            t18 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
            t19 = (*out_edx);
            if (t18 == 6u)
            {
                eax = t18;
                edx = t19;
                goto L_100d5c01;
            }
            eax = t18;
            edx = t19;
        E_100d5be5:;
            *out_eax = eax;
            *out_edx = edx;
            t20 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
            t21 = (*out_edx);
            if (t20 == 7u)
            {
                eax = t20;
                edx = t21;
                goto L_100d5c01;
            }
            eax = t20;
            edx = t21;
        E_100d5bf1:;
            *out_eax = eax;
            *out_edx = edx;
            t22 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
            t23 = (*out_edx);
            if (t22 != 8u)
            {
                goto L_100d5cae;
            }
            eax = t22;
            edx = t23;
        L_100d5c01:;
        E_100d5c01:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t25 = (*out_edx);
            if (t24 == 0)
            {
                edx = t25;
                goto L_100d5c5d;
            }
            eax = t24;
            edx = t25;
        E_100d5c0c:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t27 = (*out_edx);
            if (t26 == 0x2fu)
            {
                edx = t27;
                goto L_100d5c5d;
            }
            eax = t26;
            edx = t27;
        E_100d5c18:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t28 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t29 = (*out_edx);
            *(uint32_t *)&l_74 = (uint32_t)t28;
            *out_edx = t29;
            t30 = XiActor_fn_10084330((struct o_10056ce0_3 *)self, (*out_eax), (*out_eax), t28);
            t31 = (*out_edx);
            if (((uint8_t)t30) != 0u)
            {
                edx = t31;
                goto L_100d5c5d;
            }
            eax = t30;
            edx = t31;
        E_100d5c2b:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t32 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t33 = (*out_edx);
            if (t32 == 0x30u)
            {
                edx = t33;
                goto L_100d5c5d;
            }
            eax = t32;
            edx = t33;
        E_100d5c37:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t34 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t35 = (*out_edx);
            *(uint32_t *)&l_74 = (uint32_t)t34;
            *out_edx = t35;
            t36 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), t34);
            t37 = (*out_edx);
            if (((uint8_t)t36) != 0u)
            {
                edx = t37;
                goto L_100d5c5d;
            }
            eax = t36;
            edx = t37;
        E_100d5c4a:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t38 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t39 = (*out_edx);
            *(uint32_t *)&l_74 = (uint32_t)t38;
            *out_edx = t39;
            t40 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t38);
            t41 = (*out_edx);
            if (((uint8_t)t40) == 0u)
            {
                goto L_100d5cae;
            }
            edx = t41;
        L_100d5c5d:;
        E_100d5c5d:;
            *(uint32_t *)&l_74 = (uint32_t)(uintptr_t)(&l_60);
            l_78.f_0 = 3u;
            XI_CALL_AT(-112, (uintptr_t)((struct o_100d5b10_v446 *)edi)->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100d5b10_v446 *)edi), (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)(&l_60));
            ((struct o_100013c0_t3 *)&l_60.p_c)->f_0 = 0u;
            if (((struct o_100d5b10_v446 *)edi)->f_b2_2 == 0u)
            {
                x0 = (double)((struct o_10005a40_v6653 *)&l_60.f_4)->f_0;
            }
            else
            {
                x0 = (double)((struct o_10005a40_v6653 *)&l_60.f_4)->f_0;
            E_100d5c84:;
                x0 = xi_fr(pnx_fcw, x0 - ((double)g_1032a404));
            }
        E_100d5c8a:;
            t42 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_60.f_8)->f_0;
            t43 = *(uint32_t *)&l_60.f_0;
            self->f_84c = (float)((float)x0);
            *(uint32_t *)&self->f_848 = t43;
            *(uint32_t *)&self->f_850 = t42;
            *(uint32_t *)&self->f_854 = 0u;
        }
    }
    goto L_100d5cae;
L_100d5e32:;
E_100d5e32:;
L_100d5e34:;
E_100d5e34:;
    d85 = xi_fr(pnx_fcw, ((double)((struct o_100d5b10_v287 *)ebx)->f_bc) - ((double)l_64));
    ((struct o_100d5b10_v287 *)ebx)->f_bc = (float)((float)d85);
    d86 = (double)((struct o_100d5b10_v287 *)ebx)->f_bc;
    if (!(d86 < ((double)g_103295d8)))
    {
        loc_68 = l_68.f_0;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
    }
    else
    {
    E_100d5e5b:;
        ((struct o_100d5b10_v454 *)ebx)->f_b0 = g_1035f5fc;
        ((struct o_100d5b10_v454 *)ebx)->f_b4 = g_1035f600;
        t87 = g_1035f604;
        ((struct o_100d5b10_v454 *)ebx)->f_b8 = t87;
        t88 = g_1035f608;
        ((struct o_100d5b10_v454 *)ebx)->f_bc = t88;
        *out_eax = t88;
        *out_edx = t87;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t89 = (MathVector_ReturnThis((uintptr_t)(((struct o_10003890_v407 *)&l_60.p_20)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t90 = (uint32_t)(*out_edx);
        t91 = matrix44_set_identity(((struct o_10003890_v407 *)&l_60.p_20));
        *out_edx = (uintptr_t)self->f_0;
        t92 = self->f_0;
        t93 = (struct o_1004e8d0_v9138 *)XI_CALL_AT(-112, (uintptr_t)t92->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t94 = (*out_edx);
        t95 = *(uint32_t *)&t93->f_4;
        *(uint32_t *)&l_74 = (uint32_t)t95;
        *out_eax = t95;
        t96 = (XI_AT(-120) matrix44_rotate_y((void *)(((struct o_10003890_v407 *)&l_60.p_20)), xi_as_f32((uint32_t)t95), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = (uintptr_t)self->f_0;
        t97 = self->f_0;
        t98 = XI_CALL_AT(-112, (uintptr_t)t97->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t99 = (*out_edx);
        *(uint32_t *)&l_74 = (uint32_t)t98;
        *out_edx = t99;
        t100 = KzObject_GetPos((struct o_10027cf0_0 *)(((struct o_10003890_v407 *)&l_60.p_20)), (struct o_10027cf0_1 *)t98);
        t101 = (*out_edx);
        *(uint32_t *)&l_74 = (uint32_t)(uintptr_t)(&((struct o_100d5b10_v454 *)ebx)->f_b0);
        *out_edx = t101;
        t102 = (uint32_t)(XI_AT(-120) KzObject_SetPosFromVec((struct o_100235c0_2 *)(((struct o_10003890_v407 *)&l_60.p_20)), (struct o_10003890_v392 *)(&((struct o_100d5b10_v454 *)ebx)->f_b0), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t103 = (*out_edx);
        ((struct o_100d5b10_v454 *)ebx)->f_bc = 0u;
        MathVector_Nop();
        loc_68 = l_68.f_0;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
    }
L_100d5ee5:;
E_100d5ee5:;
    *out_ebx = loc_68;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    return;
}

#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_UpdateHeadLook(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) CXiSkeletonActor_UpdateHeadLook(((a0) == 0x100d5b2du ? 1u : (a0) == 0x100d5b38u ? 2u : (a0) == 0x100d5b49u ? 3u : (a0) == 0x100d5b59u ? 4u : (a0) == 0x100d5b5du ? 5u : (a0) == 0x100d5b6cu ? 6u : (a0) == 0x100d5b7au ? 7u : (a0) == 0x100d5b87u ? 8u : (a0) == 0x100d5b8eu ? 9u : (a0) == 0x100d5b9au ? 10u : (a0) == 0x100d5b9cu ? 11u : (a0) == 0x100d5baeu ? 12u : (a0) == 0x100d5bb6u ? 13u : (a0) == 0x100d5bc1u ? 14u : (a0) == 0x100d5bcdu ? 15u : (a0) == 0x100d5bd9u ? 16u : (a0) == 0x100d5be5u ? 17u : (a0) == 0x100d5bf1u ? 18u : (a0) == 0x100d5c01u ? 19u : (a0) == 0x100d5c0cu ? 20u : (a0) == 0x100d5c18u ? 21u : (a0) == 0x100d5c2bu ? 22u : (a0) == 0x100d5c37u ? 23u : (a0) == 0x100d5c4au ? 24u : (a0) == 0x100d5c5du ? 25u : (a0) == 0x100d5c84u ? 26u : (a0) == 0x100d5c8au ? 27u : (a0) == 0x100d5caeu ? 28u : (a0) == 0x100d5d44u ? 29u : (a0) == 0x100d5d52u ? 30u : (a0) == 0x100d5d74u ? 31u : (a0) == 0x100d5db9u ? 32u : (a0) == 0x100d5dcau ? 33u : (a0) == 0x100d5dd7u ? 34u : (a0) == 0x100d5df8u ? 35u : (a0) == 0x100d5e21u ? 36u : (a0) == 0x100d5e32u ? 37u : (a0) == 0x100d5e34u ? 38u : (a0) == 0x100d5e5bu ? 39u : (a0) == 0x100d5ee5u ? 40u : 0u), (struct o_100d5b10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_100d5b10_7 *)(uintptr_t)(a7), (struct o_100d5b10_8 *)(uintptr_t)(a8), (struct o_100d5b10_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
