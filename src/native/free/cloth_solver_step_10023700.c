/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10023700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cloth_solver_step_10023700.h"
#include "Mem_AllocObject_10028640.h"
#include "SkinVerticesFinish_Commit_10023bd0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_10026fa0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

void cloth_solver_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
double d13;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d39;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d70;
    double d71;
    double d72;
    double d93;
    double d94;
    double d95;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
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
    uint32_t t7;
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
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10023740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_10023740;
    case 0x1002374au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1002374a;
    case 0x10023758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023758;
    case 0x10023762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023762;
    case 0x1002376cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002376c;
    case 0x10023773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023773;
    case 0x10023797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023797;
    case 0x100237b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100237b2;
    case 0x100237c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100237c1;
    case 0x100237d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100237d1;
    case 0x100237fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100237fd;
    case 0x10023815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023815;
    case 0x10023820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023820;
    case 0x10023823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023823;
    case 0x10023837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10023837;
    case 0x10023852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10023852;
    case 0x10023860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10023860;
    case 0x1002386eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002386e;
    case 0x10023878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023878;
    case 0x1002387fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002387f;
    case 0x10023886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023886;
    case 0x100238aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100238aa;
    case 0x100238c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100238c5;
    case 0x100238d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100238d4;
    case 0x100238e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100238e4;
    case 0x10023910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023910;
    case 0x10023928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023928;
    case 0x10023933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023933;
    case 0x10023936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023936;
    case 0x10023953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10023953;
    case 0x10023979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023979;
    case 0x10023989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023989;
    case 0x10023991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10023991;
    case 0x100239b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100239b0;
    case 0x10023a00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a00;
    case 0x10023a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023a0f;
    case 0x10023a23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023a23;
    case 0x10023a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a3e;
    case 0x10023a45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a45;
    case 0x10023a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a54;
    case 0x10023a57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a57;
    case 0x10023a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a5f;
    case 0x10023a6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a6e;
    case 0x10023a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023a73;
    case 0x10023a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023a75;
    case 0x10023a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10023a92;
    case 0x10023aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10023aad;
    case 0x10023af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023af6;
    case 0x10023b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023b05;
    case 0x10023b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023b19;
    case 0x10023b34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b34;
    case 0x10023b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b3f;
    case 0x10023b4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b4e;
    case 0x10023b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b51;
    case 0x10023b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b55;
    case 0x10023b64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b64;
    case 0x10023b69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10023b69;
    case 0x10023b6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10023b6b;
    case 0x10023b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10023b88;
    case 0x10023b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10023b97;
    case 0x10023bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10023bb2;
    case 0x10023bbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10023bbd;
    case 0x10023bc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10023bc0;
    default: break;
    }
E_10023700:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    t1 = arg4 + xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)) * 0x3cu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (308));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
    if ((int32_t)xi_ld16(self + (90)) >= (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)))
    {
        ebx = xi_ld16(self + (90));
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_34 = t1;
        loc_3c = t2;
    }
    else
    {
        ecx = t2;
        ebx = xi_ld16(self + (90));
        loc_34 = t1;
        loc_3c = t2;
E_10023740:
        edx = ebx * 0xfu;
        esi = arg4 + ebx * 0x3cu + 0x24u;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
L_1002374a: ;
E_1002374a:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi - 0xcu));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi - 0x18u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-76)));
        (vec3_sub(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, esi - 0x18u), XI_CAST(uint32_t *, esi - 0xcu)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        ebp = esi - 0x18u;
E_10023758:
        t5 = xi_ld32(self + (112));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
        (vec3_scale_inplace(XI_CAST(uint32_t *, esi), t5), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
E_10023762:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(esi - 0xcu));
        *out_eax = esi - 0xcu;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
        t8 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, esi - 0xcu), ebp, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
E_1002376c:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(ebp));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
        t11 = (vec3_add_inplace(XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, esi)), 0u);
        eax = t11;
E_10023773:
        t12 = arg_0x4;
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) * (double)(XI_GLOBAL(float, 0x1032a378u))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-20)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-20), (float)((float)d13));
        if (xi_ld8(XI_PTR(unsigned char *, t12) + (380)) != 0u)
        {
            ecx = t12;
        }
        else
        {
            ecx = t12;
E_10023797:
            t14 = (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x124u;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(esi + 0xcu));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-76)));
            t15 = (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, esi + 0xcu), XI_CAST(uint32_t *, t14)), 0u);
            eax = t15;
E_100237b2:
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
            t16 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), pnx_st, pnx_top, 0u);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            d19 = xi_fpop(pnx_st, pnx_top);
            eax = t16;
            ecx = t17;
            edx = t18;
            x0 = d19;
E_100237c1:
            if (x0 < (double)(XI_GLOBAL(float, 0x10329a18u)))
            {
E_100237d1:
                d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (292)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)));
                xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d20));
                d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (296)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)));
                xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d21));
                d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (300)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)));
                xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d22));
            }
E_100237fd:
            d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)(XI_GLOBAL(float, 0x1032a378u)));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d23));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-76)));
            t24 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), cow_f2bits((double)(float)d23)), 0u);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
E_10023815:
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
            (vec3_add_inplace(XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
            t26 = (*out_ecx);
            ecx = t26;
E_10023820: ;
        }
E_10023823:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (0)))
        {
            edx = xi_ld32(self + (66));
            ebx = ebx + 1u;
            esi = esi + 0x3cu;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            goto L_1002374a;
        }
        ebx = ebx + 1u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
E_10023837:
    t27 = xi_ld16(self + (92));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t27));
    if ((int32_t)t27 < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2)))
    {
        eax = t27;
        edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2));
        loc_38 = t27;
E_10023852:
        ecx = loc_34;
        esi = eax * 0x3cu + loc_34 + 0x24u;
        eax = eax * 0xfu;
L_10023860: ;
E_10023860:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi - 0xcu));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi - 0x18u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
        t28 = (vec3_sub(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, esi - 0x18u), XI_CAST(uint32_t *, esi - 0xcu)), 0u);
        t29 = (*out_ecx);
        eax = t28;
        ecx = t29;
        ebx = esi - 0x18u;
        ebp = esi - 0xcu;
E_1002386e:
        t30 = xi_ld32(self + (112));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t30;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
        t31 = (vec3_scale_inplace(XI_CAST(uint32_t *, esi), t30), 0u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_10023878:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));
        t34 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebp), ebx, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
E_1002387f:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(ebx));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
        (vec3_add_inplace(XI_CAST(uint32_t *, ebx), XI_CAST(uint32_t *, esi)), 0u);
        t37 = (*out_ecx);
        ecx = t37;
E_10023886:
        t38 = arg_0x4;
        d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (116)) * (double)(XI_GLOBAL(float, 0x1032a378u))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-20)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-20), (float)((float)d39));
        if (xi_ld8(XI_PTR(unsigned char *, t38) + (380)) == 0u)
        {
            eax = t38;
E_100238aa:
            t40 = (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x124u;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t40));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(esi + 0xcu));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-76)));
            (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, esi + 0xcu), XI_CAST(uint32_t *, t40)), 0u);
            t41 = (*out_edx);
            edx = t41;
            ebp = esi + 0xcu;
E_100238c5:
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
            t42 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), pnx_st, pnx_top, 0u);
            t43 = (*out_ecx);
            d44 = xi_fpop(pnx_st, pnx_top);
            eax = t42;
            ecx = t43;
            x0 = d44;
E_100238d4:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x10329a18u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
E_100238e4:
                d45 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (292)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)));
                xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d45));
                d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (296)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)));
                xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d46));
                d47 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (300)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)));
                xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d47));
                eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
            }
E_10023910:
            d48 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)(XI_GLOBAL(float, 0x1032a378u)));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d48));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-76)));
            (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), cow_f2bits((double)(float)d48)), 0u);
            t49 = (*out_ecx);
            t50 = (*out_edx);
            ecx = t49;
            edx = t50;
E_10023928:
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
            (vec3_add_inplace(XI_CAST(uint32_t *, ebx), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
E_10023933: ;
        }
E_10023936:
        t51 = xi_ld32(pnx_sp0 + (-56)) + 1u;
        t52 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t51));
        if ((int32_t)(t52 + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2)))
        {
            eax = t51;
            ecx = xi_ld32(self + (66));
            edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (66))) + (2));
            esi = esi + 0x3cu;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = t51;
            goto L_10023860;
        }
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
    }
E_10023953:
    XI_GLOBAL(uint8_t, 0x10456e3cu) = (uint8_t)(1u);
;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(4u));
    t53 = (uint32_t)((int32_t)(xi_ld16(self + (100)) + xi_ld16(self + (102)) + ((uint32_t)((int32_t)(xi_ld16(self + (100)) + xi_ld16(self + (102))) >> 0x1fu) & 3u)) >> 2u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t53));
    t54 = xi_ld16(self + (100));
    t55 = xi_ld16(self + (102));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
    t56 = Mem_AllocObject(XI_CAST(unsigned char *, t54), t53, 4u, (uint32_t)((int32_t)(t54 + t55) >> 0x1fu) & 3u, (uint32_t)((int32_t)(t54 + t55) >> 0x1fu) & 3u, (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_10023979:
    XI_GLOBAL(uint32_t, 0x10456e38u) = (uint32_t)(eax);
;
    if (eax != 0u)
    {
E_10023989:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
        loc_38 = 4u;
L_10023991: ;
E_10023991:
        t59 = xi_ld16(self + (100));
        t60 = xi_ld32(self + (94));
        arg_0x4 = (uint32_t)(0u);
        if ((int32_t)(t59 >> 2u) <= 0)
        {
            ebp = t60 + (t59 >> 2u) * 8u;
            esi = t60;
            goto L_10023a92;
        }
        ebp = t60 + (t59 >> 2u) * 8u;
        esi = t60;
L_100239b0: ;
E_100239b0:
        t61 = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t62));
        t63 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t63));
        t64 = arg4 + (t61 & 0x7fffu) * 0x3cu + 0xcu;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t64));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t64));
        t65 = arg4 + (t63 & 0x7fffu) * 0x3cu + 0xcu;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t65));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, t65), XI_CAST(uint32_t *, t64)), 0u);
        t66 = (*out_edx);
        edx = t66;
        ebx = t61;
E_10023a00:
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
        t67 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), pnx_st, pnx_top, 0u);
        t68 = (*out_ecx);
        t69 = (*out_edx);
        d70 = xi_fpop(pnx_st, pnx_top);
        eax = t67;
        ecx = t68;
        edx = t69;
        x0 = d70;
E_10023a0f:
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            x0 = xi_fr(pnx_fcw, sqrt(x0));
E_10023a73: ;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = xi_fr(pnx_fcw, sqrt(x0));
E_10023a23:
            d71 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) - x0);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
            d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * (double)xi_ldf32(self + (104))) / x0);
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d72));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-76)));
            (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), cow_f2bits((double)(float)d72)), 0u);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            ecx = t73;
            edx = t74;
E_10023a3e:
            if ((int8_t)(ebx >> 8u) >= 0)
            {
E_10023a45:
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                t75 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t75));
                *out_ecx = t75;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                (Vec3_SubInPlace(XI_CAST(uint32_t *, t75), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
                t76 = (*out_ecx);
                t77 = (*out_edx);
                ecx = t76;
                edx = t77;
E_10023a54: ;
            }
E_10023a57:
            if ((int8_t)(xi_ld32(pnx_sp0 + (-48)) >> 8u) >= 0)
            {
E_10023a5f:
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                t78 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t78));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                (vec3_add_inplace(XI_CAST(uint32_t *, t78), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
                t79 = (*out_edx);
                edx = t79;
E_10023a6e: ;
            }
        }
E_10023a75:
        t80 = arg_0x4 + 1u;
        t81 = xi_ld16(self + (100));
        t82 = arg_0x4;
        arg_0x4 = (uint32_t)(t80);
        if ((int32_t)(t82 + 1u) < (int32_t)(t81 >> 2u))
        {
            ecx = t81 >> 2u;
            esi = esi + 8u;
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            goto L_100239b0;
        }
        ecx = t81 >> 2u;
        esi = esi + 8u;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
L_10023a92: ;
E_10023a92:
        t83 = xi_ld16(self + (102));
        arg_0x4 = (uint32_t)(0u);
        if ((t83 & 0xfffcu) == 0u)
        {
            edx = t83 & 0xfffcu;
            goto L_10023b88;
        }
L_10023aad: ;
E_10023aad:
        t84 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t84));
        t85 = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (0));
        t86 = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (2));
        t87 = arg4 + (t85 & 0x7fffu) * 0x3cu + 0xcu;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t87));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t87));
        t88 = arg4 + (t86 & 0x7fffu) * 0x3cu + 0xcu;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t88));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t88));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, t88), XI_CAST(uint32_t *, t87)), 0u);
        t89 = (*out_ecx);
        ecx = t89;
        ebx = t86;
        esi = t85;
E_10023af6:
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-88)));
        t90 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), pnx_st, pnx_top, 0u);
        t91 = (*out_ecx);
        t92 = (*out_edx);
        d93 = xi_fpop(pnx_st, pnx_top);
        eax = t90;
        ecx = t91;
        edx = t92;
        x0 = d93;
E_10023b05:
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            x0 = xi_fr(pnx_fcw, sqrt(x0));
E_10023b69: ;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)(XI_GLOBAL(float, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = xi_fr(pnx_fcw, sqrt(x0));
E_10023b19:
            d94 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - x0);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
            d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d94 * (double)xi_ldf32(self + (108))) / x0);
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d95));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-76)));
            t96 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), cow_f2bits((double)(float)d95)), 0u);
            t97 = (*out_ecx);
            t98 = (*out_edx);
            eax = t96;
            ecx = t97;
            edx = t98;
E_10023b34:
            if ((esi & 0x8000u) == 0u)
            {
E_10023b3f:
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                t99 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t99));
                *out_eax = t99;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                t100 = (Vec3_SubInPlace(XI_CAST(uint32_t *, t99), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
                t101 = (*out_edx);
                eax = t100;
                edx = t101;
E_10023b4e: ;
            }
E_10023b51:
            if ((int8_t)(ebx >> 8u) >= 0)
            {
E_10023b55:
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                t102 = xi_ld32(pnx_sp0 + (-48));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t102));
                *out_edx = t102;
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                (vec3_add_inplace(XI_CAST(uint32_t *, t102), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
                t103 = (*out_edx);
                edx = t103;
E_10023b64: ;
            }
        }
E_10023b6b:
        t104 = arg_0x4 + 1u;
        t105 = xi_ld16(self + (102));
        t106 = arg_0x4;
        arg_0x4 = (uint32_t)(t104);
        if ((int32_t)(t106 + 1u) < (int32_t)(t105 >> 2u))
        {
            ebp = ebp + 8u;
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            goto L_10023aad;
        }
        ecx = t105 >> 2u;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
L_10023b88: ;
E_10023b88:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 - 1u));
        if (loc_38 != 1u)
        {
            loc_38 = loc_38 - 1u;
            goto L_10023991;
        }
E_10023b97:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
        *out_edx = arg2;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        (SkinVerticesFinish_Commit(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, arg3, arg4, arg5, in_fswx, ebp, ebx, in_edi, esi, arg2, arg3, arg4, arg5, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t107 = (*out_ecx);
        t108 = (*out_edx);
        ecx = t107;
        edx = t108;
E_10023bb2:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-80), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456e38u))));
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456e38u))), edx, (XI_GLOBAL(uint32_t, 0x10456e38u))), 0u);
E_10023bbd: ;
    }
E_10023bc0:
    *out_ebx = xi_ld32(pnx_sp0 + (-64));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = xi_ld32(pnx_sp0 + (-68));
    return;
}
