/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102784b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelUpdate_102784b0.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqIOHooks_CallHook2C_102912b0.h"
#include "SqIOHooks_CallHook3C_102912f0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "sqTimerNow_102750b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelValidate_10277a70.h"

void sqmdModelUpdate(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102784bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784bb;
    case 0x102784c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784c2;
    case 0x102784d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784d6;
    case 0x102784e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784e5;
    case 0x102784eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784ea;
    case 0x102784f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784f7;
    case 0x102784feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102784fe;
    case 0x1027850bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027850b;
    case 0x10278512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278512;
    case 0x1027851au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027851a;
    case 0x10278521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278521;
    case 0x10278529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278529;
    case 0x1027852fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027852f;
    case 0x10278532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278532;
    case 0x1027853au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027853a;
    case 0x10278543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278543;
    case 0x1027854au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027854a;
    case 0x10278552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278552;
    case 0x10278559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278559;
    case 0x10278562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278562;
    case 0x10278564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278564;
    case 0x1027856bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027856b;
    case 0x10278572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278572;
    case 0x10278574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278574;
    case 0x1027857au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027857a;
    case 0x10278584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278584;
    case 0x10278588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278588;
    case 0x1027858fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027858f;
    case 0x10278596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278596;
    case 0x1027859cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027859c;
    case 0x1027859fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027859f;
    case 0x102785a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785a7;
    case 0x102785b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785b0;
    case 0x102785b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785b7;
    case 0x102785bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785bf;
    case 0x102785c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785c6;
    case 0x102785ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785ce;
    case 0x102785d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785d4;
    case 0x102785dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785da;
    case 0x102785ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785dd;
    case 0x102785e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785e5;
    case 0x102785eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785ee;
    case 0x102785f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785f5;
    case 0x102785fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102785fd;
    case 0x10278604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278604;
    case 0x1027860cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027860c;
    case 0x10278612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278612;
    case 0x10278615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278615;
    case 0x1027861du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027861d;
    case 0x10278623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278623;
    case 0x10278631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278631;
    case 0x1027863cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027863c;
    case 0x10278647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278647;
    case 0x1027864eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027864e;
    case 0x10278656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278656;
    case 0x10278664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278664;
    case 0x1027866au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027866a;
    case 0x1027866du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027866d;
    case 0x10278675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278675;
    case 0x1027867au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027867a;
    case 0x10278686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278686;
    case 0x10278694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278694;
    case 0x1027869bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027869b;
    case 0x102786a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786a3;
    case 0x102786aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786aa;
    case 0x102786b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786b2;
    case 0x102786b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786b8;
    case 0x102786beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786be;
    case 0x102786c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786c1;
    case 0x102786c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786c9;
    case 0x102786ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786ce;
    case 0x102786dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786dc;
    case 0x102786e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786e9;
    case 0x102786f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786f0;
    case 0x102786f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786f8;
    case 0x102786ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102786ff;
    case 0x10278707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278707;
    case 0x1027870du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027870d;
    case 0x10278710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278710;
    case 0x10278718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10278718;
    case 0x1027871du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027871d;
    case 0x1027872au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027872a;
    default: break;
    }
E_102784b0:
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (sqmdModelValidate(t1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
E_102784bb:
    if ((uint8_t)eax != 0u) goto L_102784ea;
E_102784c2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102784d6:
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103b3ae4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102784e5:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102784ea: ;
E_102784ea:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (168)) & 4u) != 0u)
    {
E_102784f7:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
E_102784fe:
        arg_0x4 = (uint32_t)(eax);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0) goto L_1027853a;
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ebx = 0u;
L_1027850b: ;
E_1027850b:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t11 = (SqmdModel_GetItemKind2(esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
E_10278512:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t14 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
        edi = eax;
        eax = t14;
E_1027851a:
        if ((uint8_t)eax != 0u)
        {
E_10278521:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x130001u)
            {
E_10278529:
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, edi), eax, ecx), 0u);
                t17 = (*out_ecx);
                t18 = (*out_edx);
                ecx = t17;
                edx = t18;
E_1027852f: ;
            }
        }
E_10278532:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            ebx = ebx + 1u;
            goto L_1027850b;
        }
L_1027853a: ;
E_1027853a:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0) goto L_102785a7;
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ebx = 0u;
L_10278543: ;
E_10278543:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = (SqmdModel_GetItemKind2(esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
E_1027854a:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t22 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
        edi = eax;
        eax = t22;
E_10278552:
        if ((uint8_t)eax != 0u)
        {
E_10278559:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) > 1376257)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                goto L_10278588;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            zf = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x150001u;
E_10278562:
            if (zf) goto L_1027859f;
E_10278564:
            if (eax == 0xb0001u) goto L_10278574;
E_1027856b:
            if (eax == 0x130001u) goto L_1027859f;
E_10278572:
L_10278596: ;
E_10278596:
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, edi), eax, ecx), 0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
E_1027859c: ;
        }
L_1027859f: ;
E_1027859f:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            ebx = ebx + 1u;
            goto L_10278543;
        }
L_102785a7: ;
E_102785a7:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0) goto L_102785e5;
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ebx = 0u;
L_102785b0: ;
E_102785b0:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t27 = (SqmdModel_GetItemKind2(esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
E_102785b7:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t30 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
        edi = eax;
        eax = t30;
E_102785bf:
        if ((uint8_t)eax != 0u)
        {
E_102785c6:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x1c0002u)
            {
E_102785ce:
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (28)) == 2u)
                {
E_102785d4:
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, edi), eax, ecx), 0u);
                    t33 = (*out_ecx);
                    t34 = (*out_edx);
                    ecx = t33;
                    edx = t34;
E_102785da: ;
                }
            }
        }
E_102785dd:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            ebx = ebx + 1u;
            goto L_102785b0;
        }
L_102785e5: ;
E_102785e5:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            goto L_1027861d;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ebx = 0u;
L_102785ee: ;
E_102785ee:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t35 = (SqmdModel_GetItemKind2(esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
E_102785f5:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t38 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        ecx = t39;
        edx = t40;
        edi = eax;
        eax = t38;
E_102785fd:
        if ((uint8_t)eax != 0u)
        {
E_10278604:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x150001u)
            {
E_1027860c:
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, edi), eax, ecx), 0u);
                t41 = (*out_ecx);
                t42 = (*out_edx);
                ecx = t41;
                edx = t42;
E_10278612: ;
            }
        }
E_10278615:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            ebx = ebx + 1u;
            goto L_102785ee;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
L_1027861d: ;
E_1027861d:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t43 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        eax = t43;
        ecx = t44;
        edx = t45;
E_10278623:
        t46 = eax - arg_0x4;
        XI_GLOBAL(uint32_t, 0x109f8270u) = (uint32_t)(t46);
;
        *out_eax = t46;
        pnx_esp = pnx_sp0_src - 0x10u;
        t47 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
E_10278631:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (88)) <= 0)
        {
            ebp = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
            goto L_10278675;
        }
        ebp = eax;
        edi = 0u;
L_1027863c: ;
E_1027863c:
        if ((xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (84)))) >> 8u & 4u) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (84))));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
E_10278647:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t50 = (SqmdModel_GetItemKind3(esi, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
E_1027864e:
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x18u;
            (SqIOHooks_CallHook2C(0u, eax, edx, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t53 = (*out_ecx);
            ecx = t53;
            ebx = eax;
E_10278656:
            if ((xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (84)))) >> 8u & 0x10u) == 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (84))));
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
E_10278664:
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                (SqIOHooks_CallHook3C(0u, ebx, edx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t54 = (*out_ecx);
                t55 = (*out_edx);
                ecx = t54;
                edx = t55;
E_1027866a: ;
            }
        }
E_1027866d:
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (88)))
        {
            edi = edi + 1u;
            goto L_1027863c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
L_10278675: ;
E_10278675:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t56 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
E_1027867a:
        XI_GLOBAL(uint32_t, 0x109f8274u) = (uint32_t)(eax - ebp);
;
        *out_eax = eax - ebp;
        pnx_esp = pnx_sp0_src - 0x10u;
        t59 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
E_10278686:
        arg_0x4 = (uint32_t)(eax);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            goto L_102786c9;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ebx = 0u;
L_10278694: ;
E_10278694:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t62 = (SqmdModel_GetItemKind2(esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
E_1027869b:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t65 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t66 = (*out_ecx);
        t67 = (*out_edx);
        ecx = t66;
        edx = t67;
        edi = eax;
        eax = t65;
E_102786a3:
        if ((uint8_t)eax != 0u)
        {
E_102786aa:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x1c0002u)
            {
E_102786b2:
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (28)) != 2u)
                {
E_102786b8:
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, edi), eax, ecx), 0u);
                    t68 = (*out_ecx);
                    t69 = (*out_edx);
                    ecx = t68;
                    edx = t69;
E_102786be: ;
                }
            }
        }
E_102786c1:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            ebx = ebx + 1u;
            goto L_10278694;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
L_102786c9: ;
E_102786c9:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t70 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        eax = t70;
        ecx = t71;
        edx = t72;
E_102786ce:
        t73 = eax - arg_0x4;
        XI_GLOBAL(uint32_t, 0x109f8278u) = (uint32_t)(t73);
;
        *out_eax = t73;
        pnx_esp = pnx_sp0_src - 0xcu;
        t74 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t75 = (*out_ecx);
        t76 = (*out_edx);
        eax = t74;
        ecx = t75;
        edx = t76;
E_102786dc:
        arg_0x4 = (uint32_t)(eax);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            goto L_10278718;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        ebx = 0u;
L_102786e9: ;
E_102786e9:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t77 = (SqmdModel_GetItemKind2(esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t78 = (*out_ecx);
        t79 = (*out_edx);
        eax = t77;
        ecx = t78;
        edx = t79;
E_102786f0:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t80 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t81 = (*out_ecx);
        t82 = (*out_edx);
        ecx = t81;
        edx = t82;
        edi = eax;
        eax = t80;
E_102786f8:
        if ((uint8_t)eax != 0u)
        {
E_102786ff:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x1c0003u)
            {
E_10278707:
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, edi), eax, ecx), 0u);
                t83 = (*out_ecx);
                t84 = (*out_edx);
                ecx = t83;
                edx = t84;
E_1027870d: ;
            }
        }
E_10278710:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            ebx = ebx + 1u;
            goto L_102786e9;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
L_10278718: ;
E_10278718:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t85 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t85;
E_1027871d:
        t86 = eax - arg_0x4;
        XI_GLOBAL(uint32_t, 0x109f827cu) = (uint32_t)(t86);
;
    }
E_1027872a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10278574: ;
E_10278574:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (44)) == 0xffffffffu) goto L_1027859f;
E_1027857a:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (28))) + (104)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (28))) + (104));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (28))) + (104));
E_10278584:
        edi = eax;
    }
    goto L_10278596;
L_10278588: ;
E_10278588:
    if ((int32_t)eax < 1835010) goto L_10278596;
E_1027858f:
    if ((int32_t)eax <= 1835011) goto L_1027859f;
    goto L_10278596;
}
