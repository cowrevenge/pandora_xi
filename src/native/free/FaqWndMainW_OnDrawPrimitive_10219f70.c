/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10219f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_OnDrawPrimitive_10219f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtBrowser_ResetAll_1010a5f0.h"
#include "FDtBrowser_Step_1010a2d0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_10219b80.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW_drawLastPage_102194a0.h"
#include "FaqWndMainW_drawNormalPage_102185d0.h"
#include "FaqWndMainW_drawQuestionPage_10218ac0.h"
#include "FaqWndMainW_onFileViewDraw_1021ad50.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t FaqWndMainW_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10219fc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10219fc2;
    case 0x10219fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10219fd0;
    case 0x10219fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10219fd8;
    case 0x10219fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10219fe2;
    case 0x10219fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10219fec;
    case 0x10219ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10219ff1;
    case 0x1021a02fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1021a02f;
    case 0x1021a038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1021a038;
    case 0x1021a043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a043;
    case 0x1021a05au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a05a;
    case 0x1021a05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a05f;
    case 0x1021a065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a065;
    case 0x1021a07cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a07c;
    case 0x1021a086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a086;
    case 0x1021a096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a096;
    case 0x1021a09fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a09f;
    case 0x1021a0a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a0a7;
    case 0x1021a0b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a0b0;
    case 0x1021a0b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a0b9;
    case 0x1021a0c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a0c3;
    case 0x1021a0cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a0ca;
    case 0x1021a103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a103;
    case 0x1021a109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a109;
    case 0x1021a116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a116;
    case 0x1021a12eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1021a12e;
    case 0x1021a142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1021a142;
    case 0x1021a149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1021a149;
    case 0x1021a151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1021a151;
    case 0x1021a159u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1021a159;
    case 0x1021a15fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1021a15f;
    case 0x1021a16eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a16e;
    case 0x1021a181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a181;
    case 0x1021a1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1a2;
    case 0x1021a1a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1a8;
    case 0x1021a1b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1b5;
    case 0x1021a1c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1c6;
    case 0x1021a1d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1021a1d0;
    case 0x1021a1dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1dc;
    case 0x1021a1ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1ec;
    case 0x1021a1f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1f4;
    case 0x1021a1f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a1f9;
    case 0x1021a209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1021a209;
    case 0x1021a219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1021a219;
    case 0x1021a222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1021a222;
    case 0x1021a229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1021a229;
    default: break;
    }
E_10219f70:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x79u, 0u, pnx_esp, 9u, 0x79u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x7au));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7au, 0u, pnx_esp, 9u, 0x7au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x7cu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(9u));
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x44u;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7cu, 0u, pnx_esp, 9u, 0x7cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(9u));
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7du, 0u, pnx_esp, 9u, 0x7du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x7eu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(9u));
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x54u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7eu, 0u, pnx_esp, 9u, 0x7eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
        edx = t14;
        ebp = (XI_GLOBAL(uint32_t, 0x104e170cu));
        loc_c = t13;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
        edx = t14;
        ebp = (XI_GLOBAL(uint32_t, 0x104e170cu));
        loc_c = t13;
E_10219fc2:
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0x64u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0x64u));
    }
E_10219fd0:
    if (ebp == 0u) goto L_1021a219;
E_10219fd8:
    if (xi_ld16(self + (76)) != 0u) goto L_1021a219;
E_10219fe2:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (2280)) < 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (2280));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (2280));
E_10219fec:
        if ((int32_t)edi <= 3)
        {
E_10219ff1:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            t15 = FDtBrowser_Step(XI_CAST(unsigned char *, ebp), 0u, 0u, in_df, ebp, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            xi_st8(self + (74), (uint8_t)(1u));
            xi_st8(self + (75), (uint8_t)(xi_ld8(self + (75)) & 0xf0u));
            xi_st16(self + (78), (uint16_t)(1u));
            xi_st16(self + (20), (uint16_t)(1u));
            xi_st16(self + (80), (uint16_t)(0u));
            xi_st32(self + (672), (uint32_t)(0u));
            xi_st32(self + (676), (uint32_t)(0u));
            xi_st32(self + (24), (uint32_t)(0u));
            t18 = (XI_GLOBAL(uint16_t, 0x1066469cu));
            xi_st8(self + (32), (uint8_t)(0u));
            xi_st16(self + (28), (uint16_t)((uint16_t)t18));
            eax = 1u;
            edx = t17;
            edi = t15;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_1021a02f:
    if (edi == 5u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_1021a12e;
    }
E_1021a038:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t19 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
        goto L_1021a05a;
    }
    eax = t19;
    edx = t20;
E_1021a043:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t21 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t21));
    t24 = (*out_edx);
    if (t23 == 1u)
    {
        eax = t23;
        edx = t24;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1021a12e;
    }
    eax = t23;
    edx = t24;
L_1021a05a: ;
E_1021a05a:
    if (edi != 4u) goto L_1021a096;
E_1021a05f:
    if (xi_ld16(self + (78)) != 0u)
    {
E_1021a065:
        xi_st16(self + (20), (uint16_t)(1u));
        xi_st16(self + (80), (uint16_t)(0u));
        xi_st16(self + (78), (uint16_t)(0u));
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_1021a07c:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(8u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            t25 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
        }
    }
E_1021a086:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t27 = (uint32_t)(uintptr_t)((FaqWndMainW_drawNormalPage(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t28 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t28;
    return t27;
L_1021a096: ;
E_1021a096:
    if (edi == 1u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1021a229;
    }
E_1021a09f:
    if (edi == 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1021a229;
    }
E_1021a0a7:
    if (edi == 2u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1021a229;
    }
E_1021a0b0:
    if (edi == 3u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1021a229;
    }
E_1021a0b9:
    if (xi_ld16(self + (36)) < 0x258u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (36));
        goto L_1021a109;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (36));
E_1021a0c3:
    if (xi_ld16(self + (34)) < 3u) goto L_1021a103;
E_1021a0ca:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t29 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t29));
    t30 = xi_ld16(self + (48)) + xi_ld16(self + (54));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t30));
    t31 = xi_ld16(self + (46)) + xi_ld16(self + (50));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t31));
    *out_eax = t31;
    *out_edx = xi_ld16(self + (48));
    t32 = xi_ld16(self + (48));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t33 = (mojishadow(t31, t30, t29, 0u, 0x80808080u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t34 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t34;
    return t33;
L_1021a103: ;
E_1021a103:
    if ((uint16_t)eax >= 0x258u) goto L_1021a116;
L_1021a109: ;
E_1021a109:
    t37 = xi_ld32(pnx_sp0 + (-52));
    xi_st16(self + (36), (uint16_t)((uint16_t)(eax + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = t37;
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = edx;
    return (uint32_t)(eax + 1u);
L_1021a116: ;
E_1021a116:
    xi_st16(self + (34), (uint16_t)((uint16_t)(xi_ld16(self + (34)) + 1u)));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st16(self + (36), (uint16_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t35 = (FDtBrowser_ResetAll(XI_CAST(unsigned char *, ebp), 0u, eax, ebp, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t36 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t36;
    return t35;
L_1021a12e: ;
E_1021a12e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t38 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t38));
    if (xi_ld32(XI_PTR(unsigned char *, t38) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t38) + (20));
        edx = t39;
        edi = t38;
        loc_20 = t38;
        goto L_1021a151;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t38) + (20));
    edx = t39;
    edi = t38;
    loc_20 = t38;
E_1021a142:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1021a151;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_1021a149:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    edx = ecx;
    loc_24 = ecx;
L_1021a159: ;
E_1021a159:
    if (xi_ld16(self + (78)) != 0u)
    {
E_1021a15f:
        xi_st16(self + (20), (uint16_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t40 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
        t41 = (*out_edx);
        if (t40 == 0u)
        {
            edx = t41;
        }
        else
        {
            eax = t40;
            edx = t41;
E_1021a16e:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            t42 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t42) + (0));
            t43 = xi_ld32(XI_PTR(unsigned char *, t42) + (0));
            t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t42));
            t45 = (*out_edx);
            if (t44 != 1u)
            {
                edx = t45;
            }
            else
            {
                eax = t44;
                edx = t45;
E_1021a181:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
                t46 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2288));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t46));
                *out_eax = t46;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                t47 = FaqWndMainW_GetCurrentNode(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0u, t46, 2u, eax, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t48 = (*out_edx);
                *out_edx = t48;
                t49 = (FDtHistIter_IsDone(t47, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t50 = (*out_edx);
                if ((uint8_t)t49 != 0u)
                {
                    eax = t49;
                    edx = t50;
                }
                else
                {
                    eax = t49;
                    edx = t50;
E_1021a1a2:
                    xi_st16(self + (20), (uint16_t)(1u));
                }
E_1021a1a8:
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                (FDtHistIter_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t51 = (*out_edx);
                edx = t51;
                edi = xi_ld32(pnx_sp0 + (-32));
            }
        }
E_1021a1b5:
        xi_st16(self + (80), (uint16_t)(0u));
        xi_st16(self + (78), (uint16_t)(0u));
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_1021a1c6:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(8u));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            t52 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
            eax = t52;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
    }
E_1021a1d0:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t53 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t54 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t55 = (*out_edx);
    if (t54 != 1u)
    {
        edx = t55;
        goto L_1021a1ec;
    }
    eax = t54;
    edx = t55;
E_1021a1dc:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t56 = (uint32_t)(uintptr_t)((FaqWndMainW_drawQuestionPage(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ebp, in_ebx, edi, edx, in_esi, ebp, in_ebx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t57 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t57;
    return t56;
L_1021a151: ;
E_1021a151:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103d3c84u));
    loc_24 = 0x103d3c84u;
    goto L_1021a159;
L_1021a1ec: ;
E_1021a1ec:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
        goto L_1021a209;
    }
    eax = xi_ld32(pnx_sp0 + (-36));
E_1021a1f4:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x23u) goto L_1021a209;
E_1021a1f9:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t58 = (uint32_t)(uintptr_t)((FaqWndMainW_FaqWndMainW_drawFinalPage(0u, (struct FaqWndMainW *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, in_ebx, edi, edx, in_esi, ebp, in_ebx, in_esi, (pnx_esp - 0x8u), ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t59 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t59;
    return t58;
L_1021a209: ;
E_1021a209:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t60 = (uint32_t)(uintptr_t)((FaqWndMainW_drawLastPage(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t61 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t61;
    return t60;
L_1021a219: ;
E_1021a219:
    if (xi_ld16(self + (842)) == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
E_1021a222:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t62 = (uint32_t)(uintptr_t)((FaqWndMainW_onFileViewDraw(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, in_ebx, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
L_1021a229: ;
E_1021a229:
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return eax;
}
