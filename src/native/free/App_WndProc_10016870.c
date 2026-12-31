/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_WndProc_10016870.h"
#include "App_RenderFrameMaskedFPU_10001b50.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "registry_save_pad_config_10002840.h"

uint32_t App_WndProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x90u;
double d23;
    double d32;
    double d34;
    double d35;
    double d37;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_54;
    double loc_58_f;
    uint32_t loc_60;
    double loc_60_f;
    uint32_t loc_64;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t36;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10016884u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016884;
    case 0x1001688au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_1001688a;
    case 0x10016896u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016896;
    case 0x100168a5u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100168a5;
    case 0x100168abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168ab;
    case 0x100168afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168af;
    case 0x100168b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168b8;
    case 0x100168c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168c5;
    case 0x100168ceu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100168ce;
    case 0x100168d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168d4;
    case 0x100168d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168d8;
    case 0x100168e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168e1;
    case 0x100168eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100168ee;
    case 0x100168f7u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100168f7;
    case 0x100168ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100168ff;
    case 0x1001690bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_1001690b;
    case 0x1001691cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_1001691c;
    case 0x1001692bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_1001692b;
    case 0x1001693eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1001693e;
    case 0x10016944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10016944;
    case 0x1001694cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1001694c;
    case 0x1001695au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1001695a;
    case 0x10016964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_10016964;
    case 0x1001696eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1001696e;
    case 0x10016989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10016989;
    case 0x10016997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10016997;
    case 0x100169acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100169ac;
    case 0x100169b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100169b4;
    case 0x100169bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100169bd;
    case 0x100169c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100169c4;
    case 0x100169d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100169d4;
    case 0x100169e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100169e7;
    case 0x100169edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100169ed;
    case 0x10016a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10016a0f;
    case 0x10016a15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10016a15;
    case 0x10016a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10016a52;
    case 0x10016a57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10016a57;
    case 0x10016a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10016a78;
    case 0x10016a8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10016a8e;
    case 0x10016aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10016aa1;
    case 0x10016ab7u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ab7;
    case 0x10016ac3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ac3;
    case 0x10016ac5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ac5;
    case 0x10016aceu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ace;
    case 0x10016ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ad5;
    case 0x10016ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ae3;
    case 0x10016aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016aef;
    case 0x10016afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016afd;
    case 0x10016b09u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b09;
    case 0x10016b1bu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b1b;
    case 0x10016b21u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b21;
    case 0x10016b2cu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b2c;
    case 0x10016b32u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b32;
    case 0x10016b35u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b35;
    case 0x10016b40u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b40;
    case 0x10016b49u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b49;
    case 0x10016b56u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b56;
    case 0x10016b68u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b68;
    case 0x10016b71u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b71;
    case 0x10016b7cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b7c;
    case 0x10016b8bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b8b;
    case 0x10016b9au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016b9a;
    case 0x10016bb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10016bb2;
    case 0x10016bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10016bb6;
    case 0x10016bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10016bbf;
    case 0x10016bc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10016bc4;
    case 0x10016bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10016bcd;
    case 0x10016bd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10016bd2;
    case 0x10016bdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10016bde;
    case 0x10016c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10016c13;
    case 0x10016c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10016c3c;
    case 0x10016c41u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c41;
    case 0x10016c4cu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c4c;
    case 0x10016c55u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c55;
    case 0x10016c64u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c64;
    case 0x10016c74u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c74;
    case 0x10016c83u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c83;
    case 0x10016c8fu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c8f;
    case 0x10016c9bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016c9b;
    case 0x10016ca3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ca3;
    case 0x10016ca5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ca5;
    case 0x10016caeu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016cae;
    case 0x10016cb5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016cb5;
    case 0x10016cc1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016cc1;
    case 0x10016ccbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ccb;
    case 0x10016cdcu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016cdc;
    case 0x10016ce7u: in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ce7;
    case 0x10016cebu: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016ceb;
    case 0x10016cf4u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016cf4;
    case 0x10016cffu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016cff;
    case 0x10016d06u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d06;
    case 0x10016d12u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d12;
    case 0x10016d1au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d1a;
    case 0x10016d26u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d26;
    case 0x10016d30u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d30;
    case 0x10016d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10016d37;
    case 0x10016d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10016d53;
    case 0x10016d5du: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d5d;
    case 0x10016d67u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d67;
    case 0x10016d6eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d6e;
    case 0x10016d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10016d73;
    default: break;
    }
E_10016870:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    if (arg2 > 0x46u) goto L_10016ab7;
E_10016884:
    if (arg2 == 0x46u) goto L_1001690b;
E_1001688a:
    if (arg2 - 2u > 0x12u) goto L_10016c9b;
E_10016896:
    switch (arg2 - 2u)
    {
    case 0: case 14: ecx = 0u; goto L_100168f7;
    case 5: ecx = 1u; goto L_100168a5;
    case 6: ecx = 2u; goto L_100168ce;
    case 18: edx = in_edx; goto L_10016d73;
    case 1: case 2: case 3: case 4: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: goto L_10016c9b;
    default: XI_TRAP(0x01689eu, "switch");
    }
    return 0;
L_100168a5: ;
E_100168a5:
    *out_eax = arg2 - 2u;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a4u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetCurrentProcess */
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100168ab:
    if (eax != 0u)
    {
E_100168af:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0x20u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a0u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x20u);   /* kernel32.dll!SetPriorityClass */
    }
E_100168b8:
    if ((XI_GLOBAL(uint32_t, 0x103d3c64u)) == 0u)
    {
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
E_100168c5:
        xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(1u));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
    }
L_10016d37: ;
E_10016d37:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_edx = arg4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    t49 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293d4u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));   /* user32.dll!DefWindowProcA */
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_10016d53:
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    return eax;
L_100168ce: ;
E_100168ce:
    *out_eax = arg2 - 2u;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a4u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetCurrentProcess */
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100168d4:
    if (eax != 0u)
    {
E_100168d8:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a0u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x40u);   /* kernel32.dll!SetPriorityClass */
    }
E_100168e1:
    if ((XI_GLOBAL(uint32_t, 0x103d3c64u)) == 0u)
    {
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
E_100168ee:
        xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(0u));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
    }
    goto L_10016d37;
L_100168f7: ;
E_100168f7:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329318u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* user32.dll!PostQuitMessage */
    t2 = (*out_edx);
    edx = t2;
E_100168ff:
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    return 0u;
L_1001690b: ;
E_1001690b:
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (24)) & 1u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
E_1001691c:
        if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
        {
            loc_6c = in_ebx;
            loc_70 = in_ebp;
            loc_74 = in_esi;
            loc_78 = in_edi;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_1001692b:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x20u));
            t9 = (XI_GLOBAL(uint8_t, 0x10456a30u));
            t10 = (XI_GLOBAL(uint32_t, 0x103293a0u));
            xi_st8(pnx_sp0 + (-101), (uint8_t)((uint8_t)t9));
            *out_eax = (eax & 0xffffff00u) | t9;
            *out_edx = arg4;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    t11 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x20u));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
            esi = t10;
E_1001693e:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x21u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x21u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
            edi = eax;
            eax = t14;
E_10016944:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 4u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
E_1001694c:
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 3u)
            {
                loc_64 = eax;
                eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_1001695a:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                edi = 0u;
                loc_64 = 0u;
                loc_60 = 0u;
            }
E_10016964:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(edi * 2u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x1cu);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
            edi = edi * 2u;
E_1001696e:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax - edi));
            *out_edx = edx;
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(eax - edi) / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10456a58u))) * (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10456c08u)));
            xi_fpush(pnx_st, pnx_top, d23);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
E_10016989:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg4) + (20)) >= (int32_t)eax)
            {
                ebx = 0u;
            }
            else
            {
E_10016997:
                t26 = xi_ld32(pnx_sp0 + (-96));
                xi_st32(XI_PTR(unsigned char *, arg4) + (16), (uint32_t)(edi));
                t27 = eax + t26 * 2u + xi_ld32(pnx_sp0 + (-100));
                t28 = xi_ld32(pnx_sp0 + (-100));
                xi_st32(XI_PTR(unsigned char *, arg4) + (20), (uint32_t)(t27));
                eax = t28;
                edx = t27;
                ebx = 1u;
            }
E_100169ac:
            if (xi_ld8(pnx_sp0 + (-101)) != 0u) goto L_100169c4;
E_100169b4:
            if ((uint8_t)ebx != 1u)
            {
                loc_6c = xi_ld32(pnx_sp0 + (-108));
                loc_70 = xi_ld32(pnx_sp0 + (-112));
                loc_74 = xi_ld32(pnx_sp0 + (-116));
                loc_78 = xi_ld32(pnx_sp0 + (-120));
                goto L_10016d37;
            }
E_100169bd:
L_100169c4: ;
E_100169c4:
            xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293e4u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));   /* user32.dll!GetWindowRect */
E_100169d4:
            t29 = xi_ld32(pnx_sp0 + (-68));
            if ((int32_t)(t29 - xi_ld32(XI_PTR(unsigned char *, arg4) + (16)) - xi_ld32(pnx_sp0 + (-76))) >= 0)
            {
                eax = t29 - xi_ld32(XI_PTR(unsigned char *, arg4) + (16)) - xi_ld32(pnx_sp0 + (-76));
                edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (16));
            }
            else
            {
                ecx = t29;
                edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (16));
                esi = xi_ld32(pnx_sp0 + (-76));
E_100169e7:
                eax = edx + esi - ecx;
            }
E_100169ed:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
            t30 = xi_ld32(pnx_sp0 + (-64));
            if ((int32_t)(t30 - xi_ld32(XI_PTR(unsigned char *, arg4) + (20)) - xi_ld32(pnx_sp0 + (-72))) >= 0)
            {
                ecx = t30 - xi_ld32(XI_PTR(unsigned char *, arg4) + (20)) - xi_ld32(pnx_sp0 + (-72));
                x0 = (double)(int32_t)eax;
                eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (20));
            }
            else
            {
                ebp = xi_ld32(pnx_sp0 + (-72));
                esi = t30;
                x0 = (double)(int32_t)eax;
                eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (20));
E_10016a0f:
                ecx = eax + ebp - esi;
            }
E_10016a15:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx));
            t31 = xi_ld32(pnx_sp0 + (-96));
            d32 = (double)(float)(double)(int32_t)(XI_GLOBAL(uint32_t, 0x10456c08u));
            xi_stf32(pnx_sp0 + (-96), (float)((float)d32));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t31 * 2u));
            t33 = eax - t31 * 2u - xi_ld32(pnx_sp0 + (-100));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t33));
            d34 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t33 / d32);
            xi_stf32(pnx_sp0 + (-88), (float)((float)d34));
            if (x0 < (double)(int32_t)ecx)
            {
                eax = (t33 & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(int32_t)ecx, (*pnx_top), 0u, in_fswx);
                ecx = t31 * 2u;
                loc_58_f = d34;
                goto L_10016a8e;
            }
            eax = (t33 & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(int32_t)ecx, (*pnx_top), 0u, in_fswx);
            ecx = t31 * 2u;
            loc_60_f = d32;
            loc_54 = t31 * 2u;
            loc_58_f = d34;
E_10016a52:
            if ((uint8_t)ebx == 1u) goto L_10016a8e;
E_10016a57:
            xi_st32(pnx_sp0 + (-88), (uint32_t)(edx - edi));
            d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(edx - edi) / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10456a58u))) * loc_60_f) + (double)(int32_t)loc_54) + (double)(int32_t)xi_ld32(pnx_sp0 + (-100)));
            xi_fpush(pnx_st, pnx_top, d35);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            t36 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            eax = t36;
E_10016a78:
            xi_st32(XI_PTR(unsigned char *, arg4) + (20), (uint32_t)(eax));
            loc_6c = xi_ld32(pnx_sp0 + (-108));
            loc_70 = xi_ld32(pnx_sp0 + (-112));
            loc_74 = xi_ld32(pnx_sp0 + (-116));
            loc_78 = xi_ld32(pnx_sp0 + (-120));
        }
    }
    goto L_10016d37;
L_10016a8e: ;
E_10016a8e:
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10456a58u)) * loc_58_f) + (double)(int32_t)xi_ld32(pnx_sp0 + (-80)));
    xi_fpush(pnx_st, pnx_top, d37);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    t38 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t38;
E_10016aa1:
    xi_st32(XI_PTR(unsigned char *, arg4) + (16), (uint32_t)(eax));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    goto L_10016d37;
L_10016ab7: ;
E_10016ab7:
    if (arg2 > 0x112u) goto L_10016c83;
E_10016ac3:
    if (arg2 == 0x112u) goto L_10016b09;
E_10016ac5:
    if (arg2 == 0x100u) goto L_10016aef;
E_10016ace:
    if (arg2 != 0x101u) goto L_10016c9b;
E_10016ad5:
    if (arg3 != 0x10u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
E_10016ae3:
        XI_GLOBAL(uint8_t, 0x10456a30u) = (uint8_t)(0u);
;
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    goto L_10016d37;
L_10016aef: ;
E_10016aef:
    if (arg3 != 0x10u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
E_10016afd:
        XI_GLOBAL(uint8_t, 0x10456a30u) = (uint8_t)(1u);
;
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    goto L_10016d37;
L_10016b09: ;
E_10016b09:
    if (arg3 > 0xf090u) goto L_10016c64;
E_10016b1b:
    if (arg3 == 0xf090u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b21:
    if (arg3 > 0xf040u) goto L_10016c41;
E_10016b2c:
    if (arg3 == 0xf040u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b32:
    if (arg3 == 1u) goto L_10016b8b;
E_10016b35:
    if (arg3 - 1u == 0xefffu)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b40:
    if (arg3 - 0xf000u == 0x10u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
L_10016b49: ;
E_10016b49:
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016b56:
    if (arg3 == 0xf020u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b68:
    if (arg3 - 0xf020u == 0x10u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b71:
    if (arg3 - 0xf030u != 0xf0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016b7c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10016b8b: ;
E_10016b8b:
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_10016b9a:
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x2cu));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
        t39 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293ccu)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));   /* user32.dll!GetWindowPlacement */
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_10016bb2:
        if (eax == 0u) goto L_10016bd2;
E_10016bb6:
        if (xi_ld32(pnx_sp0 + (-36)) == 2u)
        {
            eax = xi_ld32(pnx_sp0 + (-36));
            goto L_10016bc4;
        }
        eax = xi_ld32(pnx_sp0 + (-36));
E_10016bbf:
        if (eax != 3u) goto L_10016bd2;
L_10016bc4: ;
E_10016bc4:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329368u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);   /* user32.dll!ShowWindow */
E_10016bcd:
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
    }
    goto L_10016d37;
L_10016bd2: ;
E_10016bd2:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293e4u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));   /* user32.dll!GetWindowRect */
E_10016bde:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456a58u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456c08u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-124), (uint32_t)((XI_GLOBAL(uint32_t, 0x103505a4u))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-132), (uint32_t)((XI_GLOBAL(uint32_t, 0x103505a8u))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    t42 = (XI_GLOBAL(uint32_t, 0x10456a58u));
    t43 = (XI_GLOBAL(uint32_t, 0x10456c08u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329348u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103505a8u))), 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103505a4u))));   /* user32.dll!AdjustWindowRectEx */
E_10016c13:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    t44 = xi_ld32(pnx_sp0 + (-64)) - xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t44));
    t45 = xi_ld32(pnx_sp0 + (-68)) - xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t45));
    t46 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t46));
    t47 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293d0u)), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(t44), 1u);   /* user32.dll!MoveWindow */
E_10016c3c:
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    goto L_10016d37;
L_10016c41: ;
E_10016c41:
    if (arg3 == 0xf050u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016c4c:
    if (arg3 - 0xf050u != 0x10u) goto L_10016b49;
E_10016c55:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10016c64: ;
E_10016c64:
    if (arg3 - 0xf100u > 0x80u) goto L_10016b49;
E_10016c74:
    switch (arg3 - 0xf100u)
    {
    case 0: case 48: case 64: case 80: case 112: case 128: edx = in_edx; goto L_10016d73;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: goto L_10016b49;
    default: XI_TRAP(0x016c7cu, "switch");
    }
    return 0;
L_10016c83: ;
E_10016c83:
    if (arg2 == 0x401u) goto L_10016d5d;
E_10016c8f:
    if (arg2 == 0x800bu) goto L_10016d26;
L_10016c9b: ;
E_10016c9b:
    if (arg2 > 0x282u) goto L_10016d12;
E_10016ca3:
    if (arg2 == 0x282u) goto L_10016cc1;
E_10016ca5:
    if (arg2 == 0x10du) goto L_10016cb5;
E_10016cae:
    if (arg2 != 0x10eu)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
L_10016cb5: ;
E_10016cb5:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10016cc1: ;
E_10016cc1:
    if (arg3 == 8u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016ccb:
    if (arg3 != 0xeu) goto L_10016ceb;
E_10016cdc:
    if (arg4 == 5u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016ce7:
    if (arg4 == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
L_10016ceb: ;
E_10016ceb:
    if ((XI_GLOBAL(uint8_t, 0x104569ecu)) != 1u) goto L_10016d06;
E_10016cf4:
    if (arg3 == 5u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016cff:
    if (arg3 == 4u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
L_10016d06: ;
E_10016d06:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10016d12: ;
E_10016d12:
    if (arg2 != 0x283u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016d1a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10016d26: ;
E_10016d26:
    if ((XI_GLOBAL(uint32_t, 0x103d3cb8u)) == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
E_10016d30:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
        (registry_save_pad_config(XI_CAST(unsigned char *, ecx), 0u, in_df, ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    goto L_10016d37;
L_10016d5d: ;
E_10016d5d:
    if ((XI_GLOBAL(uint32_t, 0x103d3c64u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
E_10016d67:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (29)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (29));
E_10016d6e:
            *out_edx = in_edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x78u);
            App_RenderFrameMaskedFPU(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t51 = (*out_edx);
            edx = t51;
        }
    }
L_10016d73: ;
E_10016d73:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
    return eax;
}
