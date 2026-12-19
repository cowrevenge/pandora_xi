/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ad490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_a_102ad490.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_LerpFactor_10274a40.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"
#include "SqshCurves_in_file_sqshCurves_a_inner_step_102748f0.h"
#include "sq_debug_printf_102858b0.h"

void SqshCurves_in_file_sqshCurves_a(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
double d13;
    double d14;
    double d39;
    double d43;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ad4a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad4a5;
    case 0x102ad4b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad4b0;
    case 0x102ad4bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad4bb;
    case 0x102ad4cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_102ad4cf;
    case 0x102ad4d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; goto E_102ad4d9;
    case 0x102ad4e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad4e3;
    case 0x102ad4eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad4ee;
    case 0x102ad502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_102ad502;
    case 0x102ad50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; goto E_102ad50c;
    case 0x102ad516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad516;
    case 0x102ad52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad52b;
    case 0x102ad53eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad53e;
    case 0x102ad54du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad54d;
    case 0x102ad552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad552;
    case 0x102ad565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad565;
    case 0x102ad568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102ad568;
    case 0x102ad56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ad56c;
    case 0x102ad57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ad57a;
    case 0x102ad58eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad58e;
    case 0x102ad598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad598;
    case 0x102ad5a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ad5a0;
    case 0x102ad5a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ad5a5;
    case 0x102ad5b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad5b9;
    case 0x102ad5c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad5c3;
    case 0x102ad5cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ad5cb;
    case 0x102ad5e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad5e5;
    case 0x102ad5f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad5f9;
    case 0x102ad61bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102ad61b;
    case 0x102ad61fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102ad61f;
    case 0x102ad64au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad64a;
    case 0x102ad65eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad65e;
    case 0x102ad669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad669;
    case 0x102ad67bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad67b;
    case 0x102ad690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad690;
    case 0x102ad6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6a3;
    case 0x102ad6acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad6ac;
    case 0x102ad6b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ad6b9;
    case 0x102ad6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6c9;
    case 0x102ad6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6cf;
    case 0x102ad6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6d2;
    case 0x102ad6d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6d7;
    case 0x102ad6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6e9;
    case 0x102ad6f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad6f4;
    case 0x102ad704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ad704;
    case 0x102ad73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102ad73b;
    case 0x102ad73fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102ad73f;
    case 0x102ad743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102ad743;
    case 0x102ad744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102ad744;
    case 0x102ad756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102ad756;
    case 0x102ad75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_102ad75e;
    case 0x102ad772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_102ad772;
    case 0x102ad781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; goto E_102ad781;
    case 0x102ad784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102ad784;
    default: break;
    }
E_102ad490:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        ecx = arg_0x4;
        edx = in_edx;
        goto L_102ad75e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    ecx = arg_0x4;
E_102ad4a5:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102ad75e;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102ad4b0:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (84)) != 0u)
    {
        edi = t1;
        loc_40 = t1;
        goto L_102ad4e3;
    }
E_102ad4bb:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x123u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-100)));

    t2 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102ad4cf:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf050u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));

    t5 = sq_debug_printf(0x103bf050u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_102ad4d9:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    *out_edx = edx;
    return;
L_102ad4e3: ;
E_102ad4e3:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (88));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (88)) != 0u)
    {
        eax = t7;
        loc_50 = t7;
        goto L_102ad516;
    }
    eax = t7;
E_102ad4ee:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x127u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-100)));

    t8 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_102ad502:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf03cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));

    t11 = sq_debug_printf(0x103bf03cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102ad50c:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    *out_edx = edx;
    return;
L_102ad516: ;
E_102ad516:
    d13 = (double)xi_as_f32(arg_0x8);
    if (d13 <= (XI_GLOBAL(double, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_edi;
        goto L_102ad784;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
E_102ad52b:
    d14 = (double)xi_as_f32(arg_0x8);
    if ((xi_fsw(d14, (XI_GLOBAL(double, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
E_102ad54d:
        xi_st8(pnx_sp0 + (-85), (uint8_t)(0xffu));
    }
    else
    {
E_102ad53e:
        arg_0x8 = (uint32_t)(0x3f800000u);
        xi_st8(pnx_sp0 + (-85), (uint8_t)(0u));
    }
E_102ad552:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (68)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (68));
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_edi;
        goto L_102ad784;
    }
E_102ad565:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    ebx = 0u;
    ebp = 0u;
    loc_5c = in_ebx;
    loc_60 = in_ebp;
    loc_64 = in_edi;
    loc_48 = 0u;
    loc_68 = in_esi;
L_102ad56c: ;
E_102ad56c:
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, ecx) + (72))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
    if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, ecx) + (72)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (72));
        esi = t15;
        loc_4c = t15;
E_102ad5a0:
        if (esi != 1u)
        {
E_102ad5cb:
            t24 = ebp * 0xcu + edi;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t24));
            t25 = ebp * 0xcu + edi + 0xcu;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));

            (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, t25), XI_CAST(uint32_t *, t24)), 0u);
E_102ad5e5:
            if ((int32_t)(esi - 1u) <= 1)
            {
                eax = esi - 1u;
                ebp = ebp + 1u;
            }
            else
            {
                ebp = ebp + 1u;
E_102ad5f9:
                t26 = ebp * 0xcu + edi;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t26));
                t27 = xi_ld32(pnx_sp0 + (-80));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(edi - t27));
                eax = edi - t27;
                ebx = 1u;
                esi = ebp * 0xcu + xi_ld32(pnx_sp0 + (-80)) + 4u;
                loc_54 = t26;
                loc_44 = edi - t27;
L_102ad61f: ;
E_102ad61f:
                t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t28));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t29));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_54));
                t30 = eax + esi + 8u;
                xi_st32(pnx_sp0 + (-112), (uint32_t)(t30));
                xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, t30), XI_CAST(uint32_t *, loc_54)), 0u);
                edi = esi - 4u;
E_102ad64a:
                xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-116)));

                t31 = (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))), 0u);
                eax = t31;
E_102ad65e:
                if (xi_ld8(pnx_sp0 + (-85)) != 0u)
                {
E_102ad67b:
                    t34 = arg_0x8;
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t34));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-104)));

                    (SqVec_LerpFactor((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), t34, pnx_st, pnx_top, 0u), 0u);
E_102ad690:
                    t35 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t35));
                    t36 = xi_ld32(pnx_sp0 + (-20));
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t36));
                    eax = t36;
                    ecx = xi_ld32(pnx_sp0 + (-16));
                    edx = t35;
                }
                else
                {
E_102ad669:
                    t32 = xi_ld32(pnx_sp0 + (-60));
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t32));
                    t33 = xi_ld32(pnx_sp0 + (-56));
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t33));
                    eax = t33;
                    ecx = xi_ld32(pnx_sp0 + (-52));
                    edx = t32;
                }
E_102ad6a3:
                xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ecx));
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                t37 = (SqVec_Normalize(xi_ld32(pnx_sp0 + (-108)), ecx, edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t38 = (*out_ecx);
                d39 = xi_fpop(pnx_st, pnx_top);
                eax = t37;
                ecx = t38;
                x0 = d39;
E_102ad6ac:
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));

                t40 = SqVec_Dot(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), pnx_st, pnx_top, 0u);
                t41 = (*out_ecx);
                t42 = (*out_edx);
                d43 = xi_fpop(pnx_st, pnx_top);
                eax = t40;
                ecx = t41;
                edx = t42;
                x0 = d43;
E_102ad6b9:
                if (x0 < (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_102ad6c9:
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-104)));

                    (SqshCurves_in_file_sqshCurves_a_inner_step(XI_CAST(uint32_t *, edi)), 0u);
E_102ad6cf: ;
                }
E_102ad6d2:
                if (ebx != 1u)
                {
E_102ad6e9:
                    if (ebx == xi_ld32(pnx_sp0 + (-76)) - 2u)
                    {
E_102ad6f4:
                        t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                        t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t47));
                        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t46));
                    }
                }
                else
                {
E_102ad6d7:
                    t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    xi_st32(XI_PTR(unsigned char *, esi) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                    xi_st32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)(t44));
                    xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(t45));
                }
E_102ad704:
                t48 = xi_ld32(pnx_sp0 + (-40));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t48));
                t49 = xi_ld32(pnx_sp0 + (-48));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t49));
                t50 = xi_ld32(pnx_sp0 + (-84)) + 0xcu;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t50));
                t51 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t51));
                if ((int32_t)(ebx + 1u) < (int32_t)(xi_ld32(pnx_sp0 + (-76)) - 1u))
                {
                    ebx = ebx + 1u;
                    ebp = ebp + 1u;
                    esi = esi + 0xcu;
                    loc_54 = t50;
                    goto L_102ad61b;
                }
                eax = xi_ld32(pnx_sp0 + (-76)) - 1u;
                ebp = ebp + 1u;
E_102ad73b:
                edi = xi_ld32(pnx_sp0 + (-64));
            }
E_102ad73f:
            ebx = xi_ld32(pnx_sp0 + (-72));
        }
        else
        {
E_102ad5a5:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x13au));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103bef68u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103b27fcu));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            t20 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
E_102ad5b9:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bf0acu));
            *out_ebx = ebx;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));

            t23 = sq_debug_printf(0x103bf0acu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            eax = t23;
E_102ad5c3: ;
        }
E_102ad743:
        ebp = ebp + 1u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (72));
E_102ad57a:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x137u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103bef68u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103b27fcu));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-104)));

        t16 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_102ad58e:
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bf0c4u));
        *out_ebx = ebx;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-112)));

        t19 = sq_debug_printf(0x103bf0c4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t19;
E_102ad598: ;
    }
E_102ad744:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx + 1u));
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68)))
    {
        edx = arg_0x4;
        loc_48 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_102ad568;
    }
    edx = arg_0x4;
E_102ad756:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    *out_ebp = xi_ld32(pnx_sp0 + (-96));
    *out_edx = edx;
    return;
L_102ad568: ;
E_102ad568:
    ecx = arg_0x4;
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    goto L_102ad56c;
L_102ad61b: ;
E_102ad61b:
    eax = xi_ld32(pnx_sp0 + (-68));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_102ad61f;
L_102ad75e: ;
E_102ad75e:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x119u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-100)));

    t52 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102ad772:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103bf090u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103beaa4u));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));

    t55 = sq_debug_printf(0x103beaa4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_102ad781:
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
L_102ad784: ;
E_102ad784:
    *out_ebx = loc_5c;
    *out_esi = in_esi;
    *out_edi = loc_64;
    *out_ebp = loc_60;
    *out_edx = edx;
    return;
}
