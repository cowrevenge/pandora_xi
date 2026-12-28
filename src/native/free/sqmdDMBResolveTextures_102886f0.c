/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102886f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBResolveTextures_102886f0.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxTextureClutAdd_102819f0.h"
#include "sqmdDMBAlignMem_102886a0.h"

uint32_t sqmdDMBResolveTextures(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10288703u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288703;
    case 0x10288718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288718;
    case 0x1028873cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028873c;
    case 0x1028873eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028873e;
    case 0x1028877au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028877a;
    case 0x10288793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288793;
    case 0x102887a8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102887a8;
    case 0x102887b4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102887b4;
    case 0x102887d8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102887d8;
    case 0x102887edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102887ed;
    case 0x102887fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102887fc;
    case 0x10288803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288803;
    case 0x10288826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288826;
    case 0x1028883fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028883f;
    case 0x1028886cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028886c;
    case 0x10288872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288872;
    case 0x10288894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288894;
    case 0x102888a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888a2;
    case 0x102888a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888a9;
    case 0x102888d3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888d3;
    case 0x102888e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888e0;
    case 0x102888e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888e7;
    case 0x102888edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888ed;
    case 0x102888f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102888f6;
    case 0x10288915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288915;
    case 0x1028892eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028892e;
    case 0x1028894au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028894a;
    case 0x1028894eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028894e;
    case 0x1028895fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028895f;
    case 0x10288961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10288961;
    default: break;
    }
E_102886f0:
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = arg_0x8;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        esi = arg_0x8;
E_10288703:
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t1 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        t4 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t3, 0x103b9004u, ebx, edi, t3, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10288718:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = sqmdDMBAlignMem(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t9 <= 0)
    {
        esi = t7;
    }
    else
    {
        ecx = t8;
        esi = t7;
        loc_4 = t9;
E_1028873c:
        edi = 0u;
L_1028873e: ;
E_1028873e:
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x10298b70u));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x10298b80u));
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0x10298c30u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0xffffffffu));
        if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
        {
            ebx = esi;
            ebp = esi + 0x14u;
            loc_c = esi + 0x14u;
            loc_8 = esi + 0x18u;
        }
        else
        {
            eax = esi + 0x18u;
            edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
            ebx = esi;
            ebp = esi + 0x14u;
            loc_c = esi + 0x14u;
            loc_8 = esi + 0x18u;
E_1028877a:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;
            t10 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            *out_ebx = ebx;
            pnx_esp = pnx_sp0_src - 0x18u;
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t12, 0x103b8fecu, ebx, edi, t12, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
E_10288793:
        xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (28))), (uint32_t)(ebx));
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) != 0xffffffffu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
            esi = esi + 0x24u;
E_102887b4:
            xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(esi));
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0x10298550u));
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x10298560u));
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0x102985c0u));
            if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
            {
                ecx = arg1;
                edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
                edi = esi;
            }
            else
            {
                edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
                edi = esi;
E_102887d8:
                *out_eax = eax;
                *out_ecx = arg1;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t13 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = t14;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t15, 0x103b8fd8u, ebx, edi, t15, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                ecx = t16;
                edx = t17;
            }
E_102887ed:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (40)) == 0xffffffffu)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
                esi = esi + 0x3cu;
                goto L_102888e0;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
            esi = esi + 0x3cu;
E_102887fc:
            if (eax != 0xefbeddbau) goto L_1028886c;
E_10288803:
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t18 = sqmdDMBAlignMem(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t19 = (*out_ecx);
            t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
            t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
            t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
            xi_st32(XI_PTR(unsigned char *, edi) + (40), (uint32_t)(t18));
            if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
            {
                ebp = t20 * t21 * (uint32_t)(uintptr_t)(t22);
                esi = t18;
            }
            else
            {
                eax = t18;
                ecx = t19;
                edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
                ebp = t20 * t21 * (uint32_t)(uintptr_t)(t22);
                esi = t18;
E_10288826:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x20u;
                t23 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                *out_ebx = ebx;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t25, 0x103b8fb8u, ebx, edi, t25, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            }
E_1028883f:
            t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
            t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
            t28 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
            t29 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
            *out_esi = esi;
            *out_eax = t29;
            *out_edx = t28;
            pnx_esp = pnx_sp0_src - 0xcu;
            t30 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(t27), 0u, 9u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), 0u, (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
            t31 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, loc_c) + (0), (uint32_t)(t30));
            t32 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) | 1u;
            xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t32));
            eax = t30;
            ecx = t32;
            edx = t31;
            esi = ebp + esi;
L_102888e7: ;
E_102888e7:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (56)) != 0xffffffffu)
            {
E_102888f6:
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t50 = sqmdDMBAlignMem(XI_CAST(unsigned char *, (*out_ecx)), esi, eax, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t51 = (*out_ecx);
                t52 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
                t53 = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
                xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(t50));
                if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
                {
                    ebx = t52 * (uint32_t)(uintptr_t)(t53);
                    esi = t50;
                }
                else
                {
                    eax = t50;
                    ecx = t51;
                    edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
                    ebx = t52 * (uint32_t)(uintptr_t)(t53);
                    esi = t50;
E_10288915:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x20u;
                    t54 = (SqmdDMB_TraceDelta(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    *out_ebx = ebx;
                    pnx_esp = pnx_sp0_src - 0x18u;
                    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t56, 0x103b8ef8u, ebx, edi, t56, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                }
E_1028892e:
                t57 = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
                t58 = xi_ld32(XI_PTR(unsigned char *, edi) + (48));
                t59 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
                *out_ebx = ebx;
                *out_eax = t57;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t60 = sqgxTextureClutAdd(t59, t58, t57, eax, ebx, edi, esi, ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
                xi_st32(XI_PTR(unsigned char *, loc_8) + (0), (uint32_t)(t60));
                ecx = loc_8;
                esi = ebx + esi;
            }
            else
            {
E_102888ed:
                xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(0u));
            }
E_1028894a:
            edi = arg_0x8;
        }
        else
        {
            esi = esi + 0x24u;
E_102887a8:
            xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(0u));
            ecx = arg1;
        }
E_1028894e:
        arg_0x8 = (uint32_t)(edi + 1u);
        if ((int32_t)(edi + 1u) < (int32_t)loc_4)
        {
            edi = edi + 1u;
            goto L_1028873e;
        }
E_1028895f: ;
    }
E_10288961:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_1028886c: ;
E_1028886c:
    if (eax < arg_0x8) goto L_10288894;
E_10288872:
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = sq_debug_printf(0x103b8f70u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    t35 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = t35;
    *out_ecx = t33;
    *out_edx = t34;
    pnx_esp = pnx_sp0_src - 0x24u;
    t36 = sq_debug_printf(0x103b8f4cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
L_102888e0: ;
E_102888e0:
    xi_st32(XI_PTR(unsigned char *, edi) + (40), (uint32_t)(0u));
    goto L_102888e7;
L_10288894: ;
E_10288894:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (28))));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_102888d3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (28))));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102888a2:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        goto L_102888d3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
E_102888a9:
    t39 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
    t40 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    t41 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    xi_st32(XI_PTR(unsigned char *, edi) + (40), (uint32_t)(t39));
    t42 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    *out_esi = esi;
    *out_eax = t42;
    *out_edx = t41;
    pnx_esp = pnx_sp0_src - 0xcu;
    t43 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(t40), 0u, 9u, (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t39), 0u, (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t43));
    t46 = (xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) | 1u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t46));
    eax = t46;
    ecx = t44;
    edx = t45;
    goto L_102888e7;
L_102888d3: ;
E_102888d3:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t47 = sq_debug_printf(0x103b8f1cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
    goto L_102888e0;
    return eax;
}
