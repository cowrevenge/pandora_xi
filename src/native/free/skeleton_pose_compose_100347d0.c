/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100347d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "skeleton_pose_compose_100347d0.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetScale_10027b30.h"
#include "KzObject_fn_10027340_10027340.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_PreMultiply_10027e90.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_MulInPlace_10027310.h"

void skeleton_pose_compose(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100347e2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100347e2;
    case 0x100347f9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100347f9;
    case 0x10034800u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_10034800;
    case 0x10034814u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_10034814;
    case 0x1003481bu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_1003481b;
    case 0x10034822u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_10034822;
    case 0x10034830u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034830;
    case 0x10034838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034838;
    case 0x10034847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034847;
    case 0x1003484cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1003484c;
    case 0x10034876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034876;
    case 0x10034879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034879;
    case 0x10034882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034882;
    case 0x10034899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034899;
    case 0x100348b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100348b0;
    case 0x100348bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100348bc;
    case 0x100348c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100348c9;
    case 0x100348d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100348d3;
    case 0x100348dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100348db;
    case 0x100348e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100348e5;
    case 0x100348ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100348eb;
    case 0x10034915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034915;
    case 0x1003491eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1003491e;
    case 0x10034930u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034930;
    case 0x10034937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034937;
    case 0x10034945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034945;
    case 0x10034950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034950;
    case 0x10034968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034968;
    case 0x1003497du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003497d;
    case 0x10034992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034992;
    case 0x100349a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100349a8;
    case 0x100349bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100349bb;
    case 0x100349d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100349d9;
    case 0x100349e3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100349e3;
    case 0x100349ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100349eb;
    case 0x100349f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100349f5;
    case 0x100349fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100349fb;
    case 0x10034a31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034a31;
    case 0x10034a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034a34;
    case 0x10034a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034a3d;
    case 0x10034a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034a4b;
    case 0x10034a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034a55;
    case 0x10034a64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034a64;
    case 0x10034a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034a78;
    case 0x10034a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034a88;
    case 0x10034a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034a98;
    case 0x10034a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034a9d;
    case 0x10034aacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034aac;
    case 0x10034adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034adc;
    case 0x10034af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034af9;
    case 0x10034b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034b15;
    case 0x10034b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034b2b;
    case 0x10034b35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034b35;
    case 0x10034b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10034b40;
    case 0x10034b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034b54;
    case 0x10034b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034b58;
    case 0x10034b69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10034b69;
    default: break;
    }
E_100347d0:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (xi_ld32(self + (4)) == 0u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_10034b69;
    }
E_100347e2:
    t1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    if (arg_0x8 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045ec24u));
        ecx = arg_0x8;
        edi = t1;
        loc_44 = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045ec24u));
        edi = t1;
        loc_44 = t1;
E_100347f9:
        arg_0x8 = (uint32_t)(edi - 1u);
        ecx = edi - 1u;
    }
E_10034800:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax + 0x34u));
    if (arg3 == 0u)
    {
        ebx = eax + 0x34u;
        loc_48 = eax + 0x34u;
        goto L_100349e3;
    }
    ebx = eax + 0x34u;
    loc_48 = eax + 0x34u;
E_10034814:
    if (arg3 == 1u) goto L_100348d3;
E_1003481b:
    if (arg3 != 2u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_10034b69;
    }
E_10034822:
    if ((int32_t)arg_0x8 < 0)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_10034b69;
    }
    eax = arg_0x8;
    edx = in_edx;
    esi = 0u;
    loc_4c = in_ebx;
    loc_50 = in_ebp;
    loc_54 = in_esi;
    loc_58 = in_edi;
L_10034830: ;
E_10034830:
    if (esi != 0u)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_1003484c:
        t4 = 0x1045f04cu + esi * 0x34u;
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t4));
        t5 = 0x1045f058u + ecx * 0x34u;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t5));
        t6 = 0x1045f058u + esi * 0x34u;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-88)));
        t7 = (KzObject_fn_10027340(XI_CAST(uint32_t *, t6), XI_CAST(uint32_t *, t5), XI_CAST(uint32_t *, t4)), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_10034876: ;
    }
    else
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_10034838:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1045f04cu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1045f058u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t2 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x1045f058u), 0x1045f04cu, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
E_10034847: ;
    }
E_10034879:
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_10034882:
    t9 = 0x1045f058u + esi * 0x34u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = esi * 0xdu;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t10 = (KzObject_SetScale(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t9)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10034899:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t12 = (Mat4_PreMultiply(XI_CAST(unsigned char *, esi * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100348b0:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    (MathVector_Nop(), 0u);
    t14 = (*out_edx);
    edx = t14;
    ebx = ebx + 0x1eu;
E_100348bc:
    if ((int32_t)(esi + 1u) <= (int32_t)arg_0x8)
    {
        eax = arg_0x8;
        esi = esi + 1u;
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        goto L_10034830;
    }
E_100348c9:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return;
L_100348d3: ;
E_100348d3:
    if (arg_0x10 == 0u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    }
    else
    {
        eax = arg_0x10;
E_100348db:
        esi = eax + 2u;
        edi = 0xfffffffeu - eax;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
L_100348e5: ;
E_100348e5:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0xffu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_100348eb:
            t15 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + (uint32_t)(int8_t)eax * 4u), (uint32_t)(1u));
            t16 = t15 + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2)) * 0x40u;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t16));
            *out_eax = t15;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            t17 = Matrix_Copy(XI_CAST(unsigned char *, t15 + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 0x40u), t16, (uint32_t *)(uintptr_t)(out_edx));
            eax = t17;
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
E_10034915:
        if ((int32_t)(edi + esi + 1u) < 2)
        {
            esi = esi + 1u;
            goto L_100348e5;
        }
    }
E_1003491e:
    t18 = arg_0x8;
    arg_0x10 = (uint32_t)(0u);
    if ((int32_t)t18 < 0) goto L_10034b69;
E_10034930:
    eax = 0u;
    ebp = 0u;
    edi = 0x1045f058u;
L_10034937: ;
E_10034937:
    if (edi != 0x1045f058u)
    {
        esi = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_10034945:
        if (xi_ld32(XI_PTR(unsigned char *, 0x1045ec28u + eax * 4u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x1045ec28u + eax * 4u));
E_10034950:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(edi - 0xcu));
            t19 = 0x1045f058u + esi * 0x34u;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t19));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
            *out_eax = edi - 0xcu;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            t20 = (KzObject_fn_10027340(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, t19), XI_CAST(uint32_t *, edi - 0xcu)), 0u);
            eax = t20;
            ebx = t19;
E_10034968:
            t21 = ebp + (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            (BoneShadow_FromQuat(XI_CAST(unsigned char *, edi - 0x28u), t21, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1003497d:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(edi - 0x18u));
            t22 = ebp + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x30u;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t22));
            *out_edx = t22;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            (KzObject_fn_10027340(XI_CAST(uint32_t *, t22), XI_CAST(uint32_t *, edi - 0x18u), XI_CAST(uint32_t *, ebx)), 0u);
            t23 = (*out_edx);
            edx = t23;
E_10034992:
            t24 = esi * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            (KzObject_fn_10027d10(XI_CAST(struct KzObject *, ebp + (XI_GLOBAL(uint32_t, 0x1045ec20u))), t24, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100349a8:
            t25 = arg_0x10;
            t26 = xi_ld32(pnx_sp0 + (-72));
            xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + t25 * 4u), (uint32_t)(1u));
            eax = t25;
            ebx = t26;
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
        }
    }
E_100349bb:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx + 0x1eu));
    t27 = arg_0x8;
    arg_0x10 = (uint32_t)(eax + 1u);
    if ((int32_t)(eax + 1u) <= (int32_t)t27)
    {
        eax = eax + 1u;
        ebp = ebp + 0x40u;
        edi = edi + 0x34u;
        loc_48 = ebx + 0x1eu;
        ebx = ebx + 0x1eu;
        goto L_10034937;
    }
E_100349d9:
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return;
L_100349e3: ;
E_100349e3:
    if (arg_0x10 == 0u)
    {
        edx = in_edx;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
    }
    else
    {
        eax = arg_0x10;
E_100349eb:
        ebp = 0xfffffffeu - eax;
        esi = eax + 2u;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
L_100349f5: ;
E_100349f5:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0xffu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_100349fb:
            xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + (uint32_t)(int8_t)eax * 4u), (uint32_t)(0u));
            t28 = 0x1045f04cu + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 0x34u;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t28));
            t29 = 0x1045f04cu + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2)) * 0x34u;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t29));
            *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-2)) * 0xdu;
            *out_ecx = t29;
            t30 = xi_ld8(XI_PTR(unsigned char *, esi) + (-2));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            t31 = (Vec3_MulInPlace(XI_CAST(uint32_t *, t29), XI_CAST(uint32_t *, t28)), 0u);
            t32 = (*out_ecx);
            eax = t31;
            ecx = t32;
E_10034a31:
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
E_10034a34:
        if ((int32_t)(ebp + esi + 1u) < 2)
        {
            esi = esi + 1u;
            goto L_100349f5;
        }
        edx = ebp + esi + 1u;
    }
E_10034a3d:
    if ((int32_t)arg_0x8 < 0)
    {
        ebp = 0u;
        goto L_10034b54;
    }
    ebp = 0u;
L_10034a4b: ;
E_10034a4b:
    if (ebp != 0u)
    {
        esi = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_10034a9d:
        if (xi_ld32(XI_PTR(unsigned char *, 0x1045ec28u + esi * 4u)) == 0u)
        {
E_10034b35:
            xi_st32(XI_PTR(unsigned char *, 0x1045ec28u + ebp * 4u), (uint32_t)(0u));
        }
        else
        {
E_10034aac:
            t41 = 0x1045f058u + esi * 0x34u;
            arg_0x10 = (uint32_t)(t41);
            t42 = 0x1045f04cu + ebp * 0x34u;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t41));
            t43 = 0x1045f058u + ebp * 0x34u;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t43));
            *out_eax = t43;
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            t44 = (KzObject_fn_10027340(XI_CAST(uint32_t *, t43), XI_CAST(uint32_t *, t41), XI_CAST(uint32_t *, t42)), 0u);
            eax = t44;
            edi = ebp * 0x34u;
E_10034adc:
            t45 = ebp * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t45));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            (BoneShadow_FromQuat(XI_CAST(unsigned char *, 0x1045f030u + edi), t45, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            ebx = ebp << 6u;
E_10034af9:
            t46 = arg_0x10;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t46));
            t47 = 0x1045f040u + edi;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t47));
            t48 = ebx + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x30u;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t48));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045ec20u));
            t49 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            (KzObject_fn_10027340(XI_CAST(uint32_t *, t48), XI_CAST(uint32_t *, t47), XI_CAST(uint32_t *, t46)), 0u);
            t50 = (*out_edx);
            edx = t50;
E_10034b15:
            t51 = esi * 0x40u + (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t51));
            *out_edx = edx;
            t52 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
            (KzObject_fn_10027d10(XI_CAST(struct KzObject *, ebx + t52), t51, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t53 = (*out_ecx);
            t54 = (*out_edx);
            ecx = t53;
            edx = t54;
E_10034b2b:
            ebx = xi_ld32(pnx_sp0 + (-72));
            edi = xi_ld32(pnx_sp0 + (-68));
        }
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_10034a55:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1045f04cu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1045f058u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t33 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x1045f058u), 0x1045f04cu, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
E_10034a64:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045ec20u))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t35 = (BoneShadow_FromQuat(XI_CAST(unsigned char *, 0x1045f030u), (XI_GLOBAL(uint32_t, 0x1045ec20u)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
E_10034a78:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1045f040u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        t37 = KzObject_GetPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec20u))), XI_CAST(uint32_t *, 0x1045f040u));
        eax = t37;
E_10034a88:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
        *out_edx = arg1;
        t38 = (XI_GLOBAL(uint32_t, 0x1045ec20u));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        (KzObject_fn_10027d10(XI_CAST(struct KzObject *, t38), arg1, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t39 = (*out_ecx);
        t40 = (*out_edx);
        ecx = t39;
        edx = t40;
E_10034a98: ;
    }
E_10034b40:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx + 0x1eu));
    if ((int32_t)(ebp + 1u) <= (int32_t)arg_0x8)
    {
        ebp = ebp + 1u;
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = ebx + 0x1eu;
        ebx = ebx + 0x1eu;
        goto L_10034a4b;
    }
    ebp = ebp + 1u;
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
L_10034b54: ;
E_10034b54:
    if ((int32_t)ebp < (int32_t)edi)
    {
E_10034b58:
        t55 = 0x1045ec28u + ebp * 4u;
        t56 = edi;
        edi = t55;
        eax = 0u;
        ecx = t56 - ebp;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
    }
L_10034b69: ;
E_10034b69:
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return;
}
