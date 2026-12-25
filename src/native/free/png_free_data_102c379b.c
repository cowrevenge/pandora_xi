/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c379b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_free_data_102c379b.h"
#include "png_free_102c447c.h"
#include "png_free_data_102c379b.h"

void png_free_data(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c37abu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37ab;
    case 0x102c37b6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37b6;
    case 0x102c37c9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37c9;
    case 0x102c37cfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37cf;
    case 0x102c37d6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37d6;
    case 0x102c37e4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37e4;
    case 0x102c37f6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37f6;
    case 0x102c37feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c37fe;
    case 0x102c3819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3819;
    case 0x102c382au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c382a;
    case 0x102c382cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c382c;
    case 0x102c383au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c383a;
    case 0x102c384eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c384e;
    case 0x102c385cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c385c;
    case 0x102c3860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3860;
    case 0x102c3864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3864;
    case 0x102c3895u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3895;
    case 0x102c389fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c389f;
    case 0x102c38c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c38c7;
    case 0x102c38ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c38dd;
    case 0x102c38e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c38e1;
    case 0x102c38eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c38ee;
    case 0x102c391bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c391b;
    case 0x102c392cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c392c;
    case 0x102c3934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3934;
    case 0x102c393eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c393e;
    case 0x102c3976u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3976;
    case 0x102c3980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3980;
    case 0x102c3986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3986;
    case 0x102c399eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c399e;
    case 0x102c39b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c39b8;
    case 0x102c39bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c39bc;
    case 0x102c39cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c39ca;
    case 0x102c39d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c39d2;
    case 0x102c39dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c39dc;
    case 0x102c39fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c39fa;
    case 0x102c3a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a04;
    case 0x102c3a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a0a;
    case 0x102c3a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a25;
    case 0x102c3a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a3d;
    case 0x102c3a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a3f;
    case 0x102c3a4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a4c;
    case 0x102c3a60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a60;
    case 0x102c3a6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a6e;
    case 0x102c3a86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a86;
    case 0x102c3a96u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a96;
    case 0x102c3a9eu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3a9e;
    case 0x102c3aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3aa5;
    case 0x102c3ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ac7;
    case 0x102c3addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3add;
    case 0x102c3ae4u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3ae4;
    case 0x102c3aebu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3aeb;
    case 0x102c3aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3aef;
    case 0x102c3af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3af7;
    default: break;
    }
E_102c379b:
    if (arg1 != 0u)
    {
E_102c37ab:
        if (arg_0x8 != 0u)
        {
            esi = arg_0x8;
E_102c37b6:
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3 & 0x4000u) == 0u)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c37c9:
                if (arg4 == 0xffffffffu) goto L_102c37f6;
E_102c37cf:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (56)) == 0u)
                {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    edx = in_edx;
                    goto L_102c382c;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
E_102c37d6:
                if (xi_ld32(XI_PTR(unsigned char *, arg4 * 0x10u + eax + 4u)) == 0u)
                {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    edx = in_edx;
                    goto L_102c382c;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, arg4 * 0x10u + eax + 4u));
E_102c37e4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = (png_free(0u, arg1, eax, (*out_eax), in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t1 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, arg4 * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi) + (56)) + 4u), (uint32_t)(0u));
                edx = t1;
                loc_14 = eax;
L_102c382a: ;
E_102c382a:
                ecx = loc_14;
            }
L_102c382c: ;
E_102c382c:
            if (((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3) >> 8u & 0x20u) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c383a:
                t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = (png_free(0u, arg1, t8, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t9 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & 0xffffffefu));
                xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(0u));
                ecx = t8;
                edx = t9;
            }
E_102c384e:
            if (!((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3) >> 8u & 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c385c:
                xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (9)) & 0xbfu));
            }
E_102c3860:
            if ((int8_t)eax < 0)
            {
E_102c3864:
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
                *out_eax = eax;
                *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t11 = (png_free(0u, arg1, t10, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (172));
                *out_ecx = t12;
                pnx_esp = pnx_sp0_src - 0x18u;
                t15 = (png_free(0u, arg1, t14, (*out_eax), t13, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t16 = (*out_ecx);
                t17 = (*out_edx);
                t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
                xi_st32(XI_PTR(unsigned char *, esi) + (160), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi) + (172), (uint32_t)(0u));
                if (t18 == 0u)
                {
                    ecx = t16;
                    edx = t17;
                }
                else
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
E_102c3895:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (181)) == 0u) goto L_102c38c7;
                    edi = 0u;
L_102c389f: ;
E_102c389f:
                    t19 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (176))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    *out_eax = (png_free(0u, arg1, t19, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t20 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (176))), (uint32_t)(0u));
                    if ((int32_t)(edi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (181)))
                    {
                        ecx = t19;
                        edx = t20;
                        edi = edi + 1u;
                        goto L_102c389f;
                    }
                    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (181));
                    ecx = t19;
                    edx = t20;
L_102c38c7: ;
E_102c38c7:
                    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    *out_eax = (png_free(0u, arg1, t21, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t22 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (176), (uint32_t)(0u));
                    ecx = t21;
                    edx = t22;
                }
E_102c38dd:
                xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (9)) & 0xfbu));
            }
E_102c38e1:
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3 & 0x10u) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c38ee:
                t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (196));
                *out_eax = eax;
                *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t24 = (png_free(0u, arg1, t23, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t25 = (*out_ecx);
                t26 = (*out_edx);
                t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (200));
                *out_ecx = t25;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = (png_free(0u, arg1, t27, (*out_eax), t26, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t28 = (*out_ecx);
                t29 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (9)) & 0xefu));
                xi_st32(XI_PTR(unsigned char *, esi) + (196), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(0u));
                ecx = t28;
                edx = t29;
            }
E_102c391b:
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3 & 0x20u) != 0u)
            {
E_102c392c:
                if (arg4 == 0xffffffffu)
                {
E_102c3976:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (216)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
E_102c3980:
                        if ((int32_t)eax <= 0) goto L_102c399e;
                        edi = 0u;
L_102c3986: ;
E_102c3986:
                        *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                        t36 = (png_free_data(0u, XI_CAST(unsigned char *, ecx), arg1, esi, 0x20u, edi, in_ebx, edi, edx, esi, edi, esi, (pnx_esp - 0x14u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t37 = (*out_ecx);
                        t38 = (*out_edx);
                        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (216)))
                        {
                            eax = t36;
                            ecx = t37;
                            edx = t38;
                            edi = edi + 1u;
                            goto L_102c3986;
                        }
                        eax = t36;
                        ecx = t37;
                        edx = t38;
L_102c399e: ;
E_102c399e:
                        t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                        *out_eax = (png_free(0u, arg1, t39, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t40 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, esi) + (212), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (216), (uint32_t)(0u));
                        ecx = t39;
                        edx = t40;
                    }
E_102c39b8:
                    xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (9)) & 0xdfu));
                }
                else
                {
E_102c3934:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (212)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
E_102c393e:
                        t30 = xi_ld32(XI_PTR(unsigned char *, arg4 * 0x10u + eax));
                        *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                        *out_eax = (png_free(0u, arg1, t30, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        t33 = xi_ld32(XI_PTR(unsigned char *, arg4 * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi) + (212)) + 8u));
                        *out_ecx = t31;
                        pnx_esp = pnx_sp0_src - 0x18u;
                        *out_eax = (png_free(0u, arg1, t33, (*out_eax), t32, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t34 = (*out_ecx);
                        t35 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, arg4 * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi) + (212))), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, arg4 * 0x10u + xi_ld32(XI_PTR(unsigned char *, esi) + (212)) + 8u), (uint32_t)(0u));
                        ecx = t34;
                        edx = t35;
                    }
                }
            }
E_102c39bc:
            if (((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3) >> 8u & 2u) != 0u)
            {
E_102c39ca:
                if (arg4 == 0xffffffffu) goto L_102c39fa;
E_102c39d2:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (188)) == 0u) goto L_102c3a3f;
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
E_102c39dc:
                t41 = xi_ld32(XI_PTR(unsigned char *, arg4 * 0x14u + eax + 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = (png_free(0u, arg1, t41, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t42 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, arg4 * 0x14u + xi_ld32(XI_PTR(unsigned char *, esi) + (188)) + 8u), (uint32_t)(0u));
                edx = t42;
                loc_14 = t41;
L_102c3a3d: ;
E_102c3a3d:
                ecx = loc_14;
            }
L_102c3a3f: ;
E_102c3a3f:
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3 & 8u) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c3a4c:
                t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (124));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = (png_free(0u, arg1, t48, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t49 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & 0xffffffbfu));
                xi_st32(XI_PTR(unsigned char *, esi) + (124), (uint32_t)(0u));
                ecx = t48;
                edx = t49;
            }
E_102c3a60:
            if (((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3) >> 8u & 0x10u) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c3a6e:
                t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                *out_eax = (png_free(0u, arg1, t50, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t51 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & 0xfffffff7u));
                xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
                xi_st16(XI_PTR(unsigned char *, esi) + (20), (uint16_t)(0u));
                edx = t51;
            }
E_102c3a86:
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3 & 0x40u) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & arg3;
E_102c3a96:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (248)) != 0u)
                {
E_102c3a9e:
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)) <= 0)
                    {
                        eax = arg3;
                        goto L_102c3ac7;
                    }
                    edi = 0u;
L_102c3aa5: ;
E_102c3aa5:
                    t52 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (248))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    *out_eax = (png_free(0u, arg1, t52, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t53 = (*out_edx);
                    t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (248));
                    xi_st32(XI_PTR(unsigned char *, edi * 4u + t54), (uint32_t)(0u));
                    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
                    {
                        ecx = t52;
                        edx = t53;
                        edi = edi + 1u;
                        goto L_102c3aa5;
                    }
                    eax = t54;
                    ecx = t52;
                    edx = t53;
L_102c3ac7: ;
E_102c3ac7:
                    t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (248));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    *out_eax = (png_free(0u, arg1, t55, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    xi_st32(XI_PTR(unsigned char *, esi) + (248), (uint32_t)(0u));
                }
E_102c3add:
                xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (9)) & 0x7fu));
            }
E_102c3ae4:
            if (arg4 == 0xffffffffu)
            {
                eax = arg3;
            }
            else
            {
E_102c3aeb:
                eax = (arg3 & 0xffff0000u) | (arg3 & 0xbddfu);
            }
E_102c3aef:
            xi_st32(XI_PTR(unsigned char *, esi) + (184), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (184)) & ~eax));
        }
    }
E_102c3af7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c37f6: ;
E_102c37f6:
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t2 <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102c3819;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_102c37fe: ;
E_102c37fe:
    t3 = arg_0x8;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (png_free_data(0u, XI_CAST(unsigned char *, ecx), arg1, esi, 0x4000u, t3, in_ebx, edi, edx, esi, edi, esi, (pnx_esp - 0x14u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    arg_0x8 = (uint32_t)(arg_0x8 + 1u);
    if ((int32_t)arg_0x8 < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (48)))
    {
        eax = arg_0x8;
        ecx = t4;
        edx = t5;
        goto L_102c37fe;
    }
    eax = arg_0x8;
    ecx = t4;
    edx = t5;
L_102c3819: ;
E_102c3819:
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (png_free(0u, arg1, t6, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0u));
    edx = t7;
    loc_14 = t6;
    goto L_102c382a;
L_102c39fa: ;
E_102c39fa:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (192)) == 0u) goto L_102c3a3f;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (192));
E_102c3a04:
    if ((int32_t)eax <= 0) goto L_102c3a25;
    edi = 0u;
L_102c3a0a: ;
E_102c3a0a:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t43 = (png_free_data(0u, XI_CAST(unsigned char *, ecx), arg1, esi, 0x200u, edi, in_ebx, edi, edx, esi, edi, esi, (pnx_esp - 0x14u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (192)))
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        edi = edi + 1u;
        goto L_102c3a0a;
    }
    eax = t43;
    ecx = t44;
    edx = t45;
L_102c3a25: ;
E_102c3a25:
    t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (png_free(0u, arg1, t46, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(0u));
    edx = t47;
    loc_14 = t46;
    goto L_102c3a3d;
}
