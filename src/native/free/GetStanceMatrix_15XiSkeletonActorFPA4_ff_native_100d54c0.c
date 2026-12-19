/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d54c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetStanceMatrix_15XiSkeletonActorFPA4_ff_native_100d54c0.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzFQuat_SetQuatFromVector_Rad_10033420.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_inplace_100272b0.h"

void GetStanceMatrix_15XiSkeletonActorFPA4_ff_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[332];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 292;
double d102;
    double d103;
    double d24;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d34;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d7;
    double d88;
    double d96;
    double d97;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_d8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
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
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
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
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d54d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_100d54d3;
    case 0x100d551du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d551d;
    case 0x100d5528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5528;
    case 0x100d5538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5538;
    case 0x100d5544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5544;
    case 0x100d5553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5553;
    case 0x100d5565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5565;
    case 0x100d5576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5576;
    case 0x100d558cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d558c;
    case 0x100d5599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5599;
    case 0x100d55a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d55a8;
    case 0x100d55aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d55aa;
    case 0x100d55b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d55b4;
    case 0x100d55c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d55c2;
    case 0x100d55c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_100d55c5;
    case 0x100d55e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d55e8;
    case 0x100d563au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d563a;
    case 0x100d565cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d565c;
    case 0x100d56b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56b1;
    case 0x100d56bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56bc;
    case 0x100d56cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56cb;
    case 0x100d56d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56d7;
    case 0x100d56e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56e1;
    case 0x100d56edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56ed;
    case 0x100d56f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d56f7;
    case 0x100d5704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5704;
    case 0x100d570eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d570e;
    case 0x100d571bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d571b;
    case 0x100d5729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5729;
    case 0x100d5733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5733;
    case 0x100d5747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5747;
    case 0x100d5756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5756;
    case 0x100d576au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d576a;
    case 0x100d5779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5779;
    case 0x100d5845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5845;
    case 0x100d585cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d585c;
    case 0x100d5866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5866;
    case 0x100d5880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5880;
    case 0x100d588du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d588d;
    case 0x100d589cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d589c;
    case 0x100d58aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d58aa;
    case 0x100d58c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d58c8;
    case 0x100d58d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d58d6;
    case 0x100d58f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d58f2;
    case 0x100d5901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5901;
    case 0x100d590bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_d8 = xi_ld32(pnx_sp0 + (-216)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d590b;
    case 0x100d5916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_100d5916;
    case 0x100d5921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5921;
    case 0x100d592eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d592e;
    case 0x100d593au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d593a;
    case 0x100d5944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_100d5944;
    case 0x100d5949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5949;
    case 0x100d5958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d5958;
    case 0x100d596au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d596a;
    case 0x100d5980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5980;
    case 0x100d5991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_100d5991;
    default: break;
    }
E_100d54c0:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-264), xi_ld32(pnx_sp0 + (-212)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-108)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t1 = (*out_edx);
    edx = t1;
E_100d54d3:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x3f800000u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t2 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (528))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100d551d:
    xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    t5 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), eax, pnx_st, pnx_top, 0u);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    edx = t6;
    x0 = d7;
E_100d5528:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103313a4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103313a4u)), (*pnx_top), 0u, in_fswx);
E_100d55aa:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t19 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    t20 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (528))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_100d55b4:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t23 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t23;
E_100d55c2: ;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103313a4u)), (*pnx_top), 0u, in_fswx);
E_100d5538:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t8 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t8;
E_100d5544:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f060a92u));
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t9 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (528))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x3f060a92u));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
E_100d5553:
        xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t12 = KzFQuat_SetQuatFromVector_Rad(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), eax, 0x3f060a92u, 0x3f060a92u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
E_100d5565:
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        (BoneShadow_FromQuat(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)(pnx_sp0 + (-108)), pnx_st, pnx_top, 0u), 0u);
E_100d5576:
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t14 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
E_100d558c:
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t16 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
E_100d5599:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t18 = (KzFQuat_fn_10032a70(), 0u);
        eax = t18;
E_100d55a8: ;
    }
E_100d55c5:
    d24 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(self + (2088)));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d24));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-216)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), (uint32_t)(uintptr_t)(pnx_sp0 + (-44)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    ecx = t25;
    edx = t26;
E_100d55e8:
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) * (double)xi_ldf32(pnx_sp0 + (-140)));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(self + (2088)));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    d29 = (double)(float)xi_fr(pnx_fcw, d28 + d27);
    xi_stf32(pnx_sp0 + (-156), (float)((float)d29));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(self + (2088))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) * (double)xi_ldf32(pnx_sp0 + (-136))));
    xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d30));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(self + (2088))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) * (double)xi_ldf32(pnx_sp0 + (-132))));
    xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d31));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    t32 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 0u, pnx_st, pnx_top, 0u), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_100d563a:
    d34 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0x8);
    xi_st32(pnx_sp0 + (-232), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d34));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-228)));
    t35 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_100d565c:
    d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)arg_0x8);
    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(pnx_sp0 + (-204)));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    d39 = (double)(float)xi_fr(pnx_fcw, d38 + d37);
    xi_stf32(pnx_sp0 + (-200), (float)((float)d39));
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(pnx_sp0 + (-204))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)arg_0x8));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d40));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(pnx_sp0 + (-204))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)arg_0x8));
    xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d41));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-236)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-200)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
E_100d56b1:
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-240)));
    t44 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x82cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_100d56bc:
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-248)));
    t46 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), 0xbf800000u), 0u);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100d56cb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-216)));
    t48 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)))), 0u);
    eax = t48;
E_100d56d7:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t49 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t50 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_100d56e1:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-220), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t52 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t53 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), t52, t52, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t53;
E_100d56ed:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t54 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t55 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_100d56f7:
    t57 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t57));
    *out_eax = t57;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t58 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), t57, t57, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t58;
E_100d5704:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t59 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t60 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_100d570e:
    t62 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t62));
    *out_eax = t62;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t63 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), t62, t62, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_100d571b:
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t65 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184)), 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_ecx);
    eax = t65;
    ecx = t66;
E_100d5729:
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-184)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
E_100d5733:
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-220)));
    sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-124)), (uint32_t)(uintptr_t)(pnx_sp0 + (-200)), (uint32_t)(uintptr_t)(pnx_sp0 + (-184)), edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_edx);
    edx = t67;
E_100d5747:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-228)));
    vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-124)), (uint32_t)(uintptr_t)(pnx_sp0 + (-124)), (uint32_t)(uintptr_t)(pnx_sp0 + (-124)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
E_100d5756:
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-240)));
    sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-184)), (uint32_t)(uintptr_t)(pnx_sp0 + (-124)), (uint32_t)(uintptr_t)(pnx_sp0 + (-200)), edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t68 = (*out_ecx);
    ecx = t68;
E_100d576a:
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-248)));
    vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-184)), (uint32_t)(uintptr_t)(pnx_sp0 + (-184)), (uint32_t)(uintptr_t)(pnx_sp0 + (-184)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
E_100d5779:
    t69 = xi_ld32(pnx_sp0 + (-124));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t69));
    t70 = xi_ld32(pnx_sp0 + (-200));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t70));
    t71 = xi_ld32(pnx_sp0 + (-120));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t71));
    t72 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t72));
    t73 = xi_ld32(pnx_sp0 + (-184));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t73));
    t74 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t74));
    t75 = xi_ld32(pnx_sp0 + (-192));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    t76 = xi_ld32(pnx_sp0 + (-180));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t76));
    t77 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-216)));
    (KzObject_fn_10027d10(XI_CAST(struct KzObject *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-108)), ebx, 0u, edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100d5845:
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t78 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t79 = (*out_ecx);
    eax = t78;
    ecx = t79;
E_100d585c:
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-228)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-124)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
E_100d5866:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-232)));
    sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-44)), (uint32_t)(uintptr_t)(pnx_sp0 + (-124)), edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    ecx = t80;
    edx = t81;
E_100d5880:
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
    t82 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, pnx_st, pnx_top, 0u), 0u);
    eax = t82;
E_100d588d:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t83 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-216)));
    t84 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_100d589c:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    t86 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t87 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    ebx = eax;
    eax = t87;
E_100d58aa:
    d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20)));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d88));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t89 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t90 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_100d58c8:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t92 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-216)));
    t93 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    ecx = t94;
    edx = t95;
    ebx = eax;
    eax = t93;
E_100d58d6:
    d96 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)));
    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d96));
    d97 = xi_fr(pnx_fcw, d96 / (double)xi_ldf32(pnx_sp0 + (-168)));
    if (!(d97 < (double)(XI_GLOBAL(float, 0x103313a0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d97, (double)(XI_GLOBAL(float, 0x103313a0u)), (*pnx_top), 1u, in_fswx);
        ebx = xi_ld32(pnx_sp0 + (-216));
        x0 = d97;
        goto L_100d5921;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d97, (double)(XI_GLOBAL(float, 0x103313a0u)), (*pnx_top), 1u, in_fswx);
    ebx = xi_ld32(pnx_sp0 + (-216));
    x0 = d97;
E_100d58f2:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_100d5921;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100d5901:
    xi_st32(self + (2088), (uint32_t)(0x3f800000u));
L_100d590b: ;
E_100d590b:
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-212)));
    (MathVector_Nop(), 0u);
E_100d5916:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-208));
    *out_edi = xi_ld32(pnx_sp0 + (-212));
    return;
L_100d5921: ;
E_100d5921:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100d593a:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0x1035f5f0u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
        loc_d8 = 0x1035f5f0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100d592e:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0x1035f5e4u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
        loc_d8 = 0x1035f5e4u;
    }
E_100d5944:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), loc_d8, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t98 = (*out_edx);
    edx = t98;
E_100d5949:
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    t99 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t99;
E_100d5958:
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    t100 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), pnx_st, pnx_top, 0u);
    t101 = (*out_edx);
    d102 = xi_fpop(pnx_st, pnx_top);
    eax = t100;
    edx = t101;
    x0 = d102;
E_100d596a:
    d103 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(self + (2088), (float)((float)x0));
    if (!(x0 < d103))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d103, (*pnx_top), 1u, in_fswx);
        goto L_100d590b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d103, (*pnx_top), 1u, in_fswx);
E_100d5980:
    xi_stf32(self + (2088), (float)((float)-x0));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
    (MathVector_Nop(), 0u);
E_100d5991:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-208));
    *out_edi = xi_ld32(pnx_sp0 + (-212));
    return;
}
