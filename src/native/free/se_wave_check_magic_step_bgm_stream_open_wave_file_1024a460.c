/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_1024a460.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_open_wave_file_10249af0.h"
#include "operator_delete_10311bf0.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_1024a370.h"

void se_wave_check_magic_step_bgm_stream_open_wave_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024a47cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a47c;
    case 0x1024a481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a481;
    case 0x1024a488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a488;
    case 0x1024a499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a499;
    case 0x1024a49fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a49f;
    case 0x1024a4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4ae;
    case 0x1024a4bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4bb;
    case 0x1024a4c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4c2;
    case 0x1024a4cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4cf;
    case 0x1024a4d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4d8;
    case 0x1024a4deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4de;
    case 0x1024a4e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a4e6;
    case 0x1024a530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a530;
    case 0x1024a55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a55d;
    case 0x1024a565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a565;
    case 0x1024a60du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a60d;
    case 0x1024a621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a621;
    case 0x1024a627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a627;
    case 0x1024a633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a633;
    case 0x1024a637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a637;
    case 0x1024a640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a640;
    case 0x1024a644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a644;
    case 0x1024a64du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a64d;
    case 0x1024a656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a656;
    case 0x1024a6b9u: eax = (*out_eax); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a6b9;
    case 0x1024a6beu: eax = (*out_eax); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a6be;
    case 0x1024a6c1u: eax = (*out_eax); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a6c1;
    case 0x1024a6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a6f5;
    case 0x1024a70cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a70c;
    case 0x1024a714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a714;
    case 0x1024a71eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a71e;
    case 0x1024a731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024a731;
    default: break;
    }
E_1024a460:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, 0u, ebp, ebx, edi, edx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_1024a731;
    ecx = t2;
    edx = t3;
    esi = t1;
E_1024a47c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
E_1024a481:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (60)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
E_1024a488:
            t4 = (XI_GLOBAL(uint32_t, 0x103291c8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 == 0u)
            {
                eax = t5;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                edi = t4;
E_1024a499:
                ebp = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_1024a49f: ;
E_1024a49f:
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                t8 = (*out_ecx);
                t9 = (*out_edx);
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
                *out_eax = t10;
                *out_edx = t9;
                t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t10), 0u);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (t11 != 0u)
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    goto L_1024a49f;
                }
                eax = t11;
                edx = t13;
            }
E_1024a4ae:
            t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
            *out_ecx = t14;
            pnx_esp = pnx_sp0_src - 0x10u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t14));   /* kernel32.dll!CloseHandle */
            t15 = (*out_ecx);
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0u));
            ecx = t15;
        }
E_1024a4bb:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1024a4c2:
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = pnx_sp0_src - 0x10u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
            {
                ecx = t17;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                edx = t18;
E_1024a4cf:
                t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                pnx_esp = pnx_sp0_src - 0x10u;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(eax));
                t20 = (*out_ecx);
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
                ecx = t20;
            }
E_1024a4d8:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1024a4de:
                pnx_esp = pnx_sp0_src - 0x10u;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
            }
        }
    }
E_1024a4e6:
    t21 = arg_0x10;
    xi_st32(XI_PTR(unsigned char *, esi) + (212), (uint32_t)(0u));
    t22 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (t21 & 0x7fu) * 4u)) << 0xcu;
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t22));
    xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(arg3 << 0xcu));
    xi_st32(XI_PTR(unsigned char *, esi) + (212), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (124), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(0u));
    *out_eax = t21 & 0x7fu;
    pnx_esp = pnx_sp0_src - 0x8u;
    t23 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0u) goto L_1024a731;
    ecx = t24;
    edx = t25;
    ebp = t23;
E_1024a530:
    pnx_esp = pnx_sp0_src - 0x10u;
    t26 = bgm_stream_open_wave_file(0u, XI_CAST(unsigned char *, ecx), ebp, arg1, 0u, in_cf, in_df, ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t29 = Allocator_Generic(0x12u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x18u;
    t32 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    arg_0x10 = (uint32_t)(t32);
    if (t29 == 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        edi = t32;
    }
    else
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        ebx = t29;
        edi = t32;
E_1024a55d:
        if (edi != 0u)
        {
E_1024a565:
            xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)(1u));
            xi_st16(XI_PTR(unsigned char *, ebx) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (4))));
            xi_st16(XI_PTR(unsigned char *, ebx) + (14), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (8))));
            xi_st16(XI_PTR(unsigned char *, ebx) + (12), (uint16_t)((uint16_t)(uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) * xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) + ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) * xi_ld32(XI_PTR(unsigned char *, ebp) + (4))) >> 0x1fu) & 7u)) >> 3u)));
            t35 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
            t36 = xi_ld16(XI_PTR(unsigned char *, ebx) + (12));
            xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t35));
            xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(t36 * t35));
            xi_st16(XI_PTR(unsigned char *, ebx) + (16), (uint16_t)(0u));
            eax = 0u;
            ecx = 9u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t37 = arg_0x10;
            xi_st32(XI_PTR(unsigned char *, t37) + (0), (uint32_t)(0x24u));
            xi_st32(XI_PTR(unsigned char *, t37) + (20), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a118u))));
            xi_st32(XI_PTR(unsigned char *, t37) + (24), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a11cu))));
            xi_st32(XI_PTR(unsigned char *, t37) + (28), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a120u))));
            xi_st32(XI_PTR(unsigned char *, t37) + (32), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a124u))));
            t38 = (XI_GLOBAL(uint32_t, 0x106690f8u));
            xi_st32(XI_PTR(unsigned char *, t37) + (16), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, t37) + (4), (uint32_t)(t38 | 0x500c0u));
            xi_st32(XI_PTR(unsigned char *, t37) + (8), (uint32_t)(0x30000u));
            *out_eax = t37;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106690f4u)) + (0));
            t39 = (XI_GLOBAL(uint32_t, 0x106690f4u));
            t40 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106690f4u)) + (0));
            pnx_esp = pnx_sp0_src - 0x10u;
            t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(esi), 0u);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if ((int32_t)t41 < 0)
            {
                eax = t41;
                ecx = t42;
                edx = t43;
            }
            else
            {
E_1024a60d:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
                t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
                pnx_esp = pnx_sp0_src - 0x10u;
                t46 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi + 4u), (uint32_t)(uintptr_t)(t44), 0x1034185cu, (uint32_t)(uintptr_t)(esi + 4u));
                t47 = (*out_ecx);
                t48 = (*out_edx);
                if ((int32_t)t46 >= 0)
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
                }
                else
                {
                    ecx = t47;
                    edx = t48;
E_1024a621:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1024a627:
                        *out_eax = eax;
                        *out_edx = edx;
                        t49 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t50 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(eax));
                        t51 = (*out_ecx);
                        t52 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
                        eax = t50;
                        ecx = t51;
                        edx = t52;
                    }
                }
            }
E_1024a633:
            edi = arg_0x10;
        }
E_1024a637:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t53 = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
    }
E_1024a640:
    if (edi != 0u)
    {
E_1024a644:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t56 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
    }
E_1024a64d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_1024a714;
E_1024a656:
    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (196), (uint32_t)(0xf4240u));
    edi = esi + 0xcu;
    eax = 0u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (56), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (54), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (4))));
    t59 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t59));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t59));
    t60 = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t60));
    xi_st8(XI_PTR(unsigned char *, esi) + (55), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (8))));
    t61 = xi_ld32(XI_PTR(unsigned char *, ebp) + (28)) - arg1;
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t61));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
E_1024a6be:
        eax = 0xffffffffu;
    }
    else
    {
E_1024a6b9:
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (16));
    }
E_1024a6c1:
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0xf4240u));
    xi_st32(XI_PTR(unsigned char *, esi) + (216), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (240), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = esi + 0x40u;
    *out_edx = 0xf4240u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t62 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329100u))), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, 0x102480e0u, (uint32_t)(uintptr_t)(esi + 0x3cu), 0u, (uint32_t)(uintptr_t)(esi + 0x40u));   /* kernel32.dll!CreateThread */
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t62));
    if (t62 == 0u)
    {
        eax = t62;
        ecx = t63;
        edx = t64;
        goto L_1024a70c;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
E_1024a6f5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329210u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);   /* kernel32.dll!SetThreadPriority */
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_eax = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024a70c: ;
E_1024a70c:
    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(0u));
L_1024a71e: ;
E_1024a71e:
    xi_st32(XI_PTR(unsigned char *, esi) + (196), (uint32_t)(0xffffffffu));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_1024a731: ;
E_1024a731:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024a714: ;
E_1024a714:
    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(0u));
    goto L_1024a71e;
}
