/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac5a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_XiDoorActor_empty_vslot162_100ac5a0.h"
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPos_10028230.h"
#include "KzObject_fn_10027d10_10027d10.h"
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

void XiDoorActor_XiDoorActor_empty_vslot162(uint32_t pnx_entry, struct XiDoorActor *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[396];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 356;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_100;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uint32_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
    uint32_t loc_fc;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t43;
    uint32_t t46;
    uint32_t t49;
    uint32_t t5;
    uint32_t t52;
    uint32_t t55;
    uint32_t t58;
    uint32_t t6;
    uint32_t t61;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ac5bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100ac5bb;
    case 0x100ac5c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100ac5c0;
    case 0x100ac5c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100ac5c7;
    case 0x100ac5d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100ac5d2;
    case 0x100ac5dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_100ac5da;
    case 0x100ac647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); goto E_100ac647;
    case 0x100ac65cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_100ac65c;
    case 0x100ac69cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); goto E_100ac69c;
    case 0x100ac6b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); goto E_100ac6b2;
    case 0x100ac6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); goto E_100ac6ba;
    case 0x100ac723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_100ac723;
    case 0x100ac750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; goto E_100ac750;
    case 0x100ac758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_100ac758;
    case 0x100ac769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_100ac769;
    case 0x100ac771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); goto E_100ac771;
    case 0x100ac782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); goto E_100ac782;
    case 0x100ac78au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_100ac78a;
    case 0x100ac79bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_100ac79b;
    case 0x100ac7a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_100ac7a3;
    case 0x100ac7b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_100ac7b2;
    case 0x100ac7bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_100ac7ba;
    case 0x100ac7c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_100ac7c9;
    case 0x100ac7d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_100ac7d1;
    case 0x100ac7e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_100ac7e0;
    case 0x100ac7e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100ac7e8;
    case 0x100ac7f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_100ac7f7;
    case 0x100ac7ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_100ac7ff;
    case 0x100ac80eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_100ac80e;
    case 0x100ac825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); goto E_100ac825;
    case 0x100ac8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; goto E_100ac8a1;
    case 0x100ac8c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct XiDoorActor *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_100ac8c2;
    default: break;
    }
E_100ac5a0:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (-328), xi_ld32(pnx_sp0 + (-288)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (328))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        ecx = t3;
        edx = t4;
        edi = 0u;
    }
    else
    {
        ecx = t3;
        edx = t4;
E_100ac5bb:
        edi = 1u;
    }
E_100ac5c0:
    if ((self->field_0x70) == 0u)
    {
        eax = (self->field_0x70);
        ebp = 0u;
    }
    else
    {
        eax = (self->field_0x70);
E_100ac5c7:
        t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (304)) & 1u;
        ebp = t5;
    }
E_100ac5d2:
    if (edi != 0u)
    {
        loc_118 = in_ebp;
        loc_11c = in_esi;
        loc_120 = in_edi;
        goto L_100ac8c2;
    }
E_100ac5da:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t6 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t13));
    *out_edx = t14;
    t15 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), t13, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t18));
    t20 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t18, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), (uint32_t)(uintptr_t)(self + 0xd4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (28)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (28));
        edx = t21;
        goto L_100ac69c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (28));
    ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    edx = t21;
E_100ac647:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t22 = XiZone_fn_1018b8f0(XI_CAST(struct XiZone *, ecx), 0u, 0u, 0u, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    d25 = (double)xi_ldf32(pnx_sp0 + (-136));
    if (!(d24 < d25))
    {
        eax = (t22 & 0xffff0000u) | (uint16_t)xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx);
        edx = t23;
        goto L_100ac6b2;
    }
    eax = (t22 & 0xffff0000u) | (uint16_t)xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx);
    edx = t23;
L_100ac65c: ;
E_100ac65c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t83 = (MathVector_Nop(), 0u);
    t84 = (*out_edx);
    *out_edx = t84;
    t85 = (MathVector_Nop(), 0u);
    t86 = (*out_edx);
    *out_edx = t86;
    t87 = (MathVector_Nop(), 0u);
    t88 = (*out_edx);
    t89 = (self->field_0xb2);
    self->field_0xb0 = (uint8_t)(1u);
;
    t90 = xi_ld32(pnx_sp0 + (-288));
    self->field_0xb2 = (uint8_t)((uint8_t)(t89 | 1u));
;
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = t90;
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    *out_edx = t88;
    ((t87 | t89) & 0xffffff00u) | (uint8_t)(t89 | 1u); return;
L_100ac69c: ;
E_100ac69c:
    d26 = (double)xi_ldf32(pnx_sp0 + (-136));
    if ((xi_fsw(d26, (double)(XI_GLOBAL(float, 0x1032a3c8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d26, (double)(XI_GLOBAL(float, 0x1032a3c8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100ac65c;
    }
    eax = xi_fsw(d26, (double)(XI_GLOBAL(float, 0x1032a3c8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_100ac6b2: ;
E_100ac6b2:
    if (ebp != 0u) goto L_100ac8a1;
E_100ac6ba:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t27 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)))), 0u);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    *out_edx = t28;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t29;
    t30 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u, edi, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t32 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u, edi, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1035bd98u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    (CXiSkeletonActor_do_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x1035bd98u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    t35 = (Gfx_NdcToScreen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), pnx_st, pnx_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-292)));
    fn_10026e90((uint32_t)(uintptr_t)(pnx_sp0 + (-240)), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    edx = t36;
    edi = 0x1035bda8u;
    loc_100 = xi_ld32(pnx_sp0 + (-256));
    loc_fc = xi_ld32(pnx_sp0 + (-252));
    loc_f8 = xi_ld32(pnx_sp0 + (-248));
    loc_f4 = xi_ld32(pnx_sp0 + (-244));
    loc_f0 = xi_ld32(pnx_sp0 + (-240));
    loc_ec = xi_ld32(pnx_sp0 + (-236));
    loc_e8 = xi_ld32(pnx_sp0 + (-232));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
L_100ac723: ;
E_100ac723:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-288)));
    t37 = (CXiSkeletonActor_do_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_edx = t38;
    t39 = (Gfx_NdcToScreen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), pnx_st, pnx_top, 0u), 0u);
    t40 = (*out_edx);
    d41 = (double)xi_ldf32(pnx_sp0 + (-256));
    d42 = (double)xi_ldf32(pnx_sp0 + (-276));
    if ((xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t40;
        loc_100 = xi_ld32(pnx_sp0 + (-256));
    }
    else
    {
        eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ac750:
        t43 = xi_ld32(pnx_sp0 + (-276));
        xi_st32(pnx_sp0 + (-256), (uint32_t)(t43));
        edx = t43;
        loc_100 = t43;
    }
E_100ac758:
    d44 = (double)xi_ldf32(pnx_sp0 + (-252));
    d45 = (double)xi_ldf32(pnx_sp0 + (-272));
    if ((xi_fsw(d44, d45, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d44, d45, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_fc = xi_ld32(pnx_sp0 + (-252));
    }
    else
    {
E_100ac769:
        t46 = xi_ld32(pnx_sp0 + (-272));
        xi_st32(pnx_sp0 + (-252), (uint32_t)(t46));
        eax = t46;
        loc_fc = t46;
    }
E_100ac771:
    d47 = (double)xi_ldf32(pnx_sp0 + (-248));
    d48 = (double)xi_ldf32(pnx_sp0 + (-268));
    if ((xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_f8 = xi_ld32(pnx_sp0 + (-248));
    }
    else
    {
        eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ac782:
        t49 = xi_ld32(pnx_sp0 + (-268));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t49));
        loc_f8 = t49;
    }
E_100ac78a:
    d50 = (double)xi_ldf32(pnx_sp0 + (-244));
    d51 = (double)xi_ldf32(pnx_sp0 + (-264));
    if ((xi_fsw(d50, d51, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d50, d51, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
    }
    else
    {
        eax = xi_fsw(d50, d51, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ac79b:
        t52 = xi_ld32(pnx_sp0 + (-264));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t52));
        edx = t52;
        loc_f4 = t52;
    }
E_100ac7a3:
    d53 = (double)xi_ldf32(pnx_sp0 + (-240));
    d54 = (double)xi_ldf32(pnx_sp0 + (-276));
    if (!(d53 < d54))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d53, d54, (*pnx_top), 0u, in_fswx);
        loc_f0 = xi_ld32(pnx_sp0 + (-240));
    }
    else
    {
E_100ac7b2:
        t55 = xi_ld32(pnx_sp0 + (-276));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t55));
        eax = t55;
        loc_f0 = t55;
    }
E_100ac7ba:
    d56 = (double)xi_ldf32(pnx_sp0 + (-236));
    d57 = (double)xi_ldf32(pnx_sp0 + (-272));
    if (!(d56 < d57))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d56, d57, (*pnx_top), 0u, in_fswx);
        loc_ec = xi_ld32(pnx_sp0 + (-236));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d56, d57, (*pnx_top), 0u, in_fswx);
E_100ac7c9:
        t58 = xi_ld32(pnx_sp0 + (-272));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t58));
        loc_ec = t58;
    }
E_100ac7d1:
    d59 = (double)xi_ldf32(pnx_sp0 + (-232));
    d60 = (double)xi_ldf32(pnx_sp0 + (-268));
    if (!(d59 < d60))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx);
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx);
E_100ac7e0:
        t61 = xi_ld32(pnx_sp0 + (-268));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t61));
        edx = t61;
        loc_e8 = t61;
    }
E_100ac7e8:
    d62 = (double)xi_ldf32(pnx_sp0 + (-228));
    d63 = (double)xi_ldf32(pnx_sp0 + (-264));
    if (!(d62 < d63))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d62, d63, (*pnx_top), 0u, in_fswx);
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
    }
    else
    {
E_100ac7f7:
        t64 = xi_ld32(pnx_sp0 + (-264));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t64));
        eax = t64;
        loc_e4 = t64;
    }
E_100ac7ff:
    if ((int32_t)(edi + 0x10u) < (int32_t)0x1035be18u)
    {
        edi = edi + 0x10u;
        goto L_100ac723;
    }
E_100ac80e:
    if ((xi_fsw(cow_bits2f(loc_f8), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_f8), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100ac65c;
    }
E_100ac825:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(loc_ec));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(loc_100));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(loc_fc));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-304), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d58u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-308), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(loc_f0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10456d50u));
    *out_ecx = loc_f0;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10456d58u));
    t65 = (XI_GLOBAL(uint32_t, 0x10456d50u));
    t66 = (XI_GLOBAL(uint32_t, 0x10456d58u));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-308)));
    t67 = (app_get_bg_height((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint16_t)t67));
    d70 = (double)(float)(double)(int32_t)(uint16_t)t67;
    xi_stf32(pnx_sp0 + (-312), (float)((float)d70));
    *out_eax = (uint16_t)t67;
    *out_ecx = t68;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-312)));
    t71 = (app_get_bg_width((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t72 = (*out_ecx);
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint16_t)t71));
    d73 = (double)(float)(double)(int32_t)(uint16_t)t71;
    xi_stf32(pnx_sp0 + (-316), (float)((float)d73));
    t74 = xi_ld32(pnx_sp0 + (-248));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    *out_eax = (uint16_t)t71;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-288)));
    t75 = occlusion_query_entry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224)), t74, cow_f2bits(d73), xi_ld32(pnx_sp0 + (-312)), xi_ld32(pnx_sp0 + (-308)), xi_ld32(pnx_sp0 + (-304)), 1u, 1u, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_edx);
    if (t75 == 0u)
    {
        eax = t75;
        edx = t76;
        goto L_100ac65c;
    }
    eax = t75;
    edx = t76;
L_100ac8a1: ;
E_100ac8a1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t77 = (MathVector_Nop(), 0u);
    t78 = (*out_edx);
    *out_edx = t78;
    t79 = (MathVector_Nop(), 0u);
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = (MathVector_Nop(), 0u);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
L_100ac8c2: ;
E_100ac8c2:
    t91 = (self->field_0xb2);
    self->field_0xb2 = (uint8_t)(t91 & 0xfeu);
;
    *out_esi = loc_11c;
    *out_edi = loc_120;
    *out_ebp = loc_118;
    *out_edx = edx;
    return;
}
