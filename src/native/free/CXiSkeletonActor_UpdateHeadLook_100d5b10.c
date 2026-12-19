/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void CXiSkeletonActor_UpdateHeadLook(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t75;
    uint32_t t8;
    uint32_t t84;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d5b2du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_100d5b2d;
    case 0x100d5b38u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b38;
    case 0x100d5b49u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b49;
    case 0x100d5b59u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b59;
    case 0x100d5b5du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b5d;
    case 0x100d5b6cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b6c;
    case 0x100d5b7au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b7a;
    case 0x100d5b87u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b87;
    case 0x100d5b8eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b8e;
    case 0x100d5b9au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b9a;
    case 0x100d5b9cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5b9c;
    case 0x100d5baeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5bae;
    case 0x100d5bb6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5bb6;
    case 0x100d5bc1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5bc1;
    case 0x100d5bcdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5bcd;
    case 0x100d5bd9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5bd9;
    case 0x100d5be5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5be5;
    case 0x100d5bf1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5bf1;
    case 0x100d5c01u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c01;
    case 0x100d5c0cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c0c;
    case 0x100d5c18u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c18;
    case 0x100d5c2bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c2b;
    case 0x100d5c37u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c37;
    case 0x100d5c4au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c4a;
    case 0x100d5c5du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5c5d;
    case 0x100d5c84u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100d5c84;
    case 0x100d5c8au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100d5c8a;
    case 0x100d5caeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5cae;
    case 0x100d5d44u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5d44;
    case 0x100d5d52u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5d52;
    case 0x100d5d74u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5d74;
    case 0x100d5db9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100d5db9;
    case 0x100d5dcau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100d5dca;
    case 0x100d5dd7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5dd7;
    case 0x100d5df8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100d5df8;
    case 0x100d5e21u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100d5e21;
    case 0x100d5e32u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100d5e32;
    case 0x100d5e34u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5e34;
    case 0x100d5e5bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5e5b;
    case 0x100d5ee5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_100d5ee5;
    default: break;
    }
E_100d5b10:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-112)));
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        loc_68 = in_ebx;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_100d5ee5;
    }
    eax = t1;
    edx = t2;
    ebx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
E_100d5b2d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t3 = (uint32_t)(uintptr_t)((XiActor_XiActor_GetRenderFlags0_Bit5((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    if ((uint8_t)t3 == 0u) goto L_100d5b49;
E_100d5b38:
    xi_st32(self + (2132), (uint32_t)(0xbf800000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-104));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    return;
L_100d5b49: ;
E_100d5b49:
    t4 = xi_ld32(self + (2112));
    if ((t4 & 1u) != 1u)
    {
        eax = t4;
        goto L_100d5b6c;
    }
    eax = t4;
E_100d5b59:
    if ((eax & 2u) != 0u) goto L_100d5b6c;
E_100d5b5d:
    xi_st32(self + (2132), (uint32_t)(0x3f800000u));
L_100d5cae: ;
E_100d5cae:
    t44 = xi_ld32(self + (2120));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t44));
    t45 = xi_ld32(self + (2124));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t45));
    t46 = xi_ld32(self + (2132));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t46));
    t47 = xi_ld32(self + (2128));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t47));
    *out_eax = t47;
    *out_edx = xi_ld32(self + (0));
    t48 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t49 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = t51;
    t52 = (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), XI_CAST(uint32_t *, t49)), 0u);
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t55 = (*out_edx);
    t56 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    *out_edx = xi_ld32(self + (0));
    t57 = xi_ld32(self + (0));
    t58 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t59));
    d61 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, t58) + (4));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d61));
    *out_edx = t60;
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits(d61), cow_f2bits(d61), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = t62;
    t63 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t64;
    t65 = (MathVector_Nop(), 0u);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3d23d70au));
    t68 = (Acter_IsEvent(t65, (*out_ecx), (*out_edx)), 0u);
    if ((uint8_t)t68 == 0u)
    {
        eax = t68;
    }
    else
    {
        eax = t68;
E_100d5d44:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t69 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t70 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (324))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t71 = (*out_edx);
        if (t70 == 0u)
        {
            eax = t70;
        }
        else
        {
            edx = t71;
E_100d5d52:
            *out_eax = xi_ld32(self + (0));
            t72 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t73 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (324))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t73));
            d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t73 * (double)(XI_GLOBAL(float, 0x10329a18u))) * (double)(XI_GLOBAL(float, 0x1032a85cu)));
            xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d74));
            eax = t73;
        }
    }
E_100d5d74:
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t75 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), pnx_st, pnx_top, 0u);
    d76 = xi_fpop(pnx_st, pnx_top);
    d77 = (double)xi_ldf32(self + (2132));
    if (d77 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t75 & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d76;
        goto L_100d5e32;
    }
    eax = (t75 & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = d76;
E_100d5db9:
    d78 = (double)xi_ldf32(pnx_sp0 + (-96));
    if (d78 < (double)(XI_GLOBAL(float, 0x1032a3d0u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d78, (double)(XI_GLOBAL(float, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx);
        goto L_100d5e32;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d78, (double)(XI_GLOBAL(float, 0x1032a3d0u)), (*pnx_top), 1u, in_fswx);
E_100d5dca:
    if (x0 < (double)(XI_GLOBAL(float, 0x103313a8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103313a8u)), (*pnx_top), 0u, in_fswx);
        goto L_100d5e34;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103313a8u)), (*pnx_top), 0u, in_fswx);
E_100d5dd7:
    d79 = (double)xi_ldf32(pnx_sp0 + (-88));
    d80 = (double)xi_ldf32(pnx_sp0 + (-96));
    d81 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d79 * d79) + xi_fr(pnx_fcw, d80 * d80))));
    if (d81 < (double)(XI_GLOBAL(float, 0x1032b15cu)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, (double)(XI_GLOBAL(float, 0x1032b15cu)), (*pnx_top), 0u, in_fswx);
        goto L_100d5e34;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d81, (double)(XI_GLOBAL(float, 0x1032b15cu)), (*pnx_top), 0u, in_fswx);
E_100d5df8:
    d82 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (188)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (188), (float)((float)d82));
    d83 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (188));
    if ((xi_fsw(d83, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_100d5ee5;
    }
E_100d5e21:
    t84 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(XI_PTR(unsigned char *, ebx) + (188), (uint32_t)(0x3f800000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-104));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = t84;
    return;
L_100d5b6c: ;
E_100d5b6c:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t5 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
E_100d5b87:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t10 = (uint32_t)(uintptr_t)(XiActor_GetFaceTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t6;
        edx = t7;
E_100d5b7a:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
        t8 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_100d5b8e:
    if ((xi_ld8(self + (2112)) & 2u) == 0u)
    {
        edi = eax;
        eax = (eax & 0xffffff00u) | xi_ld8(self + (2112));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (2112));
E_100d5b9a:
        edi = 0u;
    }
E_100d5b9c:
    xi_st32(self + (2132), (uint32_t)(0xbf800000u));
    if (edi != 0u)
    {
E_100d5bae:
        if (edi != (uint32_t)(uintptr_t)(self))
        {
E_100d5bb6:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            t12 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
            t13 = (*out_edx);
            if (t12 == 0u)
            {
                eax = t12;
                edx = t13;
                goto L_100d5c01;
            }
            eax = t12;
            edx = t13;
E_100d5bc1:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            t14 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
            t15 = (*out_edx);
            if (t14 == 1u)
            {
                eax = t14;
                edx = t15;
                goto L_100d5c01;
            }
            eax = t14;
            edx = t15;
E_100d5bcd:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            t16 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
            t17 = (*out_edx);
            if (t16 == 2u)
            {
                eax = t16;
                edx = t17;
                goto L_100d5c01;
            }
            eax = t16;
            edx = t17;
E_100d5bd9:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            t18 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
            t19 = (*out_edx);
            if (t18 == 6u)
            {
                eax = t18;
                edx = t19;
                goto L_100d5c01;
            }
            eax = t18;
            edx = t19;
E_100d5be5:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            t20 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
            t21 = (*out_edx);
            if (t20 == 7u)
            {
                eax = t20;
                edx = t21;
                goto L_100d5c01;
            }
            eax = t20;
            edx = t21;
E_100d5bf1:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            t22 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, edi));
            t23 = (*out_edx);
            if (t22 != 8u) goto L_100d5cae;
            eax = t22;
            edx = t23;
L_100d5c01: ;
E_100d5c01:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t24 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t25 = (*out_edx);
            if (t24 == 0u)
            {
                edx = t25;
                goto L_100d5c5d;
            }
            eax = t24;
            edx = t25;
E_100d5c0c:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t26 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t27 = (*out_edx);
            if (t26 == 0x2fu)
            {
                edx = t27;
                goto L_100d5c5d;
            }
            eax = t26;
            edx = t27;
E_100d5c18:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t28 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t29 = (*out_edx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t28));
            *out_edx = t29;
    t30 = (uint32_t)(uintptr_t)(XiActor_fn_10084330((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t28, eax, t28));
            t31 = (*out_edx);
            if ((uint8_t)t30 != 0u)
            {
                edx = t31;
                goto L_100d5c5d;
            }
            eax = t30;
            edx = t31;
E_100d5c2b:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t32 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t33 = (*out_edx);
            if (t32 == 0x30u)
            {
                edx = t33;
                goto L_100d5c5d;
            }
            eax = t32;
            edx = t33;
E_100d5c37:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t34 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t35 = (*out_edx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t34));
            *out_edx = t35;
    t36 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t34, eax, t34));
            t37 = (*out_edx);
            if ((uint8_t)t36 != 0u)
            {
                edx = t37;
                goto L_100d5c5d;
            }
            eax = t36;
            edx = t37;
E_100d5c4a:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t38 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
            t39 = (*out_edx);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t38));
            *out_edx = t39;
    t40 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t38, eax, (uint32_t)(uintptr_t)(self), t38));
            t41 = (*out_edx);
            if ((uint8_t)t40 == 0u) goto L_100d5cae;
            edx = t41;
L_100d5c5d: ;
E_100d5c5d:
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-96))));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            if (xi_ld16(XI_PTR(unsigned char *, edi) + (178)) == 0u)
            {
                x0 = (double)xi_ldf32(pnx_sp0 + (-92));
            }
            else
            {
                x0 = (double)xi_ldf32(pnx_sp0 + (-92));
E_100d5c84:
                x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032a404u)));
            }
E_100d5c8a:
            t42 = xi_ld32(pnx_sp0 + (-88));
            t43 = xi_ld32(pnx_sp0 + (-96));
            xi_stf32(self + (2124), (float)((float)x0));
            xi_st32(self + (2120), (uint32_t)(t43));
            xi_st32(self + (2128), (uint32_t)(t42));
            xi_st32(self + (2132), (uint32_t)(0u));
        }
    }
    goto L_100d5cae;
L_100d5e32: ;
E_100d5e32:
L_100d5e34: ;
E_100d5e34:
    d85 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (188)) - (double)xi_ldf32(pnx_sp0 + (-100)));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (188), (float)((float)d85));
    d86 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (188));
    if (!(d86 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
    }
    else
    {
E_100d5e5b:
        xi_st32(XI_PTR(unsigned char *, ebx) + (176), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035f5fcu))));
        xi_st32(XI_PTR(unsigned char *, ebx) + (180), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035f600u))));
        t87 = (XI_GLOBAL(uint32_t, 0x1035f604u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (184), (uint32_t)(t87));
        t88 = (XI_GLOBAL(uint32_t, 0x1035f608u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (188), (uint32_t)(t88));
        *out_eax = t88;
        *out_edx = t87;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
        t89 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t90 = (*out_edx);
        t91 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
        *out_edx = xi_ld32(self + (0));
        t92 = xi_ld32(self + (0));
    t93 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t94 = (*out_edx);
        t95 = xi_ld32(XI_PTR(unsigned char *, t93) + (4));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t95));
        *out_eax = t95;
        t96 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t95, t95, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        *out_edx = xi_ld32(self + (0));
        t97 = xi_ld32(self + (0));
    t98 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t97) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t99 = (*out_edx);
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t98));
        *out_edx = t99;
        t100 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t98));
        t101 = (*out_edx);
        xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx + 0xb0u));
        *out_edx = t101;
        t102 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), ebx + 0xb0u, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t103 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx) + (188), (uint32_t)(0u));
        (MathVector_Nop(), 0u);
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
    }
L_100d5ee5: ;
E_100d5ee5:
    *out_ebx = loc_68;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    return;
}
