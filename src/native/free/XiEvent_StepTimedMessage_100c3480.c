/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_StepTimedMessage_100c3480.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_100c3120.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a_100c3130.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b_100c3140.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c_100c3150.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_d_100c3160.h"
#include "XiAtelMess_XiAtelMess_get_member_for_idle_100c2fb0.h"
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_100c2fe0.h"
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_a_100c3100.h"
#include "XiAtelMess_XiAtelMess_return_this_100c30f0.h"
#include "XiAtelMess_fn_100c3170_100c3170.h"
#include "XiEvent_StepTimedMessage_shared_step_10087df0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t XiEvent_StepTimedMessage(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1672];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1632;
double d27;
    double d28;
    double d36;
    double d37;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_620;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c34a5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-1580)); in_esi = xi_ld32(pnx_sp0 + (-1576)); in_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_edi = xi_ld32(pnx_sp0 + (-1580)); *out_esi = xi_ld32(pnx_sp0 + (-1576)); goto E_100c34a5;
    case 0x100c34afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34af;
    case 0x100c34b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34b9;
    case 0x100c34c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34c3;
    case 0x100c34cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34cd;
    case 0x100c34d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34d9;
    case 0x100c34e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34e5;
    case 0x100c34f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c34f1;
    case 0x100c3508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3508;
    case 0x100c351du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c351d;
    case 0x100c3536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3536;
    case 0x100c354fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-1580)); in_esi = xi_ld32(pnx_sp0 + (-1576)); in_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_edi = xi_ld32(pnx_sp0 + (-1580)); *out_esi = xi_ld32(pnx_sp0 + (-1576)); goto E_100c354f;
    case 0x100c3558u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-1580)); in_esi = xi_ld32(pnx_sp0 + (-1576)); in_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_edi = xi_ld32(pnx_sp0 + (-1580)); *out_esi = xi_ld32(pnx_sp0 + (-1576)); goto E_100c3558;
    case 0x100c3584u: eax = (*out_eax); ecx = (*out_ecx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3584;
    case 0x100c358bu: eax = (*out_eax); ecx = (*out_ecx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c358b;
    case 0x100c35a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c35a2;
    case 0x100c35a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100c35a9;
    case 0x100c35b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c35b5;
    case 0x100c35bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c35bf;
    case 0x100c35c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c35c4;
    case 0x100c35d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-1580)); in_esi = xi_ld32(pnx_sp0 + (-1576)); in_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_ebx = xi_ld32(pnx_sp0 + (-1572)); *out_edi = xi_ld32(pnx_sp0 + (-1580)); *out_esi = xi_ld32(pnx_sp0 + (-1576)); goto E_100c35d9;
    case 0x100c3600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3600;
    case 0x100c360fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c360f;
    case 0x100c364au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c364a;
    case 0x100c3654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3654;
    case 0x100c365eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c365e;
    case 0x100c366au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c366a;
    case 0x100c3674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3674;
    case 0x100c3680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3680;
    case 0x100c3690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_620 = xi_ld32(pnx_sp0 + (-1568)); goto E_100c3690;
    case 0x100c36a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36a7;
    case 0x100c36b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36b3;
    case 0x100c36b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36b5;
    case 0x100c36c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-1584)); *out_ebp = xi_ld32(pnx_sp0 + (-1584)); goto E_100c36c5;
    case 0x100c36cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-1584)); *out_ebp = xi_ld32(pnx_sp0 + (-1584)); goto E_100c36ca;
    case 0x100c36cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-1584)); *out_ebp = xi_ld32(pnx_sp0 + (-1584)); goto E_100c36cf;
    case 0x100c36d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_ebp = xi_ld32(pnx_sp0 + (-1584)); *out_ebp = xi_ld32(pnx_sp0 + (-1584)); goto E_100c36d4;
    case 0x100c36e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36e0;
    case 0x100c36e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36e2;
    case 0x100c36e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36e7;
    case 0x100c36ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36ec;
    case 0x100c36f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36f5;
    case 0x100c36fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c36fd;
    case 0x100c3712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3712;
    case 0x100c3724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3724;
    case 0x100c373au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c373a;
    case 0x100c374cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c374c;
    case 0x100c3753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3753;
    case 0x100c3758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3758;
    case 0x100c375du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c375d;
    case 0x100c376fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c376f;
    case 0x100c3781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3781;
    case 0x100c3793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3793;
    case 0x100c3797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3797;
    case 0x100c379cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c379c;
    case 0x100c37aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37aa;
    case 0x100c37afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37af;
    case 0x100c37d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37d3;
    case 0x100c37dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37dc;
    case 0x100c37deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37de;
    case 0x100c37e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37e9;
    case 0x100c37f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c37f3;
    case 0x100c3803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3803;
    case 0x100c3813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3813;
    case 0x100c3841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3841;
    case 0x100c3860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100c3860;
    default: break;
    }
E_100c3480:
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x104807fcu)) + 1u;
    XI_GLOBAL(uint32_t, 0x104807fcu) = (uint32_t)(t1);
;
    xi_st32(pnx_sp0 + (-1580), (uint32_t)(in_edi));
    if (xi_ld32(self + (84)) != 0u)
    {
        eax = xi_ld32(self + (84));
        edx = t1;
        goto L_100c354f;
    }
    eax = xi_ld32(self + (84));
    edx = t1;
E_100c34a5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-1604), xi_ld32(pnx_sp0 + (-1580)));
    t2 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 1u)
    {
        eax = t2;
        edx = t4;
        goto L_100c3508;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_100c34af:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t5 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 9u)
    {
        eax = t5;
        edx = t7;
        goto L_100c3508;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_100c34b9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t8 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0xbu)
    {
        eax = t8;
        edx = t10;
        goto L_100c3508;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_100c34c3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t11 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0x32u)
    {
        eax = t11;
        edx = t13;
        goto L_100c3508;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_100c34cd:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t14 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0x2cfu)
    {
        eax = t14;
        edx = t16;
        goto L_100c3508;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_100c34d9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t17 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0x32bu)
    {
        eax = t17;
        edx = t19;
        goto L_100c3508;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_100c34e5:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t20 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t21 = (*out_edx);
    if (t20 == 0x32du)
    {
        eax = t20;
        edx = t21;
        goto L_100c3508;
    }
E_100c34f1:
    xi_st16(self + (88), (uint16_t)(0u));
    xi_st32(self + (84), (uint32_t)(2u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = in_ebp;
    return 0u;
L_100c3508: ;
E_100c3508:
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t22 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t22 * 4u)) != 0u) goto L_100c3536;
E_100c351d:
    xi_st16(self + (88), (uint16_t)(0x3cu));
    xi_st32(self + (84), (uint32_t)(2u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = in_ebp;
    return 0u;
L_100c3536: ;
E_100c3536:
    xi_st16(self + (88), (uint16_t)(0x258u));
    xi_st32(self + (84), (uint32_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = in_ebp;
    return 0u;
L_100c354f: ;
E_100c354f:
    if (eax != 1u) goto L_100c35d9;
E_100c3558:
    t23 = (uint32_t)(int16_t)xi_ld16(self + (88));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(t23));
    xi_stf32(pnx_sp0 + (-1568), (float)((float)(double)(float)(double)(int32_t)t23));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t24 = CTkInputCtrl_fn_10014cf0(t23, 0u, pnx_st, pnx_top, 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1568)) - d27);
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st16(self + (88), (uint16_t)((uint16_t)t29));
    if ((int16_t)t29 > 0)
    {
        eax = t29;
    }
    else
    {
        eax = t29;
E_100c3584:
        xi_st16(self + (88), (uint16_t)(0u));
        xi_st32(self + (84), (uint32_t)(2u));
    }
E_100c358b:
    *out_edx = 2u;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t30 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t31 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u));
        edx = t31;
        goto L_100c35b5;
    }
    edx = t31;
E_100c35a2:
    xi_st16(self + (88), (uint16_t)(0u));
    xi_st32(self + (84), (uint32_t)(edx));
L_100c35a9: ;
E_100c35a9:
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = in_ebp;
    return 0u;
L_100c35b5: ;
E_100c35b5:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (368)) == edx) goto L_100c35c4;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (368));
E_100c35bf:
    if (eax != 3u) goto L_100c35a9;
L_100c35c4: ;
E_100c35c4:
    xi_st16(self + (88), (uint16_t)(0x3cu));
    xi_st32(self + (84), (uint32_t)(edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = in_ebp;
    return 0u;
L_100c35d9: ;
E_100c35d9:
    t32 = (uint32_t)(int16_t)xi_ld16(self + (88));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(t32));
    xi_stf32(pnx_sp0 + (-1568), (float)((float)(double)(float)(double)(int32_t)t32));
    *out_ecx = t32;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t33 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    d36 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t35;
    d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1568)) - d36);
    xi_fpush(pnx_st, pnx_top, d37);
    t38 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    xi_st16(self + (88), (uint16_t)((uint16_t)t38));
    if ((int16_t)t38 > 0) goto L_100c35a9;
    eax = t38;
    edx = t39;
E_100c3600:
    t40 = xi_ld32(self + (64));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t41 = (XiAtelMess_XiAtelMess_get_member_for_idle(XI_CAST(uint32_t *, t40), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t42 = (*out_edx);
    if (t41 != 2u) goto L_100c35a9;
    eax = t41;
    edx = t42;
    edi = t40;
E_100c360f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t43 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_return_this((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t44 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-1588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564))));
    t45 = XiAtelMess_XiAtelMess_copy_text_escaped((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564)), t43, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564)));
    *out_edx = t45;
    t46 = (XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage(edi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-1588), (uint32_t)(t48));
    t49 = XiAtelMess_XiAtelMess_copy_text_escaped(t48, t46, t48);
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(0xffffffffu));
    *out_edx = 0xffffffffu;
    t51 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if (t51 == 9u)
    {
        eax = t51;
        edx = t53;
        loc_620 = 0xffffffffu;
        goto L_100c3690;
    }
    eax = t51;
    ecx = t52;
    edx = t53;
E_100c364a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t54 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (t54 == 0xbu)
    {
        eax = t54;
        edx = t56;
        loc_620 = 0xffffffffu;
        goto L_100c3690;
    }
    eax = t54;
    ecx = t55;
    edx = t56;
E_100c3654:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t57 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    if (t57 == 0x32u)
    {
        eax = t57;
        edx = t59;
        loc_620 = xi_ld32(pnx_sp0 + (-1568));
        goto L_100c3690;
    }
    eax = t57;
    ecx = t58;
    edx = t59;
E_100c365e:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t60 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 == 0x2cfu)
    {
        eax = t60;
        edx = t62;
        loc_620 = xi_ld32(pnx_sp0 + (-1568));
        goto L_100c3690;
    }
    eax = t60;
    ecx = t61;
    edx = t62;
E_100c366a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t63 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (t63 == 0x2du)
    {
        eax = t63;
        edx = t65;
        loc_620 = xi_ld32(pnx_sp0 + (-1568));
        goto L_100c3690;
    }
    eax = t63;
    ecx = t64;
    edx = t65;
E_100c3674:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t66 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (t66 == 0x32bu)
    {
        eax = t66;
        edx = t68;
        loc_620 = xi_ld32(pnx_sp0 + (-1568));
        goto L_100c3690;
    }
    eax = t66;
    ecx = t67;
    edx = t68;
E_100c3680:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t69 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t70 = (*out_edx);
    if (t69 != 0x32du)
    {
        eax = t69;
        edx = t70;
        ebp = in_ebp;
        goto L_100c37de;
    }
    eax = t69;
    edx = t70;
    loc_620 = xi_ld32(pnx_sp0 + (-1568));
L_100c3690: ;
E_100c3690:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t71 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t71 * 4u)) == 0u)
    {
        ecx = t72;
        edx = t73;
        edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t71 * 4u));
E_100c36b3:
        ebx = 0u;
    }
    else
    {
        ecx = t72;
        edx = t73;
        edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t71 * 4u));
E_100c36a7:
        ebx = xi_ld16(XI_PTR(unsigned char *, edi) + (528)) != 0u;
    }
E_100c36b5:
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(in_ebp));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ebp = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ebp = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
E_100c36c5:
        if (ebp == 2u) goto L_100c36cf;
E_100c36ca:
        if (ebp != 3u) goto L_100c36d4;
L_100c36cf: ;
E_100c36cf:
        ebp = 1u;
    }
L_100c36d4: ;
E_100c36d4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1584)));
    t74 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t75 = (*out_edx);
    if (t74 > 0x32u)
    {
        eax = t74;
        edx = t75;
        goto L_100c374c;
    }
    eax = t74;
    edx = t75;
    zf = t74 == 0x32u;
E_100c36e0:
    if (zf) goto L_100c373a;
E_100c36e2:
    if (eax == 9u) goto L_100c3724;
    eax = eax - 9u;
E_100c36e7:
    if (eax == 2u) goto L_100c3712;
    eax = eax - 2u;
E_100c36ec:
    if (eax != 0x22u)
    {
        eax = eax - 0x22u;
        goto L_100c3793;
    }
    eax = eax - 0x22u;
E_100c36f5:
    if ((uint8_t)ebx == 0u) goto L_100c3793;
E_100c36fd:
    eax = ebp + 0x14u;
    edx = 5u;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + 0x50u));
L_100c3797: ;
E_100c3797:
    if (edi == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-1584));
        goto L_100c37dc;
    }
    ebp = xi_ld32(pnx_sp0 + (-1584));
E_100c379c:
    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u)) goto L_100c37dc;
E_100c37aa:
    if (edx != 0xffffffffu)
    {
E_100c37af:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
        t77 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
        t78 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (160))) + (0));
        xi_st32(pnx_sp0 + (1584), xi_ld32(pnx_sp0 + (-1580)));
    t79 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_a((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t80 = (*out_edx);
        xi_st32(pnx_sp0 + (-1584), (uint32_t)(t79));
        xi_st32(pnx_sp0 + (-1588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564))));
        xi_st32(pnx_sp0 + (-1592), (uint32_t)(0x6e69616du));
        xi_st32(pnx_sp0 + (-1596), (uint32_t)(t80));
        xi_st32(pnx_sp0 + (-1600), (uint32_t)(ebx));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564));
        *out_edx = t80;
        t81 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t80), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t80), 0x6e69616du, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564))), (uint32_t)(uintptr_t)(t79));
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
    }
E_100c37d3:
    if (ebx != 0xffffffffu) goto L_100c3860;
L_100c37dc: ;
E_100c37dc:
L_100c37de: ;
E_100c37de:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t84 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    if ((uint8_t)t84 != 0u)
    {
        eax = t84;
        ecx = t85;
        goto L_100c3841;
    }
    eax = t84;
    ecx = t85;
    edx = t86;
E_100c37e9:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    t87 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_d(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t88 = (*out_edx);
    if ((uint16_t)t87 == 0u)
    {
        eax = t87;
        edx = t88;
    }
    else
    {
        eax = t87;
E_100c37f3:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
            eax = (uint16_t)eax;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
            eax = (uint16_t)eax;
E_100c3803:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
            t89 = (XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage((uint32_t)(uintptr_t)(xi_ld32(self + (64))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t90 = (*out_edx);
            xi_st32(pnx_sp0 + (-1584), (uint32_t)(t89));
            *out_edx = t90;
            t91 = (XiEvent_StepTimedMessage_shared_step(XI_CAST(unsigned char *, t90), t89, t89), 0u);
            t92 = (*out_edx);
            eax = t91;
            edx = t92;
        }
    }
E_100c3813:
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1588), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1592), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1592)));
    t93 = (uint32_t)(uintptr_t)((XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_a((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t94 = (*out_edx);
    xi_st32(pnx_sp0 + (-1596), (uint32_t)(t93));
    xi_st32(pnx_sp0 + (-1600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (1592), xi_ld32(pnx_sp0 + (-1580)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-1564)), t93, 0u, 1u, 0u, in_af, in_cf, in_df, eax, ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, in_esi, in_of, in_pf, in_sf, zf, ebp, ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(self + (84), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = ebp;
    return 1u;
L_100c3712: ;
E_100c3712:
    eax = ebp + 4u;
    edx = 1u;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + 0x10u));
    goto L_100c3797;
L_100c3724: ;
E_100c3724:
    t76 = -((uint8_t)ebx != 0u) & 4u;
    eax = ebp + t76 * 4u;
    edx = t76;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + t76 * 0x10u));
    goto L_100c3797;
L_100c373a: ;
E_100c373a:
    eax = ebp + 8u;
    edx = 2u;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + 0x20u));
    goto L_100c3797;
L_100c374c: ;
E_100c374c:
    if (eax == 0x2cfu) goto L_100c3781;
    eax = eax - 0x2cfu;
E_100c3753:
    if (eax == 0x5cu) goto L_100c376f;
    eax = eax - 0x5cu;
E_100c3758:
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_100c3793;
    }
E_100c375d:
    eax = ebp + 0x1cu;
    edx = 7u;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + 0x70u));
    goto L_100c3797;
L_100c376f: ;
E_100c376f:
    eax = ebp + 0x18u;
    edx = 6u;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + 0x60u));
    goto L_100c3797;
L_100c3781: ;
E_100c3781:
    eax = ebp + 0xcu;
    edx = 3u;
    ebx = xi_ld32(XI_PTR(unsigned char *, 0x1035d570u + ebp * 4u + 0x30u));
    goto L_100c3797;
L_100c3793: ;
E_100c3793:
    ebx = xi_ld32(pnx_sp0 + (-1568));
    goto L_100c3797;
L_100c3841: ;
E_100c3841:
    xi_st32(pnx_sp0 + (-1584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1564))));
    xi_st32(pnx_sp0 + (1580), xi_ld32(pnx_sp0 + (-1580)));
    (XiAtelMess_fn_100c3170((uint32_t)(uintptr_t)(pnx_sp0 + (-1564)), (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (84), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = xi_ld32(pnx_sp0 + (-1580));
    *out_ebp = ebp;
    return 1u;
L_100c3860: ;
E_100c3860:
    t83 = xi_ld32(pnx_sp0 + (-1580));
    xi_st32(self + (84), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1572));
    *out_esi = xi_ld32(pnx_sp0 + (-1576));
    *out_edi = t83;
    *out_ebp = ebp;
    return 1u;
    return eax;
}
