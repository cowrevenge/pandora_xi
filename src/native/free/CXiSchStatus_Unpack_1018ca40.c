/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ca40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_Unpack_1018ca40.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"
#include "CXiMainToCalc_SetResult_1018c550.h"
#include "CXiMainToCalc_ctor_1018c760.h"
#include "CXiMainToCalc_dtor_1018c570.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_Init_1018c690.h"
#include "CXiSchStatus_Unpack_inner_step_1018d1d0.h"
#include "CXiSchStatus_Unpack_step_MakeResult_i_1018d170.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "CXiSchStatus_set_unpack_source_1018cdf0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocObject_10028640.h"
#include "XiActor_AddLockStatus_10083300.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t CXiSchStatus_Unpack(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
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
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
    switch (pnx_entry)
    {
    case 0x1018ca6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ca6c;
    case 0x1018ca75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ca75;
    case 0x1018ca77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ca77;
    case 0x1018cae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cae1;
    case 0x1018cae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cae4;
    case 0x1018caedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018caed;
    case 0x1018cb17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cb17;
    case 0x1018cb1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cb1a;
    case 0x1018cb23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cb23;
    case 0x1018cb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cb84;
    case 0x1018cbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cbb0;
    case 0x1018cbbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cbbd;
    case 0x1018cbcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cbcf;
    case 0x1018cbfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cbfc;
    case 0x1018cc0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc0a;
    case 0x1018cc1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc1d;
    case 0x1018cc21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc21;
    case 0x1018cc3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc3b;
    case 0x1018cc4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc4a;
    case 0x1018cc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc5e;
    case 0x1018cc6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc6e;
    case 0x1018cc82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cc82;
    case 0x1018cca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cca7;
    case 0x1018ccb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ccb4;
    case 0x1018ccbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ccbd;
    case 0x1018ccd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ccd2;
    case 0x1018cce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cce5;
    case 0x1018ccf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018ccf5;
    case 0x1018cd05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd05;
    case 0x1018cd2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd2a;
    case 0x1018cd33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd33;
    case 0x1018cd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd38;
    case 0x1018cd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd4d;
    case 0x1018cd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd58;
    case 0x1018cd68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd68;
    case 0x1018cd78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd78;
    case 0x1018cd8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd8d;
    case 0x1018cd92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cd92;
    case 0x1018cda9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cda9;
    case 0x1018cdcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cdcb;
    case 0x1018cdd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1018cdd9;
    default: break;
    }
E_1018ca40:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)((CXiSchStatus_Init((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = Mem_AllocObject(XI_CAST(unsigned char *, t2), 0x5b5cu, 4u, t3, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t7 = Mem_AllocDefault(0x68u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        edi = t4;
E_1018ca75:
        eax = 0u;
    }
    else
    {
        eax = t7;
        edx = t9;
        edi = t4;
E_1018ca6c:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t10 = (CMoSchedularTask_Interpret_step_ctor_shared_step(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
E_1018ca77:
    xi_st32(self + (12), (uint32_t)(eax));
    t13 = arg_0x4;
    *out_eax = t13;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t14 = (CXiSchStatus_set_unpack_source(t13), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = (CXiMainToCalc_SetResult(), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t18;
    *out_edx = t19;
    t20 = CXiMainToCalc_dtor(0x20u, t17, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t20));
    *out_ecx = t21;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t23 = CXiMainToCalc_ctor(0u, t20, eax, ecx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t23));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t24;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x20u;
    t26 = CXiMainToCalc_dtor(6u, t23, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t26));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t27;
    *out_edx = t28;
    pnx_esp = pnx_sp0_src - 0x24u;
    t29 = CXiMainToCalc_dtor(4u, t26, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(t29));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t30;
    *out_edx = t31;
    pnx_esp = pnx_sp0_src - 0x28u;
    t32 = CXiMainToCalc_dtor(4u, t29, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t32));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t33;
    *out_edx = t34;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t35 = CXiMainToCalc_dtor(0x20u, t32, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t35));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t36;
    *out_edx = t37;
    pnx_esp = pnx_sp0_src - 0x30u;
    t38 = CXiMainToCalc_dtor(0x20u, t35, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(t38));
    t41 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    arg_0x4 = (uint32_t)(0u);
    if (t41 == 0u)
    {
        eax = t41;
        edx = t40;
    }
    else
    {
        eax = t41;
        ecx = t39;
        edx = t40;
E_1018cae1:
        ebp = edi + 0x24u;
        esi = 0u;
L_1018cae4: ;
E_1018cae4:
        if (esi >= 0x40u) goto L_1018cc3b;
E_1018caed:
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t42 = CXiMainToCalc_dtor(0x20u, eax, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp) + (-4), (uint32_t)(t42));
        *out_ecx = t43;
        *out_edx = t44;
        pnx_esp = pnx_sp0_src - 0x18u;
        t45 = CXiMainToCalc_ctor(0u, t42, eax, ecx);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp) + (-8), (uint32_t)(t45));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ecx = t46;
        *out_edx = t47;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t48 = CXiMainToCalc_dtor(4u, t45, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t48));
        if (t48 == 0u)
        {
            ecx = t49;
            edx = t50;
        }
        else
        {
            eax = t48;
            ecx = t49;
            edx = t50;
E_1018cb17:
            ebx = 0u;
            esi = ebp + 8u;
L_1018cb1a: ;
E_1018cb1a:
            if (ebx >= 8u) goto L_1018cc1d;
E_1018cb23:
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t51 = CXiMainToCalc_dtor(3u, eax, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t52 = (*out_ecx);
            t53 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(t51));
            *out_ebx = ebx;
            *out_ecx = t52;
            *out_edx = t53;
            pnx_esp = pnx_sp0_src - 0x18u;
            t54 = CXiMainToCalc_dtor(2u, t51, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t54));
            *out_ebx = ebx;
            *out_ecx = t55;
            *out_edx = t56;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t57 = CXiMainToCalc_dtor(0xcu, t54, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t58 = (*out_ecx);
            t59 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)t57));
            *out_ebx = ebx;
            *out_ecx = t58;
            *out_edx = t59;
            pnx_esp = pnx_sp0_src - 0x20u;
            t60 = CXiMainToCalc_dtor(5u, t57, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t61 = (*out_ecx);
            t62 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)((uint16_t)t60));
            *out_ebx = ebx;
            *out_ecx = t61;
            *out_edx = t62;
            pnx_esp = pnx_sp0_src - 0x24u;
            t63 = CXiMainToCalc_dtor(5u, t60, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t64 = (*out_ecx);
            t65 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi) + (6), (uint16_t)((uint16_t)t63));
            *out_ebx = ebx;
            *out_ecx = t64;
            *out_edx = t65;
            pnx_esp = pnx_sp0_src - 0x28u;
            t66 = CXiMainToCalc_dtor(0x11u, t63, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t67 = (*out_ecx);
            t68 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t66));
            *out_ebx = ebx;
            *out_ecx = t67;
            *out_edx = t68;
            pnx_esp = pnx_sp0_src - 0x2cu;
            t69 = CXiMainToCalc_dtor(0xau, t66, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t70 = (*out_ecx);
            t71 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t69));
            *out_ebx = ebx;
            *out_ecx = t70;
            *out_edx = t71;
            pnx_esp = pnx_sp0_src - 0x30u;
            t72 = CXiMainToCalc_dtor(0x1fu, t69, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t73 = (*out_ecx);
            t74 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t72));
            *out_ebx = ebx;
            *out_ecx = t73;
            *out_edx = t74;
            pnx_esp = pnx_sp0_src - 0x34u;
            t75 = CXiMainToCalc_dtor(1u, t72, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t76 = (*out_ecx);
            t77 = (*out_edx);
            if (t75 == 0u)
            {
                ecx = t76;
                edx = t77;
E_1018cbb0:
                xi_st16(XI_PTR(unsigned char *, esi) + (20), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, esi) + (22), (uint16_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
                eax = 0u;
            }
            else
            {
                eax = t75;
                ecx = t76;
                edx = t77;
E_1018cb84:
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t78 = CXiMainToCalc_dtor(6u, eax, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t79 = (*out_ecx);
                t80 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, esi) + (20), (uint16_t)((uint16_t)t78));
                *out_ebx = ebx;
                *out_ecx = t79;
                *out_edx = t80;
                pnx_esp = pnx_sp0_src - 0x18u;
                t81 = CXiMainToCalc_dtor(4u, t78, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t82 = (*out_ecx);
                t83 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, esi) + (22), (uint16_t)((uint16_t)t81));
                *out_ebx = ebx;
                *out_ecx = t82;
                *out_edx = t83;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t84 = CXiMainToCalc_dtor(0x11u, t81, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t85 = (*out_ecx);
                t86 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t84));
                *out_ebx = ebx;
                *out_ecx = t85;
                *out_edx = t86;
                pnx_esp = pnx_sp0_src - 0x20u;
                t87 = CXiMainToCalc_dtor(0xau, t84, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t88 = (*out_ecx);
                t89 = (*out_edx);
                eax = t87;
                ecx = t88;
                edx = t89;
            }
E_1018cbbd:
            xi_st16(XI_PTR(unsigned char *, esi) + (28), (uint16_t)((uint16_t)eax));
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t90 = CXiMainToCalc_dtor(1u, eax, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t91 = (*out_ecx);
            t92 = (*out_edx);
            if (t90 == 0u)
            {
                ecx = t91;
                edx = t92;
E_1018cbfc:
                xi_st16(XI_PTR(unsigned char *, esi) + (30), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, esi) + (32), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, esi) + (34), (uint16_t)(0u));
                eax = 0u;
            }
            else
            {
                eax = t90;
                ecx = t91;
                edx = t92;
E_1018cbcf:
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t93 = CXiMainToCalc_dtor(6u, eax, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t94 = (*out_ecx);
                t95 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, esi) + (30), (uint16_t)((uint16_t)t93));
                *out_ebx = ebx;
                *out_ecx = t94;
                *out_edx = t95;
                pnx_esp = pnx_sp0_src - 0x18u;
                t96 = CXiMainToCalc_dtor(4u, t93, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t97 = (*out_ecx);
                t98 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, esi) + (32), (uint16_t)((uint16_t)t96));
                *out_ebx = ebx;
                *out_ecx = t97;
                *out_edx = t98;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t99 = CXiMainToCalc_dtor(0xeu, t96, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t100 = (*out_ecx);
                t101 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, esi) + (34), (uint16_t)((uint16_t)t99));
                *out_ebx = ebx;
                *out_ecx = t100;
                *out_edx = t101;
                pnx_esp = pnx_sp0_src - 0x20u;
                t102 = CXiMainToCalc_dtor(0xau, t99, ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t103 = (*out_ecx);
                t104 = (*out_edx);
                eax = t102;
                ecx = t103;
                edx = t104;
            }
E_1018cc0a:
            xi_st16(XI_PTR(unsigned char *, esi) + (36), (uint16_t)((uint16_t)eax));
            if (ebx + 1u < xi_ld32(XI_PTR(unsigned char *, ebp) + (0)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                ebx = ebx + 1u;
                esi = esi + 0x2cu;
                goto L_1018cb1a;
            }
L_1018cc1d: ;
E_1018cc1d:
            esi = arg_0x4;
        }
E_1018cc21:
        t105 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        arg_0x4 = (uint32_t)(esi + 1u);
        if (esi + 1u < t105)
        {
            eax = t105;
            ebp = ebp + 0x16cu;
            esi = esi + 1u;
            goto L_1018cae4;
        }
        eax = t105;
    }
L_1018cc3b: ;
E_1018cc3b:
    xi_st8(self + (2), (uint8_t)(1u));
    if (edi + 0x1cu == 0u)
    {
        ecx = edi + 0x1cu;
        goto L_1018cdd9;
    }
E_1018cc4a:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (24)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        ecx = xi_ld32(self + (12));
        loc_18 = edi;
        goto L_1018cce5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    ecx = xi_ld32(self + (12));
    loc_18 = edi;
E_1018cc5e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t106 = (CXiSchStatus_Unpack_step_MakeResult_i(XI_CAST(uint32_t *, ecx), XI_CAST(uint32_t *, loc_18), eax, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t107 = (*out_edx);
    *out_edx = t107;
    t108 = (uint32_t)(uintptr_t)(CXiSchStatus_GetCaster(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
    t109 = (*out_ecx);
    t110 = (*out_edx);
    if (t108 != 0u)
    {
        ecx = t109;
        edx = t110;
        goto L_1018cca7;
    }
    eax = t108;
    ecx = t109;
    edx = t110;
E_1018cc6e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t111 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), edi, (pnx_esp - 0x8u), edi);
    t112 = (*out_edx);
    if (xi_ld32(self + (12)) == 0u) goto L_1018cd78;
    eax = t111;
    edx = t112;
    esi = xi_ld32(self + (12));
E_1018cc82:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t113 = (CXiSchStatus_free_buffer(esi, eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t114 = (*out_ecx);
    t115 = (*out_edx);
    Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st8(self + (2), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1018cca7: ;
E_1018cca7:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (24)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        goto L_1018cdd9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    esi = 0u;
L_1018ccb4: ;
E_1018ccb4:
    if (esi >= 0x40u) goto L_1018cdd9;
E_1018ccbd:
    *out_edx = edx;
    t116 = xi_ld32(self + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CXiSchStatus_Unpack_inner_step(XI_CAST(uint32_t *, t116), edi, edi, 0u, 0u), 0u);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, edi) + (24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        ecx = t117;
        edx = t118;
        esi = esi + 1u;
        goto L_1018ccb4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    ecx = t117;
    edx = t118;
E_1018ccd2:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), edi, (pnx_esp - 0x8u), edi), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_1018cce5: ;
E_1018cce5:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t119 = (CXiSchStatus_Unpack_step_MakeResult_i(XI_CAST(uint32_t *, ecx), XI_CAST(uint32_t *, loc_18), eax, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t120 = (*out_edx);
    *out_edx = t120;
    t121 = (uint32_t)(uintptr_t)(CXiSchStatus_GetCaster(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    if (t121 != 0u)
    {
        edx = t123;
        goto L_1018cd2a;
    }
    eax = t121;
    ecx = t122;
    edx = t123;
E_1018ccf5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t124 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), edi, (pnx_esp - 0x8u), edi);
    t125 = (*out_edx);
    if (xi_ld32(self + (12)) == 0u) goto L_1018cd78;
    eax = t124;
    edx = t125;
    esi = xi_ld32(self + (12));
E_1018cd05:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t126 = (CXiSchStatus_free_buffer(esi, eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t127 = (*out_ecx);
    t128 = (*out_edx);
    Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st8(self + (2), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1018cd2a: ;
E_1018cd2a:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (36)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
        goto L_1018cd4d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    esi = 0u;
L_1018cd33: ;
E_1018cd33:
    if (esi >= 8u) goto L_1018cd4d;
E_1018cd38:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CXiSchStatus_Unpack_inner_step(XI_CAST(uint32_t *, xi_ld32(self + (12))), edi, edi, esi, esi), 0u);
    t129 = (*out_edx);
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, edi) + (36)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
        edx = t129;
        esi = esi + 1u;
        goto L_1018cd33;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    edx = t129;
L_1018cd4d: ;
E_1018cd4d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t130 = (uint32_t)(uintptr_t)(CXiSchStatus_fn_1018ca20((struct CXiSchStatus *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    if (t130 != 0u)
    {
        eax = t130;
        ecx = t131;
        edx = t132;
        goto L_1018cd8d;
    }
    eax = t130;
    ecx = t131;
    edx = t132;
E_1018cd58:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t133 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), edi, (pnx_esp - 0x8u), edi);
    t134 = (*out_edx);
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = t133;
        edx = t134;
        esi = xi_ld32(self + (12));
E_1018cd68:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t135 = (CXiSchStatus_free_buffer(esi, eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t136 = (*out_ecx);
        t137 = (*out_edx);
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
    }
L_1018cd78: ;
E_1018cd78:
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st8(self + (2), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1018cd8d: ;
E_1018cd8d:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (36)) != 1u)
    {
E_1018cd92:
        if (!(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (32)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (28)) * 0x34u - 0x24u)) & 1u))
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (28)) * 0xdu;
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (32));
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (28)) * 3u;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (28)) * 0xdu;
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (28)) * 3u;
E_1018cda9:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t138 = (uint32_t)(uintptr_t)(CXiSchStatus_fn_1018ca20((struct CXiSchStatus *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            t139 = (*out_edx);
            *out_edx = t139;
            t140 = XiActor_AddLockStatus(XI_CAST(uint32_t *, t138), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t141 = (*out_edx);
            t142 = xi_ld8(self + (2));
            xi_st8(self + (2), (uint8_t)((uint8_t)(t142 | 2u)));
            *out_edx = (t141 & 0xffffff00u) | t142 | 2u;
    t143 = (uint32_t)(uintptr_t)(CXiSchStatus_GetCaster(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
            t144 = (*out_ecx);
            t145 = (*out_edx);
            if (t143 == 0u)
            {
                eax = t143;
                ecx = t144;
                edx = t145;
            }
            else
            {
                eax = t143;
                edx = t145;
E_1018cdcb:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t146 = (uint32_t)(uintptr_t)(CXiSchStatus_GetCaster(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                t147 = (*out_edx);
                *out_edx = t147;
                t148 = XiActor_AddLockStatus(XI_CAST(uint32_t *, t146), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t149 = (*out_ecx);
                t150 = (*out_edx);
                eax = t148;
                ecx = t149;
                edx = t150;
            }
        }
    }
L_1018cdd9: ;
E_1018cdd9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), edi, (pnx_esp - 0x8u), edi), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
