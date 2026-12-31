/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ea20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlLoadDMB_1026ea20.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "SceneCamera_ApplySceneToModel_10273700.h"
#include "sqTimerNow_102750b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdIOLoadByFormat_1028bd30.h"

uint32_t mdlLoadDMB(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_18;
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
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1026ea28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea28;
    case 0x1026ea32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea32;
    case 0x1026ea3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea3b;
    case 0x1026ea42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea42;
    case 0x1026ea51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea51;
    case 0x1026ea64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea64;
    case 0x1026ea75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea75;
    case 0x1026ea85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea85;
    case 0x1026ea96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea96;
    case 0x1026eaa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eaa7;
    case 0x1026eab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eab7;
    case 0x1026eac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eac8;
    case 0x1026eadcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eadc;
    case 0x1026eaf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eaf4;
    case 0x1026eb05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb05;
    case 0x1026eb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb15;
    case 0x1026eb26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb26;
    case 0x1026eb37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb37;
    case 0x1026eb47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb47;
    case 0x1026eb58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb58;
    case 0x1026eb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb6c;
    case 0x1026eb7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb7c;
    case 0x1026eb7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb7f;
    case 0x1026eb8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb8a;
    case 0x1026eb92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026eb92;
    case 0x1026ebacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebac;
    case 0x1026ebb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebb6;
    case 0x1026ebc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebc0;
    case 0x1026ebcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebca;
    case 0x1026ebd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebd1;
    case 0x1026ebf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebf2;
    case 0x1026ebfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ebfc;
    default: break;
    }
E_1026ea20:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026ea28:
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (sqmdIOLoadByFormat(ecx, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1026ea32:
    if (eax != 0u)
    {
        edi = eax;
        goto L_1026ea42;
    }
E_1026ea3b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1026ea42: ;
E_1026ea42:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (168)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (168));
    }
    else
    {
E_1026ea51:
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
        *out_ebx = arg1;
        *out_eax = t6;
        *out_ecx = t7;
        pnx_esp = pnx_sp0_src - 0x14u;
        t8 = sq_debug_printf(0x103b199cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
E_1026ea64:
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a274cu));
        t10 = (XI_GLOBAL(uint32_t, 0x109a274cu));
        pnx_esp = pnx_sp0_src - 0x1cu;
        sq_debug_printf(0x103b1984u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
E_1026ea75:
        *out_ebx = arg1;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2784u));
        *out_edx = edx;
        t13 = (XI_GLOBAL(uint32_t, 0x109a2784u));
        pnx_esp = pnx_sp0_src - 0x24u;
        t14 = sq_debug_printf(0x103b196cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
E_1026ea85:
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2770u));
        t16 = (XI_GLOBAL(uint32_t, 0x109a2770u));
        pnx_esp = pnx_sp0_src - 0x2cu;
        t17 = sq_debug_printf(0x103b1954u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_ecx);
        eax = t17;
        ecx = t18;
E_1026ea96:
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a2774u));
        t19 = (XI_GLOBAL(uint32_t, 0x109a2774u));
        pnx_esp = pnx_sp0_src - 0x34u;
        sq_debug_printf(0x103b193cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
E_1026eaa7:
        *out_ebx = arg1;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2778u));
        *out_edx = edx;
        t22 = (XI_GLOBAL(uint32_t, 0x109a2778u));
        pnx_esp = pnx_sp0_src - 0x3cu;
        t23 = sq_debug_printf(0x103b1924u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
E_1026eab7:
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a277cu));
        t25 = (XI_GLOBAL(uint32_t, 0x109a277cu));
        pnx_esp = pnx_sp0_src - 0x44u;
        t26 = sq_debug_printf(0x103b190cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_ecx);
        eax = t26;
        ecx = t27;
E_1026eac8:
        *out_ebx = arg1;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a2780u));
        t28 = (XI_GLOBAL(uint32_t, 0x109a2780u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        sq_debug_printf(0x103b18f4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        edx = t29;
E_1026eadc:
        t30 = (XI_GLOBAL(uint32_t, 0x109a2750u)) + (XI_GLOBAL(uint32_t, 0x109a2754u));
        *out_ebx = arg1;
        *out_eax = t30;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2750u));
        t31 = (XI_GLOBAL(uint32_t, 0x109a2750u));
        pnx_esp = pnx_sp0_src - 0x14u;
        t32 = sq_debug_printf(0x103b18dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        eax = t32;
        ecx = t33;
E_1026eaf4:
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a2750u));
        t34 = (XI_GLOBAL(uint32_t, 0x109a2750u));
        pnx_esp = pnx_sp0_src - 0x1cu;
        sq_debug_printf(0x103b18c4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
E_1026eb05:
        *out_ebx = arg1;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2754u));
        *out_edx = edx;
        t37 = (XI_GLOBAL(uint32_t, 0x109a2754u));
        pnx_esp = pnx_sp0_src - 0x24u;
        t38 = sq_debug_printf(0x103b18acu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
E_1026eb15:
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2758u));
        t40 = (XI_GLOBAL(uint32_t, 0x109a2758u));
        pnx_esp = pnx_sp0_src - 0x2cu;
        t41 = sq_debug_printf(0x103b1894u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        eax = t41;
        ecx = t42;
E_1026eb26:
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a275cu));
        t43 = (XI_GLOBAL(uint32_t, 0x109a275cu));
        pnx_esp = pnx_sp0_src - 0x34u;
        sq_debug_printf(0x103b187cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        ecx = t44;
        edx = t45;
E_1026eb37:
        *out_ebx = arg1;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a276cu));
        *out_edx = edx;
        t46 = (XI_GLOBAL(uint32_t, 0x109a276cu));
        pnx_esp = pnx_sp0_src - 0x3cu;
        t47 = sq_debug_printf(0x103b1864u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
E_1026eb47:
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2760u));
        t49 = (XI_GLOBAL(uint32_t, 0x109a2760u));
        pnx_esp = pnx_sp0_src - 0x44u;
        t50 = sq_debug_printf(0x103b184cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t51 = (*out_ecx);
        eax = t50;
        ecx = t51;
E_1026eb58:
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109a2764u));
        t52 = (XI_GLOBAL(uint32_t, 0x109a2764u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        sq_debug_printf(0x103b1834u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
E_1026eb6c:
        *out_ebx = arg1;
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2768u));
        *out_edx = edx;
        t55 = (XI_GLOBAL(uint32_t, 0x109a2768u));
        pnx_esp = pnx_sp0_src - 0x14u;
        t56 = sq_debug_printf(0x103b181cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
E_1026eb7c: ;
    }
E_1026eb7f:
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t58 = (SceneCamera_ApplySceneToModel(XI_CAST(unsigned char *, (*out_ecx)), edi, arg3, 0u, 0u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
E_1026eb8a:
    *out_ebx = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    (Mdl_do_sqmdModelShow(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, 1u, in_ebx, edi, edx, esi, in_zf, esi, (pnx_esp - 0xcu), edi, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t61 = (*out_edx);
    edx = t61;
E_1026eb92:
    t62 = (XI_GLOBAL(uint32_t, 0x1099aeccu)) + 1u;
    t63 = (XI_GLOBAL(uint32_t, 0x1099aec8u));
    t64 = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)(t62);
;
    if ((int32_t)(t64 + 1u) <= (int32_t)t63)
    {
        eax = t62;
        ecx = t63;
        esi = t64;
        goto L_1026ebc0;
    }
    eax = t62;
    ecx = t63;
E_1026ebac:
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t65 = sq_debug_printf(0x103b17e8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_1026ebb6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1026ebc0: ;
E_1026ebc0:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t67 = (Mdl_UpdateSlotFlags(esi, 6u, 1u), 0u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
    loc_18 = esi;
E_1026ebca:
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x102705f0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(loc_18), 6u, 1u, (uint32_t)(uintptr_t)(in_edi));
E_1026ebd1:
    eax = esi * 0xacu;
    ecx = arg1;
    edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    esi = esi * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 4u;
L_1026ebf2: ;
E_1026ebf2:
    t70 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t70));
    if ((uint8_t)t70 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t70;
        esi = esi + 1u;
        goto L_1026ebf2;
    }
    edx = (edx & 0xffffff00u) | t70;
E_1026ebfc:
    xi_st32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u), (uint32_t)(edi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return eax;
}
