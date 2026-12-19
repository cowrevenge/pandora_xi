/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_CXiActor_FindNearestToTarget_10083f20.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "Mat4_SetRow3_10027cd0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetId_10082fa0.h"
#include "XiActor_GetNext_10085270.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t XiActor_CXiActor_FindNearestToTarget(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
double d43;
    double d46;
    double d47;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_54;
    double loc_58_f;
    uint32_t loc_68;
    uint32_t loc_6c;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10083f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10083f2e;
    case 0x10083f34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10083f34;
    case 0x10083f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10083f39;
    case 0x10083f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f43;
    case 0x10083f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f4c;
    case 0x10083f56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f56;
    case 0x10083f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f63;
    case 0x10083f6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f6d;
    case 0x10083f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f77;
    case 0x10083f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f80;
    case 0x10083f95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083f95;
    case 0x10083fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083fa1;
    case 0x10083fabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083fab;
    case 0x10083fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_10083fb1;
    case 0x10083fbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083fbb;
    case 0x10083fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083fc8;
    case 0x10083fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083fd8;
    case 0x10083fdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083fdc;
    case 0x10083febu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083feb;
    case 0x10083ff3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10083ff3;
    case 0x10084003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084003;
    case 0x10084007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084007;
    case 0x10084011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084011;
    case 0x10084015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084015;
    case 0x1008401fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008401f;
    case 0x10084023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084023;
    case 0x1008402bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008402b;
    case 0x1008402du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008402d;
    case 0x10084037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084037;
    case 0x1008403bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008403b;
    case 0x10084041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084041;
    case 0x10084044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084044;
    case 0x10084048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084048;
    case 0x1008404cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008404c;
    case 0x10084050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084050;
    case 0x10084055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084055;
    case 0x1008405bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008405b;
    case 0x10084060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084060;
    case 0x10084062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084062;
    case 0x10084064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084064;
    case 0x1008407bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008407b;
    case 0x10084082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10084082;
    case 0x1008408cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008408c;
    case 0x1008409bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1008409b;
    case 0x100840acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100840ac;
    case 0x100840bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100840bb;
    case 0x100840cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100840cb;
    case 0x100840d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100840d5;
    case 0x100840d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_100840d7;
    case 0x100840deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100840de;
    case 0x100840e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100840e8;
    case 0x100840eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100840ea;
    case 0x100840f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_100840f3;
    default: break;
    }
E_10083f20:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-96)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10083f2e:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10083f39;
    }
E_10083f34:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10083f39: ;
E_10083f39:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    t3 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10083f43:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t5 = (*out_edx);
    edx = t5;
E_10083f4c:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_10083f56:
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t9));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t10 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t9, t9, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t10;
E_10083f63:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10083f6d:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t14 = Mat4_SetRow3(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10083f77:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t16 = (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_10083f80:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x451c4000u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t19 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, (*out_ecx), (*out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10083f95:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    *out_eax = eax;
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t23 = (XiActor_GetHead((*out_eax), (*out_ecx), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    edi = t22;
E_10083fa1:
    if (eax == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        esi = eax;
E_10083fab:
        xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebp));
        ebx = in_ebx;
        loc_68 = in_ebx;
        loc_6c = in_ebp;
L_10083fb1: ;
E_10083fb1:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
        t26 = (XiActor_GetId(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_10083fbb:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        t29 = (XiActor_GetId(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t30 = (*out_edx);
        edx = t30;
        ebx = (ebx & 0xffffff00u) | (eax & 0xff000000u) == 0u;
        eax = t29;
E_10083fc8:
        xi_st8(pnx_sp0 + (-89), (uint8_t)((eax & 0xff000000u) != 0u));
        if (edi == 0u)
        {
            eax = eax & 0xffffff00u;
        }
        else
        {
            eax = eax & 0xffffff00u;
E_10083fd8:
            if (edx != 0u)
            {
E_10083fdc:
                if ((xi_ld32(XI_PTR(unsigned char *, edi) + (464)) & 0x400u) == 0u)
                {
                    eax = 0x400u;
                    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (464));
                    goto L_10084007;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (464));
E_10083feb:
                if ((xi_ld32(XI_PTR(unsigned char *, edx) + (464)) & 0x400u) == 0u)
                {
                    eax = 0x400u;
                    goto L_10084007;
                }
E_10083ff3:
                if (xi_ld8(XI_PTR(unsigned char *, edi) + (511)) != xi_ld8(XI_PTR(unsigned char *, edx) + (511)))
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, edi) + (511)) | 0x400u;
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
                    goto L_10084007;
                }
                eax = xi_ld8(XI_PTR(unsigned char *, edi) + (511)) | 0x400u;
E_10084003:
                eax = eax & 0xffffff00u;
            }
        }
L_10084048: ;
E_10084048:
        if (arg3 != 0u) goto L_10084050;
E_1008404c:
        zf = (uint8_t)ebx == 0u;
L_10084062: ;
E_10084062:
        if (zf)
        {
            loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            goto L_100840d7;
        }
L_10084064: ;
E_10084064:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
        t35 = xi_ld32(pnx_sp0 + (-80));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(esi));
        *out_eax = t35;
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        t36 = CXiActor_ComputeDrawState(0u, esi, t35, arg1, arg2, 1u, ebp, ebx, ecx, edi, edx, esi, in_fswx, ebp, edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
E_1008407b:
        if ((uint8_t)eax == 0u)
        {
            loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
        }
        else
        {
E_10084082:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
            t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
E_1008408c:
            xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
            t41 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t42 = (*out_edx);
            eax = t41;
            edx = t42;
E_1008409b:
            d43 = (double)xi_ldf32(pnx_sp0 + (-76));
            if (d43 < (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100840ac:
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
                t44 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), pnx_st, pnx_top, 0u);
                t45 = (*out_edx);
                d46 = xi_fpop(pnx_st, pnx_top);
                eax = t44;
                edx = t45;
                x0 = d46;
E_100840bb:
                d47 = (double)xi_ldf32(pnx_sp0 + (-88));
                if (!(x0 < d47))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d47, (*pnx_top), 1u, in_fswx);
E_100840d5:
                    loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
                    loc_54 = xi_ld32(pnx_sp0 + (-84));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d47, (*pnx_top), 1u, in_fswx);
E_100840cb:
                    xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)x0));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
                    loc_58_f = (double)(float)x0;
                    loc_54 = esi;
                }
            }
        }
L_100840d7: ;
E_100840d7:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
        t48 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), eax, esi, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
E_100840de:
        if (eax != 0u)
        {
            esi = eax;
            loc_68 = xi_ld32(pnx_sp0 + (-104));
            loc_6c = xi_ld32(pnx_sp0 + (-108));
            goto L_10083fb1;
        }
E_100840e8:
        ebx = xi_ld32(pnx_sp0 + (-104));
        ebp = xi_ld32(pnx_sp0 + (-108));
    }
E_100840ea:
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-100)));
    (MathVector_Nop(), 0u);
E_100840f3:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = ebp;
    return xi_ld32(pnx_sp0 + (-84));
L_10084007: ;
E_10084007:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (511)) < 8u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (511));
        goto L_1008402d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (511));
E_10084011:
    if ((uint8_t)eax > 9u) goto L_1008402d;
E_10084015:
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (511)) < 8u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
        goto L_1008402d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
E_1008401f:
    if ((uint8_t)eax > 9u) goto L_1008402d;
E_10084023:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t31 = Acter_IsBytes1FFBothIn89NotEqual(XI_CAST(unsigned char *, edi), edx, eax);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_1008402b:
L_10084044: ;
E_10084044:
    goto L_10084048;
L_1008402d: ;
E_1008402d:
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (528)) == 0u) goto L_1008403b;
E_10084037:
    eax = eax & 0xffffff00u;
    goto L_10084048;
L_1008403b: ;
E_1008403b:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-100)));
    t33 = YkCommon_ActorPairTest1FF(edx, eax);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_10084041:
    goto L_10084044;
L_10084050: ;
E_10084050:
    if (arg3 != 1u) goto L_1008405b;
E_10084055:
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-89));
L_10084060: ;
E_10084060:
    zf = (uint8_t)eax == 0u;
    goto L_10084062;
L_1008405b: ;
E_1008405b:
    if (arg3 != 2u) goto L_10084064;
    goto L_10084060;
    return eax;
}
