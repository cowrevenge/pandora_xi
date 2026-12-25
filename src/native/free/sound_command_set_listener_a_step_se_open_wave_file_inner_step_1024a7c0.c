/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_1024a370.h"

void sound_command_set_listener_a_step_se_open_wave_file_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q38;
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
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024a7e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a7e7;
    case 0x1024a801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a801;
    case 0x1024a811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a811;
    case 0x1024a818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a818;
    case 0x1024a828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a828;
    case 0x1024a82cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a82c;
    case 0x1024a835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a835;
    case 0x1024a839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a839;
    case 0x1024a840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a840;
    case 0x1024a84bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a84b;
    case 0x1024a852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a852;
    case 0x1024a873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a873;
    case 0x1024a878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a878;
    case 0x1024a87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a87f;
    case 0x1024a890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a890;
    case 0x1024a896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a896;
    case 0x1024a8a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8a6;
    case 0x1024a8a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8a8;
    case 0x1024a8b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8b5;
    case 0x1024a8c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8c5;
    case 0x1024a8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8ce;
    case 0x1024a8d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8d5;
    case 0x1024a8deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8de;
    case 0x1024a8ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a8eb;
    case 0x1024a905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a905;
    case 0x1024a909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a909;
    case 0x1024a91fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a91f;
    case 0x1024a925u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a925;
    case 0x1024a931u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a931;
    case 0x1024a942u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a942;
    case 0x1024a94bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a94b;
    case 0x1024a951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a951;
    case 0x1024a995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a995;
    case 0x1024a9a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a9a9;
    case 0x1024a9dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a9df;
    case 0x1024a9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a9e7;
    case 0x1024aa9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aa9b;
    case 0x1024aab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aab0;
    case 0x1024aab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aab7;
    case 0x1024aac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aac4;
    case 0x1024aac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aac8;
    case 0x1024aad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aad1;
    case 0x1024aad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aad5;
    case 0x1024aadeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aade;
    case 0x1024aae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024aae8;
    case 0x1024ab4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ab4a;
    case 0x1024ab58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ab58;
    case 0x1024ab68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024ab68;
    default: break;
    }
E_1024a7c0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 1u, 0x106690ccu);   /* kernel32.dll!EnterCriticalSection */
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x106690b8u));
    xi_st32(XI_PTR(unsigned char *, t3) + (1076), (uint32_t)(0u));
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (41)) & 0x20u) == 0u)
    {
        eax = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
        ecx = t1;
        edx = t2;
        goto L_1024a811;
    }
E_1024a7e7:
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_eax = t4;
    *out_ecx = arg2;
    *out_edx = arg4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = pnx_gcall_at(pnx_esp, 0x1024a1b0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_1024a811;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_1024a801:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 1u, 0x106690ccu);   /* kernel32.dll!LeaveCriticalSection */
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024a811: ;
E_1024a811:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (41)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
E_1024a828:
        if ((eax & 0x20u) == 0u)
        {
E_1024a835:
            if ((eax & 8u) == 0u)
            {
E_1024a840:
                edx = arg4;
                esi = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + arg4 * 4u));
            }
            else
            {
E_1024a839:
                esi = 0x4e20u;
            }
E_1024a84b:
            ebp = (uint8_t)eax;
            eax = (uint8_t)eax;
        }
        else
        {
E_1024a82c:
            ebp = 0u;
            esi = 0x4e20u;
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
E_1024a818:
        ecx = xi_ld8(XI_PTR(unsigned char *, arg1) + (40));
        ebp = 0u;
        esi = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) * 4u));
    }
E_1024a852:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 1u, 0x106690ccu);   /* kernel32.dll!LeaveCriticalSection */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 1u, esi, ebp, ebp, ebx, edi, edx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0u) goto L_1024ab68;
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = t11;
E_1024a873:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
E_1024a878:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (60)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (60));
E_1024a87f:
            t14 = (XI_GLOBAL(uint32_t, 0x103291c8u));
            xi_st32(XI_PTR(unsigned char *, ebp) + (72), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t14), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (t15 == 0u)
            {
                eax = t15;
                edx = t17;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                esi = t14;
E_1024a890:
                ebx = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_1024a896: ;
E_1024a896:
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (60));
                *out_eax = t20;
                *out_edx = t19;
                t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t20), 0u);
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (t21 != 0u)
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    goto L_1024a896;
                }
                eax = t21;
                edx = t23;
E_1024a8a6: ;
            }
E_1024a8a8:
            t24 = xi_ld32(XI_PTR(unsigned char *, ebp) + (60));
            *out_ecx = t24;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t24));   /* kernel32.dll!CloseHandle */
            t25 = (*out_ecx);
            xi_st32(XI_PTR(unsigned char *, ebp) + (60), (uint32_t)(0u));
            ecx = t25;
        }
E_1024a8b5:
        t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
        t27 = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t26));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
        {
            ecx = t28;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            edx = t29;
E_1024a8c5:
            t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(eax));
            t31 = (*out_ecx);
            xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(0u));
            ecx = t31;
        }
E_1024a8ce:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_1024a8d5:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
            eax = t32;
        }
    }
E_1024a8de:
    xi_st32(XI_PTR(unsigned char *, ebp) + (212), (uint32_t)(0u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (41)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
E_1024a905:
        if ((eax & 0x20u) == 0u)
        {
E_1024a91f:
            if ((eax & 8u) == 0u)
            {
E_1024a931:
                t34 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + arg4 * 4u));
                xi_st32(XI_PTR(unsigned char *, ebp) + (204), (uint32_t)(t34));
            }
            else
            {
E_1024a925:
                xi_st32(XI_PTR(unsigned char *, ebp) + (204), (uint32_t)(0x4e20u));
            }
E_1024a942:
            t35 = xi_ld8(XI_PTR(unsigned char *, arg1) + (41));
            xi_st32(XI_PTR(unsigned char *, ebp) + (208), (uint32_t)(t35));
        }
        else
        {
E_1024a909:
            xi_st32(XI_PTR(unsigned char *, ebp) + (204), (uint32_t)(0x4e20u));
            xi_st32(XI_PTR(unsigned char *, ebp) + (208), (uint32_t)(0x40u));
        }
    }
    else
    {
E_1024a8eb:
        t33 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + xi_ld8(XI_PTR(unsigned char *, arg1) + (40)) * 4u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (208), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (204), (uint32_t)(t33));
    }
E_1024a94b:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (41)) & 0x20u) == 0u)
    {
E_1024a995:
        t41 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + arg4 * 4u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (108), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebp) + (112), (uint32_t)(t41 << 0xcu));
        ecx = arg4;
        edx = t41 << 0xcu;
    }
    else
    {
E_1024a951:
        t36 = ((xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + arg4 * 4u)) - (XI_GLOBAL(uint32_t, 0x103889f4u))) << 0xcu & 0xffff00ffu) | (uint32_t)(uint8_t)((xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + arg4 * 4u)) - (XI_GLOBAL(uint32_t, 0x103889f4u))) << 0xcu >> 8u | 8u) << 8u;
        xi_st32(XI_PTR(unsigned char *, ebp) + (116), (uint32_t)(t36));
        t37 = (XI_GLOBAL(uint32_t, 0x103889f4u)) << 0xcu;
        xi_st32(XI_PTR(unsigned char *, ebp) + (112), (uint32_t)(t37));
        q38 = (int64_t)cow_muls(0x1b4e81b5u, t36);
        t39 = (uint32_t)((int32_t)cow_qhi(q38) >> 4u);
        xi_st32(XI_PTR(unsigned char *, ebp) + (108), (uint32_t)(0x96u));
        t40 = t39 + (t39 >> 0x1fu);
        xi_st32(XI_PTR(unsigned char *, ebp) + (116), (uint32_t)(t40));
        ecx = t36;
        edx = t40;
    }
E_1024a9a9:
    xi_st32(XI_PTR(unsigned char *, ebp) + (120), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (128), (uint32_t)(arg3 << 0xcu));
    xi_st32(XI_PTR(unsigned char *, ebp) + (124), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (200), (uint32_t)(0u));
    *out_eax = arg3 << 0xcu;
    pnx_esp = pnx_sp0_src - 0x8u;
    t42 = Allocator_Generic(0x12u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t45 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (t42 == 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        ebx = t45;
    }
    else
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        ebx = t45;
        esi = t42;
E_1024a9df:
        if (ebx != 0u)
        {
E_1024a9e7:
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(1u));
            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (42))));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (43))));
            xi_st16(XI_PTR(unsigned char *, esi) + (12), (uint16_t)((uint16_t)(uint32_t)((int32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (43)) * xi_ld8(XI_PTR(unsigned char *, arg1) + (42)) + ((uint32_t)((int32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (43)) * xi_ld8(XI_PTR(unsigned char *, arg1) + (42))) >> 0x1fu) & 7u)) >> 3u)));
            t48 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) & 0x7fffffffu;
            t49 = xi_ld16(XI_PTR(unsigned char *, esi) + (12));
            t50 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            t51 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t48));
            t52 = t49 * (t50 + t51 & 0x7fffffffu);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t52));
            xi_st16(XI_PTR(unsigned char *, esi) + (16), (uint16_t)(0u));
            edi = ebx;
            eax = 0u;
            ecx = 9u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0x24u));
            xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a118u))));
            xi_st32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a11cu))));
            xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a120u))));
            t53 = (XI_GLOBAL(uint32_t, 0x1034a124u));
            xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t53));
            t54 = (XI_GLOBAL(uint32_t, 0x106690f8u));
            xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(esi));
            xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t54 | 0x500c0u));
            xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(0x30000u));
            *out_eax = (XI_GLOBAL(uint32_t, 0x106690f4u));
            *out_edx = t53;
            t55 = (XI_GLOBAL(uint32_t, 0x106690f4u));
            t56 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106690f4u)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t57 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(t55), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(ebp), 0u);
            t58 = (*out_ecx);
            t59 = (*out_edx);
            if ((int32_t)t57 < 0)
            {
                eax = t57;
                ecx = t58;
                edx = t59;
            }
            else
            {
E_1024aa9b:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
                t60 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t61 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t62 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebp + 4u), (uint32_t)(uintptr_t)(t60), 0x1034185cu, (uint32_t)(uintptr_t)(ebp + 4u));
                t63 = (*out_ecx);
                t64 = (*out_edx);
                if ((int32_t)t62 >= 0)
                {
                    eax = t62;
                    ecx = t63;
                    edx = t64;
                }
                else
                {
                    ecx = t63;
                    edx = t64;
E_1024aab0:
                    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_1024aab7:
                        *out_eax = eax;
                        *out_edx = edx;
                        t65 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                        t66 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t65), (uint32_t)(uintptr_t)(eax));
                        t67 = (*out_ecx);
                        t68 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                        eax = t66;
                        ecx = t67;
                        edx = t68;
                    }
                }
            }
E_1024aac4: ;
        }
E_1024aac8:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t69 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    }
E_1024aad1:
    if (ebx != 0u)
    {
E_1024aad5:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    }
E_1024aade:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u) goto L_1024ab68;
E_1024aae8:
    xi_st32(XI_PTR(unsigned char *, ebp) + (192), (uint32_t)(arg2));
    t72 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, ebp) + (196), (uint32_t)(t72));
    xi_st32(XI_PTR(unsigned char *, ebp) + (184), (uint32_t)(0u));
    esi = arg1;
    edi = ebp + 0xcu;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (216), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (240), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (72), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (68), (uint32_t)(ebp));
    *out_eax = t72;
    *out_ecx = ebp + 0x40u;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t73 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329100u))), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, 0x102480e0u, (uint32_t)(uintptr_t)(ebp + 0x3cu), 0u, (uint32_t)(uintptr_t)(ebp + 0x40u));   /* kernel32.dll!CreateThread */
    t74 = (*out_ecx);
    t75 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebp) + (60), (uint32_t)(t73));
    if (t73 == 0u) goto L_1024ab58;
    eax = t73;
    ecx = t74;
    edx = t75;
E_1024ab4a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329210u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);   /* kernel32.dll!SetThreadPriority */
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024ab58: ;
E_1024ab58:
    xi_st32(XI_PTR(unsigned char *, ebp) + (192), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (196), (uint32_t)(0xffffffffu));
L_1024ab68: ;
E_1024ab68:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
