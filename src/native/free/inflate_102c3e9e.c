/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3e9e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_102c3e9e.h"
#include "inflate_blocks_102c71e6.h"
#include "inflate_blocks_reset_102c70f0.h"

uint32_t inflate(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c3eb1u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3eb1;
    case 0x102c3ebau: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3eba;
    case 0x102c3ec2u: ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ec2;
    case 0x102c3eceu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ece;
    case 0x102c3ed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ed1;
    case 0x102c3ed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ed4;
    case 0x102c3ee1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ee1;
    case 0x102c3ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ee8;
    case 0x102c3ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ef3;
    case 0x102c3f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f15;
    case 0x102c3f1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f1e;
    case 0x102c3f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f2a;
    case 0x102c3f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f38;
    case 0x102c3f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f43;
    case 0x102c3f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f49;
    case 0x102c3f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f54;
    case 0x102c3f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f7f;
    case 0x102c3f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3f9d;
    case 0x102c3fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fa9;
    case 0x102c3fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fb4;
    case 0x102c3fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fc8;
    case 0x102c3fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fd9;
    case 0x102c3fddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fdd;
    case 0x102c3fe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fe0;
    case 0x102c3fe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3fe9;
    case 0x102c4008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4008;
    case 0x102c4013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4013;
    case 0x102c4019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4019;
    case 0x102c4024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4024;
    case 0x102c4047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4047;
    case 0x102c4052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4052;
    case 0x102c4075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4075;
    case 0x102c407cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c407c;
    case 0x102c409fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c409f;
    case 0x102c40a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c40a6;
    case 0x102c40ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c40cc;
    case 0x102c40dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c40da;
    case 0x102c40e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c40e1;
    case 0x102c40eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c40ea;
    case 0x102c40f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c40f1;
    case 0x102c4114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4114;
    case 0x102c411bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c411b;
    case 0x102c413eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c413e;
    case 0x102c4145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4145;
    case 0x102c4168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4168;
    case 0x102c4173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4173;
    case 0x102c419au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c419a;
    case 0x102c41adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c41ad;
    case 0x102c41afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c41af;
    case 0x102c41b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c41b0;
    case 0x102c41b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c41b5;
    case 0x102c41beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c41be;
    case 0x102c41c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c41c3;
    default: break;
    }
E_102c3e9e:
    if (arg_0x4 == 0u) goto L_102c41ad;
    esi = arg_0x4;
E_102c3eb1:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_102c41ad;
E_102c3eba:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_102c41ad;
E_102c3ec2:
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(0xfffffffbu);
    if (t1 == 4u)
    {
        edx = in_edx;
        ebx = 0xfffffffbu;
    }
    else
    {
E_102c3ece:
        arg_0x8 = (uint32_t)(0u);
        edx = in_edx;
        ebx = 0xfffffffbu;
    }
L_102c3ed1: ;
E_102c3ed1:
L_102c3ed4: ;
E_102c3ed4:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (0)) > 0xdu) goto L_102c41ad;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (0));
E_102c3ee1:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x102c41c7u + ecx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x102c3ee8u: goto L_102c3ee8;
    case 0x102c3f49u: goto L_102c3f49;
    case 0x102c3fb4u: goto L_102c3fb4;
    case 0x102c4019u: goto L_102c4019;
    case 0x102c4047u: goto L_102c4047;
    case 0x102c4075u: goto L_102c4075;
    case 0x102c409fu: goto L_102c409f;
    case 0x102c40eau: goto L_102c40ea;
    case 0x102c4114u: goto L_102c4114;
    case 0x102c413eu: goto L_102c413e;
    case 0x102c4168u: goto L_102c4168;
    case 0x102c419au: goto L_102c419a;
    case 0x102c41beu: goto L_102c41be;
    case 0x102c41c3u: goto L_102c41c3;
    default: XI_TRAP(0x102c3ee1u, "switch");
    }
    return 0;
L_102c3ee8: ;
E_102c3ee8:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c3ef3:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ecx - 1u));
    t24 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))));
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    if ((t26 & 0xfu) == 8u)
    {
        eax = t25;
        ebx = t24;
        goto L_102c3f2a;
    }
    eax = t25;
    ebx = t24;
E_102c3f15:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xdu));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103c8648u));
L_102c3f1e: ;
E_102c3f1e:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (4), (uint32_t)(5u));
    goto L_102c3ed4;
L_102c3f2a: ;
E_102c3f2a:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (4)) >> 4u) + 8u <= xi_ld32(XI_PTR(unsigned char *, eax) + (16))) goto L_102c3f43;
E_102c3f38:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xdu));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103c8634u));
    goto L_102c3f1e;
L_102c3f43: ;
E_102c3f43:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(1u));
L_102c3f49: ;
E_102c3f49:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c3f54:
    t27 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)(t27);
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    t30 = xi_ld8(XI_PTR(unsigned char *, t28) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t28 + 1u));
    t31 = xi_divu(t30 + xi_ld32(XI_PTR(unsigned char *, t29) + (4)) * 0x100u, 0x1fu);
    t32 = xi_modu(t30 + xi_ld32(XI_PTR(unsigned char *, t29) + (4)) * 0x100u, 0x1fu);
    if (t32 == 0u)
    {
        ecx = t29;
        edx = t32;
        ebx = t30;
        goto L_102c3f9d;
    }
    ecx = t29;
    edx = t32;
E_102c3f7f:
    t33 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0xdu));
    t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103c861cu));
    xi_st32(XI_PTR(unsigned char *, t34) + (4), (uint32_t)(5u));
    ebx = t33;
    goto L_102c3ed4;
L_102c3f9d: ;
E_102c3f9d:
    if ((ebx & 0x20u) != 0u)
    {
        ebx = arg_0x4;
        goto L_102c40e1;
    }
    ebx = arg_0x4;
E_102c3fa9:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(7u));
    goto L_102c3ed1;
L_102c3fb4: ;
E_102c3fb4:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = (inflate_blocks(t4, esi, ebx, in_edi, 0u, edx, esi, 0u, 0u, 0u, 0u, ebx, 0u, esi, (pnx_esp - 0x14u), t4, esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    if (t5 != 0xfffffffdu)
    {
        edx = t6;
        ebx = t5;
        goto L_102c3fd9;
    }
    edx = t6;
    ebx = t5;
E_102c3fc8:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (0), (uint32_t)(0xdu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (4), (uint32_t)(0u));
    goto L_102c3ed4;
L_102c3fd9: ;
E_102c3fd9:
    if (ebx == 0u)
    {
E_102c3fdd:
        ebx = arg_0x8;
    }
E_102c3fe0:
    if (ebx != 1u) goto L_102c40da;
E_102c3fe9:
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + 4u;
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (20));
    t9 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x8u;
    (inflate_blocks_reset(XI_CAST(unsigned char *, t7), t8, esi, t7, 0u, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        edx = t10;
        ebx = t9;
        goto L_102c4013;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    edx = t10;
    ebx = t9;
E_102c4008:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xcu));
    goto L_102c3ed4;
L_102c4013: ;
E_102c4013:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(8u));
L_102c4019: ;
E_102c4019:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c4024:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t12 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0)) << 0x18u;
    t13 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t11) + (8), (uint32_t)(t12));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(9u));
    ebx = t13;
L_102c4047: ;
E_102c4047:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c4052:
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t16 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8), (uint32_t)(((uint32_t)xi_ld8(XI_PTR(unsigned char *, t15) + (0)) << 0x10u) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8))));
    t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, t17) + (0), (uint32_t)(0xau));
    ebx = t16;
L_102c4075: ;
E_102c4075:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c407c:
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t19 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, t18) + (0)) * 0x100u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8))));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, t20) + (0), (uint32_t)(0xbu));
    ebx = t19;
L_102c409f: ;
E_102c409f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c40a6:
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t22 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, t21) + (0)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8))));
    t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, t23) + (4)) == xi_ld32(XI_PTR(unsigned char *, t23) + (8))) goto L_102c41b5;
    eax = t23;
    ebx = t22;
E_102c40cc:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xdu));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103c8604u));
    goto L_102c3f1e;
L_102c40da: ;
E_102c40da:
    eax = ebx;
L_102c41b0: ;
E_102c41b0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102c40e1: ;
E_102c40e1:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (0), (uint32_t)(2u));
L_102c40ea: ;
E_102c40ea:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c40f1:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t36 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0)) << 0x18u;
    t37 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t35) + (8), (uint32_t)(t36));
    t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, t38) + (0), (uint32_t)(3u));
    ebx = t37;
L_102c4114: ;
E_102c4114:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c411b:
    t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t40 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8), (uint32_t)(((uint32_t)xi_ld8(XI_PTR(unsigned char *, t39) + (0)) << 0x10u) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8))));
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, t41) + (0), (uint32_t)(4u));
    ebx = t40;
L_102c413e: ;
E_102c413e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c4145:
    t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    t43 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, t42) + (0)) * 0x100u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8))));
    t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, t44) + (0), (uint32_t)(5u));
    ebx = t43;
L_102c4168: ;
E_102c4168:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_102c40da;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_102c4173:
    t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax - 1u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, t45) + (0)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (8))));
    t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 1u));
    t47 = xi_ld32(XI_PTR(unsigned char *, t46) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t47));
    xi_st32(XI_PTR(unsigned char *, t46) + (0), (uint32_t)(6u));
    loc_14 = 2u;
L_102c41af: ;
E_102c41af:
    eax = loc_14;
    goto L_102c41b0;
L_102c419a: ;
E_102c419a:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (0), (uint32_t)(0xdu));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103c85f4u));
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(0u));
L_102c41ad: ;
E_102c41ad:
    loc_14 = 0xfffffffeu;
    goto L_102c41af;
L_102c41b5: ;
E_102c41b5:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (0), (uint32_t)(0xcu));
L_102c41be: ;
E_102c41be:
    eax = 1u;
    goto L_102c41b0;
L_102c41c3: ;
E_102c41c3:
    loc_14 = 0xfffffffdu;
    goto L_102c41af;
    return eax;
}
