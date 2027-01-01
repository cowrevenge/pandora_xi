/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_adjust_text_101b8850.h"
#include "FsTextInputDisplay_FsTextInputDisplay_count_display_width_101b8c10.h"
#include "TextInputFiles_Nop_101908d0.h"
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t FsTextInputDisplay_adjust_text(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_16c;
    uint32_t loc_174;
    uint32_t loc_178;
    uint32_t loc_17c;
    uint32_t loc_180;
    uint32_t loc_184;
    uint32_t loc_188;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101b8874u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-392)); in_esi = xi_ld32(pnx_sp0 + (-388)); in_ebp = xi_ld32(pnx_sp0 + (-384)); in_ebx = xi_ld32(pnx_sp0 + (-380)); *out_ebp = xi_ld32(pnx_sp0 + (-384)); *out_ebx = xi_ld32(pnx_sp0 + (-380)); *out_edi = xi_ld32(pnx_sp0 + (-392)); *out_esi = xi_ld32(pnx_sp0 + (-388)); goto E_101b8874;
    case 0x101b8878u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-392)); in_esi = xi_ld32(pnx_sp0 + (-388)); in_ebp = xi_ld32(pnx_sp0 + (-384)); in_ebx = xi_ld32(pnx_sp0 + (-380)); *out_ebp = xi_ld32(pnx_sp0 + (-384)); *out_ebx = xi_ld32(pnx_sp0 + (-380)); *out_edi = xi_ld32(pnx_sp0 + (-392)); *out_esi = xi_ld32(pnx_sp0 + (-388)); goto E_101b8878;
    case 0x101b8882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b8882;
    case 0x101b888cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b888c;
    case 0x101b889du: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b889d;
    case 0x101b88a6u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88a6;
    case 0x101b88abu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88ab;
    case 0x101b88b3u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88b3;
    case 0x101b88b8u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88b8;
    case 0x101b88c1u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88c1;
    case 0x101b88ccu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88cc;
    case 0x101b88dbu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88db;
    case 0x101b88e2u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88e2;
    case 0x101b88e8u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88e8;
    case 0x101b88eeu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88ee;
    case 0x101b88f5u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88f5;
    case 0x101b88feu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b88fe;
    case 0x101b8905u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8905;
    case 0x101b890au: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b890a;
    case 0x101b8911u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8911;
    case 0x101b8918u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8918;
    case 0x101b891eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b891e;
    case 0x101b8929u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8929;
    case 0x101b892du: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b892d;
    case 0x101b893fu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b893f;
    case 0x101b8948u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8948;
    case 0x101b894eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b894e;
    case 0x101b8956u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8956;
    case 0x101b895bu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b895b;
    case 0x101b8960u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8960;
    case 0x101b8965u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8965;
    case 0x101b896au: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b896a;
    case 0x101b896fu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b896f;
    case 0x101b8974u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8974;
    case 0x101b8975u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8975;
    case 0x101b8979u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8979;
    case 0x101b897du: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b897d;
    case 0x101b8981u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8981;
    case 0x101b89c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89c3;
    case 0x101b89d5u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89d5;
    case 0x101b89d9u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89d9;
    case 0x101b89e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89e1;
    case 0x101b89e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89e5;
    case 0x101b89e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89e9;
    case 0x101b89edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89ed;
    case 0x101b89f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89f7;
    case 0x101b89fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b89fb;
    case 0x101b8a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a02;
    case 0x101b8a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a0c;
    case 0x101b8a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a10;
    case 0x101b8a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a1d;
    case 0x101b8a38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a38;
    case 0x101b8a3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a3a;
    case 0x101b8a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a46;
    case 0x101b8a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a54;
    case 0x101b8a5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a5b;
    case 0x101b8a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a5f;
    case 0x101b8a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a63;
    case 0x101b8a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a67;
    case 0x101b8a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a71;
    case 0x101b8a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a75;
    case 0x101b8a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a7f;
    case 0x101b8a82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a82;
    case 0x101b8a86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a86;
    case 0x101b8a8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a8c;
    case 0x101b8a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a91;
    case 0x101b8a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8a92;
    case 0x101b8a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8a9a;
    case 0x101b8aabu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8aab;
    case 0x101b8aafu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8aaf;
    case 0x101b8ab7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ab7;
    case 0x101b8abeu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8abe;
    case 0x101b8ac2u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ac2;
    case 0x101b8ac6u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ac6;
    case 0x101b8acau: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8aca;
    case 0x101b8ad4u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ad4;
    case 0x101b8ad7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ad7;
    case 0x101b8adbu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8adb;
    case 0x101b8ae1u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ae1;
    case 0x101b8ae6u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ae6;
    case 0x101b8ae7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8ae7;
    case 0x101b8aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8aed;
    case 0x101b8b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b27;
    case 0x101b8b35u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b35;
    case 0x101b8b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8b3b;
    case 0x101b8b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8b48;
    case 0x101b8b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b8b54;
    case 0x101b8b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b5b;
    case 0x101b8b6fu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b6f;
    case 0x101b8b75u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b75;
    case 0x101b8b7eu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b7e;
    case 0x101b8b83u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b83;
    case 0x101b8b86u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b86;
    case 0x101b8b88u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b88;
    case 0x101b8b96u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b96;
    case 0x101b8b9du: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b8b9d;
    case 0x101b8bb4u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; goto E_101b8bb4;
    case 0x101b8bddu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; goto E_101b8bdd;
    case 0x101b8bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_16c = xi_ld32(pnx_sp0 + (-364)); goto E_101b8bf6;
    default: break;
    }

    xi_st32(pnx_sp0 + (-380), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg6));
        goto L_101b8878;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101b8874: ;
    if ((int32_t)eax < (int32_t)arg2)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        loc_17c = in_ebx;
        loc_180 = in_ebp;
        loc_184 = in_esi;
        loc_188 = in_edi;
        loc_16c = (uint32_t)(uintptr_t)(self);
        goto L_101b888c;
    }
L_101b8878: ;
    E_101b8878: ;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x1037c8f4u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = TextInputFiles_Nop();
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    E_101b8882: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    loc_16c = xi_ld32(pnx_sp0 + (-364));
L_101b888c: ;
    E_101b888c: ;
    if ((int32_t)arg2 <= 1)
    {
        edx = 0u;
    }
    else
    {
    E_101b889d: ;
        edx = 0u;
        esi = arg1;
L_101b88a6: ;
    E_101b88a6: ;
        t3 = xi_ld8(XI_PTR(unsigned char *, esi));
        if ((uint8_t)t3 != 0x7fu) goto L_101b88b8;
    E_101b88ab: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + edx + 1u)) == 0xffu) goto L_101b88c1;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx + 1u));
    E_101b88b3: ;
        if ((uint8_t)ecx == 0xfeu) goto L_101b88c1;
L_101b88b8: ;
    E_101b88b8: ;
        if ((int32_t)(esi - arg1 + 2u) < (int32_t)arg2)
        {
            ecx = esi - arg1 + 2u;
            edx = edx + 1u;
            esi = esi + 1u;
            goto L_101b88a6;
        }
        edx = edx + 1u;
    }
L_101b88c1: ;
    E_101b88c1: ;
    if (edx + 1u == arg2)
    {
        eax = 0xffffffffu;
        goto L_101b8bf6;
    }
    ecx = edx + 1u;
    E_101b88cc: ;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(edx));
    if ((int32_t)(ecx + 1u) >= (int32_t)arg2)
    {
        esi = edx;
        loc_174 = edx;
        goto L_101b88ee;
    }
    esi = edx;
    loc_174 = edx;
    edx = ecx + 1u;
L_101b88db: ;
    E_101b88db: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1 + edx - 1u));
    if ((uint8_t)t4 != 0x7fu) goto L_101b88e8;
    E_101b88e2: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 1u));
    if ((uint8_t)t5 == 0xffu) goto L_101b88ee;
L_101b88e8: ;
    E_101b88e8: ;
    if ((int32_t)(edx + 1u) < (int32_t)arg2)
    {
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_101b88db;
    }
    ecx = ecx + 1u;
L_101b88ee: ;
    E_101b88ee: ;
    if ((int32_t)(ecx + 1u) >= (int32_t)arg2)
    {
        edi = 0u;
    }
    else
    {
    E_101b88f5: ;
        xi_st32(pnx_sp0 + (-368), (uint32_t)(ecx));
        edi = 1u;
    }
    E_101b88fe: ;
    if ((int32_t)arg2 <= 1)
    {
        edx = 0u;
    }
    else
    {
    E_101b8905: ;
        ecx = 1u;
        edx = 0u;
L_101b890a: ;
    E_101b890a: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx - 1u));
        if ((uint8_t)t6 != 0x7fu) goto L_101b8918;
    E_101b8911: ;
        t7 = xi_ld8(XI_PTR(unsigned char *, arg1 + edx + 1u));
        if ((uint8_t)t7 == 0xfeu) goto L_101b891e;
L_101b8918: ;
    E_101b8918: ;
        if ((int32_t)(ecx + 1u) < (int32_t)arg2)
        {
            ecx = ecx + 1u;
            edx = edx + 1u;
            goto L_101b890a;
        }
        edx = edx + 1u;
    }
L_101b891e: ;
    E_101b891e: ;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(edx));
    if ((int32_t)(edx + 1u) < (int32_t)arg2)
    {
        loc_178 = edx;
    }
    else
    {
    E_101b8929: ;
        xi_st32(pnx_sp0 + (-376), (uint32_t)(esi));
        loc_178 = esi;
    }
    E_101b892d: ;
    if ((int32_t)loc_174 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)))
    {
        ecx = loc_174;
        esi = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101b8948: ;
        if ((int32_t)esi <= 0)
        {
            edx = 0u;
            goto L_101b8979;
        }
        edx = 0u;
L_101b894e: ;
    E_101b894e: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + edx)) < 0x80u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx));
            goto L_101b895b;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx));
    E_101b8956: ;
        if ((uint8_t)ecx <= 0x9fu) goto L_101b8965;
L_101b895b: ;
    E_101b895b: ;
        if ((uint8_t)ecx < 0xe0u) goto L_101b896a;
    E_101b8960: ;
        if ((uint8_t)ecx > 0xffu) goto L_101b896a;
L_101b8965: ;
    E_101b8965: ;
        edx = edx + 2u;
L_101b8975: ;
    E_101b8975: ;
        if ((int32_t)edx < (int32_t)esi) goto L_101b894e;
L_101b8979: ;
    E_101b8979: ;
        if (edx != esi)
        {
    E_101b897d: ;
            xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(esi - 1u));
            loc_17c = xi_ld32(pnx_sp0 + (-380));
            loc_180 = xi_ld32(pnx_sp0 + (-384));
            loc_184 = xi_ld32(pnx_sp0 + (-388));
            loc_188 = xi_ld32(pnx_sp0 + (-392));
            loc_16c = xi_ld32(pnx_sp0 + (-364));
            loc_174 = xi_ld32(pnx_sp0 + (-372));
            loc_178 = xi_ld32(pnx_sp0 + (-376));
        }
    }
    else
    {
    E_101b893f: ;
        xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(0u));
        loc_17c = xi_ld32(pnx_sp0 + (-380));
        loc_180 = xi_ld32(pnx_sp0 + (-384));
        loc_184 = xi_ld32(pnx_sp0 + (-388));
        loc_188 = xi_ld32(pnx_sp0 + (-392));
        loc_16c = xi_ld32(pnx_sp0 + (-364));
        loc_174 = xi_ld32(pnx_sp0 + (-372));
        loc_178 = xi_ld32(pnx_sp0 + (-376));
    }
    E_101b8981: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x174u)) - xi_ld32(XI_PTR(unsigned char *, arg6));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg6));
    esi = arg1 + t9;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
    ecx = t8 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t8 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t8 - 0x168u), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t8 - 0x167u), (uint8_t)(0xffu));
    xi_st32(pnx_sp0 + (-396), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t8 - 0x166u), (uint8_t)(0u));
    *out_edx = t8;
    { xi_st32(pnx_sp0 + (-392), (uint32_t)(xi_ld32(pnx_sp0 + (-392)))); xi_st32(pnx_sp0 + (-388), (uint32_t)(xi_ld32(pnx_sp0 + (-388)))); xi_st32(pnx_sp0 + (-384), (uint32_t)(xi_ld32(pnx_sp0 + (-384)))); xi_st32(pnx_sp0 + (-380), (uint32_t)(xi_ld32(pnx_sp0 + (-380)))); t10 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-396)), (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), (*out_edx), (pnx_sp0_src - 0x190u), out_ecx, out_edx); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    esi = t8 + 2u;
    E_101b89c3: ;
    if ((int32_t)eax <= (int32_t)arg5)
    {
        edi = 0u;
        goto L_101b8a1d;
    }
    ebp = eax;
    edi = 0u;
L_101b89d5: ;
    E_101b89d5: ;
    if ((int32_t)edi >= (int32_t)esi) goto L_101b8a1d;
    E_101b89d9: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x168u)) < 0x80u)
    {
        eax = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x168u));
        goto L_101b89e5;
    }
    eax = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x168u));
    E_101b89e1: ;
    if ((uint8_t)eax <= 0x9fu) goto L_101b89ed;
L_101b89e5: ;
    E_101b89e5: ;
    if ((uint8_t)eax < 0xe0u) goto L_101b89f7;
    E_101b89e9: ;
    if ((uint8_t)eax > 0xffu) goto L_101b89f7;
L_101b89ed: ;
    E_101b89ed: ;
    eax = 0xeu;
    edi = edi + 2u;
L_101b8a10: ;
    E_101b8a10: ;
    if ((int32_t)(ebp - eax) > (int32_t)arg5)
    {
        ebp = ebp - eax;
        goto L_101b89d5;
    }
L_101b8a1d: ;
    E_101b8a1d: ;
    t17 = edi + xi_ld32(XI_PTR(unsigned char *, arg6));
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(t17));
    if ((int32_t)xi_ld32(pnx_sp0 + (-372)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)))
    {
        eax = xi_ld32(pnx_sp0 + (-376));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-376));
    E_101b8a38: ;
        edx = 0u;
L_101b8a3a: ;
    E_101b8a3a: ;
        t18 = xi_ld32(XI_PTR(unsigned char *, arg6));
        if ((int32_t)t18 <= 0) goto L_101b8a9a;
    E_101b8a46: ;
        t19 = xi_ld32(XI_PTR(unsigned char *, arg6));
        if ((int32_t)t19 <= 0) goto L_101b8a86;
        ecx = 0u;
L_101b8a54: ;
    E_101b8a54: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) < 0x80u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
            goto L_101b8a5f;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    E_101b8a5b: ;
        if ((uint8_t)eax <= 0x9fu) goto L_101b8a67;
L_101b8a5f: ;
    E_101b8a5f: ;
        if ((uint8_t)eax < 0xe0u) goto L_101b8a71;
    E_101b8a63: ;
        if ((uint8_t)eax > 0xffu) goto L_101b8a71;
L_101b8a67: ;
    E_101b8a67: ;
        eax = 1u;
        ecx = ecx + 2u;
L_101b8a82: ;
    E_101b8a82: ;
        if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6))) goto L_101b8a54;
L_101b8a86: ;
    E_101b8a86: ;
        if (eax == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101b8a91: ;
            ecx = ecx - 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101b8a8c: ;
            ecx = ecx - 2u;
        }
    E_101b8a92: ;
        xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(ecx));
        if ((int32_t)(edx + 1u) < 5)
        {
            edx = edx + 1u;
            goto L_101b8a3a;
        }
    }
L_101b8a9a: ;
    E_101b8a9a: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-372)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6))) goto L_101b8aed;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
    esi = xi_ld32(pnx_sp0 + (-372));
L_101b8aab: ;
    E_101b8aab: ;
    if ((int32_t)ecx <= 0) goto L_101b8aed;
    E_101b8aaf: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) <= 0) goto L_101b8adb;
    ecx = 0u;
L_101b8ab7: ;
    E_101b8ab7: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) < 0x80u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
        goto L_101b8ac2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    E_101b8abe: ;
    if ((uint8_t)eax <= 0x9fu) goto L_101b8aca;
L_101b8ac2: ;
    E_101b8ac2: ;
    if ((uint8_t)eax < 0xe0u) goto L_101b8ad4;
    E_101b8ac6: ;
    if ((uint8_t)eax > 0xffu) goto L_101b8ad4;
L_101b8aca: ;
    E_101b8aca: ;
    eax = 1u;
    ecx = ecx + 2u;
L_101b8ad7: ;
    E_101b8ad7: ;
    if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6))) goto L_101b8ab7;
L_101b8adb: ;
    E_101b8adb: ;
    if (eax == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101b8ae6: ;
        ecx = ecx - 1u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101b8ae1: ;
        ecx = ecx - 2u;
    }
    E_101b8ae7: ;
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(ecx));
    if ((int32_t)esi < (int32_t)ecx) goto L_101b8aab;
L_101b8aed: ;
    E_101b8aed: ;
    t20 = arg2 - xi_ld32(XI_PTR(unsigned char *, arg6));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg6));
    esi = arg1 + t21;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
    ecx = t20 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-396), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
    ecx = t20 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t20 - 0x168u), (uint8_t)(0u));
    *out_edx = t20;
    { xi_st32(pnx_sp0 + (-392), (uint32_t)(xi_ld32(pnx_sp0 + (-392)))); xi_st32(pnx_sp0 + (-388), (uint32_t)(xi_ld32(pnx_sp0 + (-388)))); xi_st32(pnx_sp0 + (-384), (uint32_t)(xi_ld32(pnx_sp0 + (-384)))); xi_st32(pnx_sp0 + (-380), (uint32_t)(xi_ld32(pnx_sp0 + (-380)))); t22 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-396)), (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), (*out_edx), (pnx_sp0_src - 0x190u), out_ecx, out_edx); }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    ebp = t20;
    E_101b8b27: ;
    if ((int32_t)eax <= (int32_t)arg5)
    {
        ecx = arg5;
    }
    else
    {
    E_101b8b35: ;
        edi = xi_ld32(pnx_sp0 + (-364));
L_101b8b3b: ;
    E_101b8b3b: ;
        xi_st32(pnx_sp0 + (-396), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-400), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
        *out_eax = eax;
        t24 = FsTextInputDisplay_FsTextInputDisplay_count_display_width(XI_CAST(struct FsTextInputDisplay *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), ebp);
        t25 = (*out_ecx);
        eax = t24;
        ecx = t25;
    E_101b8b48: ;
        xi_st32(pnx_sp0 + (-396), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-360))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
        { xi_st32(pnx_sp0 + (-392), (uint32_t)(xi_ld32(pnx_sp0 + (-392)))); xi_st32(pnx_sp0 + (-388), (uint32_t)(xi_ld32(pnx_sp0 + (-388)))); xi_st32(pnx_sp0 + (-384), (uint32_t)(xi_ld32(pnx_sp0 + (-384)))); xi_st32(pnx_sp0 + (-380), (uint32_t)(xi_ld32(pnx_sp0 + (-380)))); t26 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-360)), eax, (*out_edx), (pnx_sp0_src - 0x190u), out_ecx, out_edx); }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
        ebp = eax;
        eax = t26;
    E_101b8b54: ;
        if ((int32_t)eax > (int32_t)arg5) goto L_101b8b3b;
    }
    E_101b8b5b: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) < 0) goto L_101b8b96;
    eax = xi_ld32(XI_PTR(unsigned char *, arg6));
L_101b8b6f: ;
    E_101b8b6f: ;
    t29 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax));
    if ((uint8_t)t29 != 0x7fu) goto L_101b8b83;
    E_101b8b75: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u)) < 100)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
        goto L_101b8b83;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
    E_101b8b7e: ;
    if ((int8_t)ecx <= 103) goto L_101b8b88;
L_101b8b83: ;
    E_101b8b83: ;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        goto L_101b8b6f;
    }
    E_101b8b86: ;
L_101b8b96: ;
    E_101b8b96: ;
    xi_st8(XI_PTR(unsigned char *, arg3), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 1u), (uint8_t)(0x64u));
L_101b8b9d: ;
    E_101b8b9d: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-376)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)))
    {
        ecx = ebp;
        goto L_101b8bdd;
    }
    ecx = ebp;
    E_101b8bb4: ;
    xi_st8(XI_PTR(unsigned char *, arg3 + 2u), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 3u), (uint8_t)(0xfeu));
    t30 = ecx;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
    edi = arg3 + 4u;
    ecx = t30 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t30 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-380));
    *out_esi = xi_ld32(pnx_sp0 + (-388));
    *out_edi = xi_ld32(pnx_sp0 + (-392));
    *out_ebp = xi_ld32(pnx_sp0 + (-384));
    *out_edx = t30;
    return ebp + 4u;
L_101b896a: ;
    E_101b896a: ;
    if ((uint8_t)ecx != 0x7fu)
    {
    E_101b8974: ;
        edx = edx + 1u;
    }
    else
    {
    E_101b896f: ;
        edx = edx + 2u;
    }
    goto L_101b8975;
L_101b89f7: ;
    E_101b89f7: ;
    if ((uint8_t)eax != 0x7fu)
    {
    E_101b8a02: ;
        t13 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)eax;
        xi_st32(pnx_sp0 + (-396), (uint32_t)(t13));
        *out_eax = eax;
        *out_ecx = t13;
        *out_edx = edx;
        t14 = font_usgaiji_shape_find(t13, (*out_ecx), (*out_esi), (pnx_sp0_src - 0x190u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    E_101b8a0c: ;
        edi = edi + 1u;
    }
    else
    {
    E_101b89fb: ;
        eax = 0u;
        edi = edi + 2u;
    }
    goto L_101b8a10;
L_101b8a71: ;
    E_101b8a71: ;
    if ((uint8_t)eax != 0x7fu)
    {
    E_101b8a7f: ;
        eax = 0u;
        ecx = ecx + 1u;
    }
    else
    {
    E_101b8a75: ;
        eax = 1u;
        ecx = ecx + 2u;
    }
    goto L_101b8a82;
L_101b8ad4: ;
    E_101b8ad4: ;
    eax = 0u;
    ecx = ecx + 1u;
    goto L_101b8ad7;
L_101b8b88: ;
    E_101b8b88: ;
    xi_st8(XI_PTR(unsigned char *, arg3), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u))));
    if ((int32_t)eax >= 0) goto L_101b8b9d;
    goto L_101b8b96;
L_101b8bdd: ;
    E_101b8bdd: ;
    t31 = ecx;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-360));
    edi = arg3 + 2u;
    ecx = t31 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t31 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg3 + ebp + 2u), (uint8_t)(0u));
    eax = ebp + 2u;
    edx = arg3;
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
L_101b8bf6: ;
    E_101b8bf6: ;
    *out_ebx = loc_17c;
    *out_esi = loc_184;
    *out_edi = loc_188;
    *out_ebp = loc_180;
    *out_edx = edx;
    return eax;
}
