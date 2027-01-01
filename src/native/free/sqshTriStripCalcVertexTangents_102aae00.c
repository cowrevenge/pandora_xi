/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aae00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripCalcVertexTangents_102aae00.h"
#include "sqVtxAllocateField_102a99a0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshTriStripCalcVertexTangents(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d10;
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d109;
    double d11;
    double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    double d96;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_20_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    double loc_3c_f;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    double loc_4_f;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t119;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
    case 0x102aae19u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae19;
    case 0x102aae24u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae24;
    case 0x102aae2bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae2b;
    case 0x102aae35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae35;
    case 0x102aae38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae38;
    case 0x102aae3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae3f;
    case 0x102aae49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae49;
    case 0x102aae4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae4c;
    case 0x102aae6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae6a;
    case 0x102aae73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aae73;
    case 0x102aaea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaea7;
    case 0x102aaec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaec5;
    case 0x102aaec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaec9;
    case 0x102aaed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaed2;
    case 0x102aaee3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaee3;
    case 0x102aaee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaee8;
    case 0x102aaeecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102aaeec;
    case 0x102ab01bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab01b;
    case 0x102ab02au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab02a;
    case 0x102ab032u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab032;
    case 0x102ab0fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab0fd;
    case 0x102ab10cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab10c;
    case 0x102ab114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab114;
    case 0x102ab1e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab1e3;
    case 0x102ab1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab1f2;
    case 0x102ab1fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab1fa;
    case 0x102ab2b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2b6;
    case 0x102ab2bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2bb;
    case 0x102ab2c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2c3;
    case 0x102ab2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2c7;
    case 0x102ab2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2ee;
    case 0x102ab2f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2f3;
    case 0x102ab2f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2f9;
    case 0x102ab2fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab2fd;
    case 0x102ab30cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab30c;
    case 0x102ab42cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab42c;
    case 0x102ab43bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab43b;
    case 0x102ab443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab443;
    case 0x102ab50eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab50e;
    case 0x102ab51du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab51d;
    case 0x102ab525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab525;
    case 0x102ab5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab5f4;
    case 0x102ab603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab603;
    case 0x102ab60bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab60b;
    case 0x102ab6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab6c7;
    case 0x102ab6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab6cf;
    case 0x102ab6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-112)); in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab6de;
    case 0x102ab6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab6f5;
    case 0x102ab831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab831;
    case 0x102ab838u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab838;
    case 0x102ab84cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab84c;
    case 0x102ab85bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab85b;
    case 0x102ab85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_102ab85e;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        eax = arg_0x4;
        goto L_102ab838;
    }
    esi = t1;
    loc_44 = t1;
    E_102aae19: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        goto L_102ab838;
    }
    E_102aae24: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x64u)) != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
    E_102aae2b: ;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); (sqVtxAllocateField(esi, 4u, 3u, (*out_edi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    E_102aae35: ;
    }
    E_102aae38: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x68u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x68u));
    E_102aae3f: ;
        { xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); (sqVtxAllocateField(esi, 5u, 3u, (*out_edi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_102aae49: ;
    }
    E_102aae4c: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi + 0x68u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x5cu));
        loc_50 = t4;
        loc_54 = t5;
    }
    else
    {
        eax = t4;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x5cu));
        edi = t5;
        loc_50 = t4;
        loc_54 = t5;
    E_102aae6a: ;
        eax = eax + 8u;
        ebx = 0u;
        ebp = edi - loc_50;
L_102aae73: ;
    E_102aae73: ;
        xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + ebp), (uint32_t)(0u));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)))
        {
            eax = eax + 0xcu;
            ebx = ebx + 1u;
            edi = edi + 0xcu;
            goto L_102aae73;
        }
    }
    E_102aaea7: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x48u)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x48u))));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x48u)) + 4u;
    E_102aaec5: ;
        edi = 0u;
        loc_60 = 0u;
        loc_5c = 0u;
        loc_40 = eax;
L_102aaec9: ;
    E_102aaec9: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx));
            ebx = ebx + 4u;
            goto L_102aaeec;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebx));
        ebx = ebx + 4u;
    E_102aaed2: ;
        arg_0x4 = -eax;
        if (-eax == 0u) goto L_102ab6cf;
    E_102aaee3: ;
        eax = 0u;
L_102ab2c3: ;
    E_102ab2c3: ;
        if (eax != 0u)
        {
    E_102ab2ee: ;
            if (eax != 1u)
            {
    E_102ab2f9: ;
                loc_60 = edi;
            }
            else
            {
    E_102ab2f3: ;
                loc_5c = edi;
            }
    E_102ab2fd: ;
            t9 = arg_0x4 - 1u;
            arg_0x4 = t9;
            loc_48 = -eax;
        }
        else
        {
    E_102ab2c7: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
            t7 = arg_0x4 - 3u;
            t8 = xi_ld32(XI_PTR(unsigned char *, ebx));
            arg_0x4 = t7;
            ebx = ebx + 8u;
            loc_60 = t6;
            loc_5c = t8;
            loc_48 = 1u;
        }
    E_102ab30c: ;
        d10 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu + 4u)));
        d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu)));
        d12 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu + 4u)));
        d13 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu + 8u)));
        d14 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu)));
        d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu + 4u)));
        d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu + 8u)));
        d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_5c * 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_60 * 8u)));
        t18 = xi_ld32(XI_PTR(unsigned char *, ebx)) * 2u;
        d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_5c * 8u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_60 * 8u + 4u)));
        d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_60 * 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t18 * 4u)));
        d21 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_60 * 8u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t18 * 4u + 4u)));
        d22 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t18 * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_5c * 8u)));
        d23 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t18 * 4u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + loc_5c * 8u + 4u)));
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d22) - xi_fr(pnx_fcw, d23 * d17));
        if (!(d24 < xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u))))
        {
            ebp = loc_60 * 3u;
            esi = xi_ld32(XI_PTR(unsigned char *, ebx)) * 3u;
            edi = loc_5c * 3u;
            loc_58 = xi_ld32(XI_PTR(unsigned char *, ebx));
            ebx = ebx + 4u;
            loc_20_f = d10;
            loc_18_f = d11;
            loc_14_f = d12;
            loc_10_f = d13;
            loc_c_f = d14;
            loc_8_f = d15;
            loc_4_f = d16;
            loc_3c_f = d17;
            loc_38_f = d19;
            loc_34_f = d20;
            loc_30_f = d21;
            loc_2c_f = d22;
            loc_28_f = d23;
            x2 = d24;
            x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu + 8u)));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu)));
        }
        else
        {
            eax = (loc_5c * 2u & 0xffff0000u) | (uint16_t)xi_fsw(d24, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 3u, in_fswx);
            ebp = loc_60 * 3u;
            esi = xi_ld32(XI_PTR(unsigned char *, ebx)) * 3u;
            edi = loc_5c * 3u;
            loc_58 = xi_ld32(XI_PTR(unsigned char *, ebx));
            ebx = ebx + 4u;
            loc_20_f = d10;
            loc_18_f = d11;
            loc_14_f = d12;
            loc_10_f = d13;
            loc_c_f = d14;
            loc_8_f = d15;
            loc_4_f = d16;
            loc_3c_f = d17;
            loc_38_f = d19;
            loc_34_f = d20;
            loc_30_f = d21;
            loc_2c_f = d22;
            loc_28_f = d23;
            x2 = d24;
            x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu + 8u)));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_5c * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_60 * 0xcu)));
    E_102ab42c: ;
            if ((xi_fsw(x2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b50u)), (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
            {
    E_102ab43b: ;
                x2 = (double)(XI_GLOBAL(float, 0x1032a42cu));
            }
        }
    E_102ab443: ;
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * -xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2))) - xi_fr(pnx_fcw, loc_c_f * -xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_50)));
        d26 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
        d27 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
        d28 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2);
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_50), (float)((float)d25));
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * -d27) - xi_fr(pnx_fcw, loc_8_f * -d26)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 4u)));
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 4u), (float)((float)d29));
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * -d27) - xi_fr(pnx_fcw, loc_4_f * -d26)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 8u)));
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 8u), (float)((float)d30));
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_2c_f * d28)) - xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_3c_f * d28))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_54)));
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_54), (float)((float)d31));
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_2c_f * d28)) - xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_3c_f * d28))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 4u)));
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 4u), (float)((float)d32));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_2c_f * d28)) - xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_3c_f * d28))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 8u)));
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 8u), (float)((float)d33));
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * loc_3c_f) - xi_fr(pnx_fcw, loc_34_f * loc_38_f));
        if (!(d34 < xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u))))
        {
            x2 = d34;
        }
        else
        {
            eax = (loc_54 & 0xffff0000u) | (uint16_t)xi_fsw(d34, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 3u, in_fswx);
            x2 = d34;
    E_102ab50e: ;
            if ((xi_fsw(x2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b50u)), (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
            {
    E_102ab51d: ;
                x2 = (double)(XI_GLOBAL(float, 0x1032a42cu));
            }
        }
    E_102ab525: ;
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * -xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2))) - xi_fr(pnx_fcw, x0 * -xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_50)));
        d36 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
        d37 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
        d38 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2);
        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_50), (float)((float)d35));
        d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * -d37) - xi_fr(pnx_fcw, loc_20_f * -d36)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 4u)));
        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 4u), (float)((float)d39));
        d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * -d37) - xi_fr(pnx_fcw, x1 * -d36)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 8u)));
        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 8u), (float)((float)d40));
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_3c_f * d38)) - xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_34_f * d38))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_54)));
        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_54), (float)((float)d41));
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_3c_f * d38)) - xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_34_f * d38))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 4u)));
        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 4u), (float)((float)d42));
        d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_3c_f * d38)) - xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_34_f * d38))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 8u)));
        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 8u), (float)((float)d43));
        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * loc_28_f) - xi_fr(pnx_fcw, loc_30_f * loc_2c_f));
        if (!(d44 < xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u))))
        {
            edi = loc_50;
            x0 = d44;
        }
        else
        {
            eax = (loc_54 & 0xffff0000u) | (uint16_t)xi_fsw(d44, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 1u, in_fswx);
            edi = loc_50;
            x0 = d44;
    E_102ab5f4: ;
            if ((xi_fsw(x0, xi_ldf64(XI_PTR(unsigned char *, 0x10340b50u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
            {
    E_102ab603: ;
                x0 = (double)(XI_GLOBAL(float, 0x1032a42cu));
            }
        }
    E_102ab60b: ;
        d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * -xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0))) - xi_fr(pnx_fcw, loc_18_f * -xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 4u)));
        d46 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0));
        d47 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0));
        d48 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
        xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u), (float)((float)d45));
        d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * -d47) - xi_fr(pnx_fcw, loc_14_f * -d46)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 4u + 4u)));
        xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u + 4u), (float)((float)d49));
        d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * -d47) - xi_fr(pnx_fcw, loc_10_f * -d46)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 4u + 8u)));
        xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u + 8u), (float)((float)d50));
        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_34_f * d48)) - xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_2c_f * d48))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + loc_54)));
        xi_stf32(XI_PTR(unsigned char *, esi * 4u + loc_54), (float)((float)d51));
        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_34_f * d48)) - xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_2c_f * d48))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 4u)));
        xi_stf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 4u), (float)((float)d52));
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_34_f * d48)) - xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_2c_f * d48))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 8u)));
        xi_stf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 8u), (float)((float)d53));
        if (arg_0x4 != 0u) goto L_102ab2bb;
L_102ab6c7: ;
    E_102ab6c7: ;
        esi = loc_44;
        edi = loc_58;
L_102ab6cf: ;
    E_102ab6cf: ;
        if (loc_40 != 1u)
        {
            loc_40 = loc_40 - 1u;
            goto L_102aaec9;
        }
    }
    E_102ab6de: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x58u));
        goto L_102ab85e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x64u));
    ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x68u));
    edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x58u));
    edi = 0u;
L_102ab6f5: ;
    E_102ab6f5: ;
    d101 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx))));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d101));
    d102 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u))));
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d102));
    d103 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))));
    xi_stf32(XI_PTR(unsigned char *, eax + 8u), (float)((float)d103));
    d104 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
    d105 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u));
    d106 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d104 * d104) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)))) + xi_fr(pnx_fcw, d105 * d105)))));
    d107 = xi_fr(pnx_fcw, d106 * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d107));
    d108 = xi_fr(pnx_fcw, d106 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d108));
    d109 = xi_fr(pnx_fcw, d106 * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 8u), (float)((float)d109));
    d110 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx))));
    xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d110));
    d111 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u))));
    xi_stf32(XI_PTR(unsigned char *, ecx + 4u), (float)((float)d111));
    d112 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))));
    xi_stf32(XI_PTR(unsigned char *, ecx + 8u), (float)((float)d112));
    d113 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u));
    d114 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u));
    d115 = xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d113 * d113) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + xi_fr(pnx_fcw, d114 * d114)))));
    d116 = xi_fr(pnx_fcw, d115 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)));
    xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d116));
    d117 = xi_fr(pnx_fcw, d115 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + 4u), (float)((float)d117));
    d118 = xi_fr(pnx_fcw, d115 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + 8u), (float)((float)d118));
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)))
    {
        eax = eax + 0xcu;
        ecx = ecx + 0xcu;
        edx = edx + 0xcu;
        edi = edi + 1u;
        goto L_102ab6f5;
    }
    eax = eax + 0xcu;
    edx = edx + 0xcu;
    E_102ab831: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_102aaee8: ;
    E_102aaee8: ;
    eax = arg_0x4;
L_102aaeec: ;
    E_102aaeec: ;
    t54 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    t55 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    t56 = xi_ld32(XI_PTR(unsigned char *, ebx));
    d57 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu + 4u)));
    d58 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu)));
    arg_0x4 = eax - 3u;
    d59 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t55 * 0xcu)));
    d60 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t55 * 0xcu + 4u)));
    d61 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t55 * 0xcu + 8u)));
    d62 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t55 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t56 * 0xcu)));
    d63 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t55 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t56 * 0xcu + 4u)));
    d64 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t55 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t56 * 0xcu + 8u)));
    d65 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t56 * 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t54 * 8u)));
    d66 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t56 * 8u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t54 * 8u + 4u)));
    d67 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t54 * 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t55 * 8u)));
    d68 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t54 * 8u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t55 * 8u + 4u)));
    d69 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t55 * 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t56 * 8u)));
    d70 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t55 * 8u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t56 * 8u + 4u)));
    d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d66 * d69) - xi_fr(pnx_fcw, d70 * d65));
    if (!(d71 < xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u))))
    {
        ebx = ebx + 0xcu;
        ebp = t54 * 3u;
        esi = t55 * 3u;
        edi = t56 * 3u;
        loc_60 = t54;
        loc_5c = t56;
        loc_58 = t55;
        loc_20_f = (double)(float)d57;
        loc_18_f = d59;
        loc_14_f = d60;
        loc_10_f = d61;
        loc_c_f = d62;
        loc_8_f = d63;
        loc_4_f = d64;
        loc_3c_f = d65;
        loc_38_f = d66;
        loc_34_f = d67;
        loc_30_f = d68;
        loc_2c_f = d69;
        loc_28_f = d70;
        x2 = d71;
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t56 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu + 8u)));
        x0 = d58;
    }
    else
    {
        eax = (t56 * 2u & 0xffff0000u) | (uint16_t)xi_fsw(d71, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 3u, in_fswx);
        ebx = ebx + 0xcu;
        ebp = t54 * 3u;
        esi = t55 * 3u;
        edi = t56 * 3u;
        loc_60 = t54;
        loc_5c = t56;
        loc_58 = t55;
        loc_20_f = (double)(float)d57;
        loc_18_f = d59;
        loc_14_f = d60;
        loc_10_f = d61;
        loc_c_f = d62;
        loc_8_f = d63;
        loc_4_f = d64;
        loc_3c_f = d65;
        loc_38_f = d66;
        loc_34_f = d67;
        loc_30_f = d68;
        loc_2c_f = d69;
        loc_28_f = d70;
        x2 = d71;
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t56 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t54 * 0xcu + 8u)));
        x0 = d58;
    E_102ab01b: ;
        if ((xi_fsw(x2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b50u)), (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
        {
    E_102ab02a: ;
            x2 = (double)(XI_GLOBAL(float, 0x1032a42cu));
        }
    }
    E_102ab032: ;
    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * -xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2))) - xi_fr(pnx_fcw, loc_c_f * -xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_50)));
    d73 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
    d74 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
    d75 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2);
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_50), (float)((float)d72));
    d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * -d74) - xi_fr(pnx_fcw, loc_8_f * -d73)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 4u), (float)((float)d76));
    d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * -d74) - xi_fr(pnx_fcw, loc_4_f * -d73)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_50 + 8u), (float)((float)d77));
    d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_2c_f * d75)) - xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_3c_f * d75))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_54)));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_54), (float)((float)d78));
    d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_2c_f * d75)) - xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_3c_f * d75))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 4u), (float)((float)d79));
    d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_2c_f * d75)) - xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_3c_f * d75))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + loc_54 + 8u), (float)((float)d80));
    d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * loc_3c_f) - xi_fr(pnx_fcw, loc_34_f * loc_38_f));
    if (!(d81 < xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u))))
    {
        x2 = d81;
    }
    else
    {
        eax = (loc_54 & 0xffff0000u) | (uint16_t)xi_fsw(d81, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 3u, in_fswx);
        x2 = d81;
    E_102ab0fd: ;
        if ((xi_fsw(x2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b50u)), (*pnx_top), 3u, in_fswx) & 0x4100u) == 0u)
        {
    E_102ab10c: ;
            x2 = (double)(XI_GLOBAL(float, 0x1032a42cu));
        }
    }
    E_102ab114: ;
    d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * -xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2))) - xi_fr(pnx_fcw, x0 * -xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_50)));
    d83 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
    d84 = xi_fr(pnx_fcw, loc_38_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2));
    d85 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x2);
    xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_50), (float)((float)d82));
    d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * -d84) - xi_fr(pnx_fcw, loc_20_f * -d83)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 4u), (float)((float)d86));
    d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * -d84) - xi_fr(pnx_fcw, x1 * -d83)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_50 + 8u), (float)((float)d87));
    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_3c_f * d85)) - xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, loc_34_f * d85))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_54)));
    xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_54), (float)((float)d88));
    d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_3c_f * d85)) - xi_fr(pnx_fcw, loc_20_f * xi_fr(pnx_fcw, loc_34_f * d85))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 4u), (float)((float)d89));
    d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_3c_f * d85)) - xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, loc_34_f * d85))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, ebp * 4u + loc_54 + 8u), (float)((float)d90));
    d91 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * loc_28_f) - xi_fr(pnx_fcw, loc_30_f * loc_2c_f));
    if (!(d91 < xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u))))
    {
        edi = loc_50;
        x0 = d91;
    }
    else
    {
        eax = (loc_54 & 0xffff0000u) | (uint16_t)xi_fsw(d91, xi_ldf64(XI_PTR(unsigned char *, 0x10340b18u)), (*pnx_top), 1u, in_fswx);
        edi = loc_50;
        x0 = d91;
    E_102ab1e3: ;
        if ((xi_fsw(x0, xi_ldf64(XI_PTR(unsigned char *, 0x10340b50u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
    E_102ab1f2: ;
            x0 = (double)(XI_GLOBAL(float, 0x1032a42cu));
        }
    }
    E_102ab1fa: ;
    d92 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * -xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0))) - xi_fr(pnx_fcw, loc_18_f * -xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 4u)));
    d93 = xi_fr(pnx_fcw, loc_28_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0));
    d94 = xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0));
    d95 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u), (float)((float)d92));
    d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * -d94) - xi_fr(pnx_fcw, loc_14_f * -d93)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 4u + 4u)));
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u + 4u), (float)((float)d96));
    d97 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * -d94) - xi_fr(pnx_fcw, loc_10_f * -d93)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + esi * 4u + 8u)));
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u + 8u), (float)((float)d97));
    d98 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * xi_fr(pnx_fcw, loc_34_f * d95)) - xi_fr(pnx_fcw, loc_18_f * xi_fr(pnx_fcw, loc_2c_f * d95))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + loc_54)));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + loc_54), (float)((float)d98));
    d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f * xi_fr(pnx_fcw, loc_34_f * d95)) - xi_fr(pnx_fcw, loc_14_f * xi_fr(pnx_fcw, loc_2c_f * d95))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 4u), (float)((float)d99));
    d100 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * xi_fr(pnx_fcw, loc_34_f * d95)) - xi_fr(pnx_fcw, loc_10_f * xi_fr(pnx_fcw, loc_2c_f * d95))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + loc_54 + 8u), (float)((float)d100));
    if (arg_0x4 != 0u) goto L_102aaee8;
    E_102ab2b6: ;
    goto L_102ab6c7;
L_102ab2bb: ;
    E_102ab2bb: ;
    eax = loc_48;
    edi = loc_58;
    goto L_102ab2c3;
L_102ab838: ;
    E_102ab838: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103be980u)); t119 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx); }
    t120 = (*out_ecx);
    t121 = (*out_edx);
    eax = t119;
    ecx = t120;
    edx = t121;
    E_102ab84c: ;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-124), (uint32_t)(0x103beafcu)); t122 = sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x84u), &pnx_callee_eax, out_ecx, out_edx); }
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
    E_102ab85b: ;
L_102ab85e: ;
    E_102ab85e: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
