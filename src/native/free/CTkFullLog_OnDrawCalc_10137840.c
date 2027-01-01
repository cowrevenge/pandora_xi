/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10137840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnDrawCalc_10137840.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton_10137c70.h"
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_CTkMsgWinData_filter_line_10129980.h"
#include "CTkMsgWinData_GetLogModeCnt_10129390.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "CTkMsgWinData_fn_101293f0_101293f0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t CTkFullLog_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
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
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10137868u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10137868;
    case 0x10137885u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10137885;
    case 0x1013788cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1013788c;
    case 0x101378aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101378aa;
    case 0x101378adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101378ad;
    case 0x101378e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101378e6;
    case 0x101378efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101378ef;
    case 0x1013791au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013791a;
    case 0x1013791fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013791f;
    case 0x1013792au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013792a;
    case 0x1013792eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013792e;
    case 0x10137936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137936;
    case 0x1013793bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013793b;
    case 0x1013793fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013793f;
    case 0x1013794du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1013794d;
    case 0x1013797cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1013797c;
    case 0x101379c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101379c4;
    case 0x101379e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101379e7;
    case 0x10137a00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137a00;
    case 0x10137a08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137a08;
    case 0x10137a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10137a0c;
    case 0x10137a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10137a14;
    case 0x10137a22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10137a22;
    case 0x10137a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10137a2e;
    case 0x10137a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137a30;
    case 0x10137a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10137a34;
    case 0x10137a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137a3f;
    case 0x10137a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137a5c;
    case 0x10137a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137a7f;
    case 0x10137a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137a98;
    case 0x10137aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137aa0;
    case 0x10137aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137aa2;
    case 0x10137aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137aaa;
    case 0x10137aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137aae;
    case 0x10137ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137ac3;
    case 0x10137ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137ad4;
    case 0x10137adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137adc;
    case 0x10137ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137ae0;
    case 0x10137aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137aee;
    case 0x10137af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137af2;
    case 0x10137af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137af4;
    case 0x10137af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137af7;
    case 0x10137b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137b1c;
    case 0x10137b21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137b21;
    case 0x10137b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137b2f;
    case 0x10137b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137b3a;
    case 0x10137b65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10137b65;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578158u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
    t2 = FsBufferedLog_setBlockMode(xi_ld32(XI_PTR(unsigned char *, t1 + 0x64044u)), 1u);
    t3 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u)) == 1u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_10137868: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        *out_eax = eax;
        t4 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, (*out_ebx), edx, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
        *out_edx = t5;
        t6 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t4, (*out_edx), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    E_10137885: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) == 0u)
    {
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
    E_1013788c: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
        *out_eax = t8;
        t10 = CTkMsgWinData_StoreLogString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, t9, t8, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(t10));
        if (t10 != 0u)
        {
            loc_1c = in_ebx;
            loc_20 = in_ebp;
            loc_24 = in_esi;
            loc_28 = in_edi;
        }
        else
        {
            eax = t10;
    E_101378aa: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint8_t)((uint8_t)eax));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
    E_101378ad: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, t11 + 8u), (uint32_t)(t12));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_eax = t12;
    *out_edx = t13;
    t15 = (CTkMsgWinData_GetLogModeCnt(t14, 0u, (*out_eax), &pnx_callee_eax, (XI_GLOBAL(uint32_t, 0x10578158u))), pnx_callee_eax);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) == 0u)
    {
        edi = t11;
        loc_4 = t15;
        goto L_1013797c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    edx = t16;
    esi = t15;
    edi = t11;
    loc_4 = t15;
    E_101378e6: ;
    if (eax == 8u) goto L_1013797c;
    E_101378ef: ;
    { pnx_callee_eax = eax; t17 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); t18 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    }
    else
    {
        eax = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        edx = t19;
    E_1013791a: ;
        if ((uint16_t)esi != 0u)
        {
    E_1013791f: ;
            t20 = (uint32_t)(int16_t)esi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t20));
            edx = t20;
        }
    E_1013792a: ;
        if ((uint8_t)eax != 0u)
        {
    E_1013792e: ;
            if (xi_ld32(pnx_sp0 + (-20)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-20));
    E_10137936: ;
                if ((uint16_t)esi != 0u)
                {
    E_1013793b: ;
                    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(0u));
L_1013793f: ;
    E_1013793f: ;
                    *out_ebx = 0u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t21 = CTkFullLog_lineDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_edx);
                    t22 = (*out_edx);
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
                    {
                        eax = (t21 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                        edx = t22;
                        goto L_1013793f;
                    }
                    eax = (t21 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                }
            }
        }
    }
    E_1013794d: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t23));
    *out_eax = eax;
    t24 = CTkMsgWinData_fn_101293f0(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), t23);
    xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)((uint8_t)t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(XI_PTR(unsigned char *, edi + 0xcu), (uint32_t)(t25));
    t26 = (uint8_t)t24 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x14u), (uint32_t)(t26));
    eax = t26;
    edx = t27;
    ebx = 0u;
L_10137af7: ;
    E_10137af7: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    *out_edx = edx;
    t51 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), (uint32_t)(uintptr_t)(self) + 0x14u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t52 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0xfffcu)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 3u)));
    *out_edx = t52;
    t53 = (XI_GLOBAL(uint32_t, 0x10662d98u));
    t54 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t53), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_edx, &pnx_callee_esi);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if ((uint8_t)t54 == 0u)
    {
        eax = t54;
        ecx = t55;
        edx = t56;
    }
    else
    {
        eax = t54;
        ecx = t55;
        edx = t56;
    E_10137b1c: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0xfff0u)));
    }
    E_10137b21: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = edx;
    t57 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_sp0_src - 0x30u), out_ecx, out_edx);
    t58 = (*out_edx);
    if ((uint8_t)t57 != 0u)
    {
        eax = t57;
        edx = t58;
    E_10137b2f: ;
        *out_eax = eax;
        *out_edx = edx;
        t59 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_edx, &pnx_callee_esi);
        t60 = (*out_edx);
        if ((uint8_t)t59 != 0u)
        {
            eax = t59;
            edx = t60;
    E_10137b3a: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            *out_ebx = ebx;
            *out_eax = eax;
            t61 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(1u, (*out_ebx), edx, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t62 = (*out_edx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1036f96cu));
            *out_edx = t62;
            t63 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f96cu, (*out_esi), (pnx_sp0_src - 0x30u), out_edx);
            t64 = (*out_edx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1036f958u));
            CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f958u, (*out_esi), (pnx_sp0_src - 0x30u), out_edx);
        }
    }
    E_10137b65: ;
    t65 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_edi = edi;
    *out_eax = arg1;
    *out_edx = t65;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(t65)); pnx_callee_eax = (*out_eax); t66 = (CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(0u, XI_CAST(struct CTkFullLog *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t67 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t67;
    return t66;
L_1013797c: ;
    E_1013797c: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u)) + 0x64044u)) + 8u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t29));
    *out_edx = t29;
    { pnx_callee_eax = t28; t30 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), &pnx_callee_eax), pnx_callee_eax); }
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = t31;
    { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); t32 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    if (xi_ld16(pnx_sp0 + (-24)) == 0xffffu)
    {
        edx = t33;
        loc_14 = 0u;
        goto L_10137a0c;
    }
    eax = t32;
    loc_14 = 0u;
L_101379c4: ;
    E_101379c4: ;
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t34));
    esi = loc_14;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24)))); t35 = (CTkMsgWinData_CTkMsgWinData_filter_line(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), t34, in_df, (*out_edi), t34, (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t36 = (*out_edx);
    if ((uint8_t)t35 != 0u)
    {
        edx = t36;
        goto L_10137a08;
    }
    edx = t36;
    E_101379e7: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = edx;
    { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); t37 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t38 = (*out_edx);
    if (t37 == 0u)
    {
        edx = t38;
        goto L_10137a08;
    }
    eax = t37;
    edx = t38;
    E_10137a00: ;
    if (xi_ld16(pnx_sp0 + (-24)) != 0xffffu)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_101379c4;
    }
L_10137a08: ;
    E_10137a08: ;
    edi = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10137a0c: ;
    E_10137a0c: ;
    if (loc_14 == 0u)
    {
        ebx = 0u;
    }
    else
    {
    E_10137a14: ;
        edx = (XI_GLOBAL(uint32_t, 0x10578158u));
        ebx = xi_ld32(pnx_sp0 + (-8)) - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u)) + 0x10u)) + 1u;
    }
    E_10137a22: ;
    if (xi_ld16(pnx_sp0 + (-24)) != 0xffffu)
    {
    E_10137a2e: ;
L_10137a34: ;
    E_10137a34: ;
        t39 = xi_ld32(pnx_sp0 + (-12)) - 1u;
        t40 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t39));
        if ((int32_t)(t40 - 1u) < 0) goto L_10137aae;
        loc_c = t39;
    E_10137a3f: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); t41 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        if (xi_ld16(pnx_sp0 + (-24)) == 0xffffu)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_10137aae;
        }
        eax = t41;
L_10137a5c: ;
    E_10137a5c: ;
        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t42));
        esi = xi_ld32(pnx_sp0 + (-20));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24)))); t43 = (CTkMsgWinData_CTkMsgWinData_filter_line(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), t42, in_df, (*out_edi), t42, (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t44 = (*out_edx);
        if ((uint8_t)t43 != 0u)
        {
            edx = t44;
            goto L_10137aa2;
        }
        edx = t44;
    E_10137a7f: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        *out_edx = edx;
        { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); t45 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t46 = (*out_edx);
        if (t45 == 0u)
        {
            edx = t46;
            goto L_10137aa2;
        }
        eax = t45;
    E_10137a98: ;
        if (xi_ld16(pnx_sp0 + (-24)) != 0xffffu) goto L_10137a5c;
    E_10137aa0: ;
L_10137aaa: ;
    E_10137aaa: ;
        edi = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
L_10137aae: ;
    E_10137aae: ;
    t47 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    t48 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, edi + 0xcu), (uint32_t)(t47));
    xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(t48));
    if (loc_14 == 0u)
    {
        eax = loc_14;
        edx = t47;
        goto L_10137af2;
    }
    eax = loc_14;
    E_10137ac3: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        esi = ebx + xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        esi = ebx + xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_10137ad4: ;
        if (xi_ld16(pnx_sp0 + (-4)) != 0u)
        {
    E_10137adc: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(0u));
L_10137ae0: ;
    E_10137ae0: ;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t49 = CTkFullLog_lineDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_edx);
            t50 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
            {
                eax = (t49 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                edx = t50;
                goto L_10137ae0;
            }
            eax = (t49 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            edx = t50;
        }
    }
    E_10137aee: ;
    if ((int32_t)esi >= 0) goto L_10137af4;
L_10137af2: ;
    E_10137af2: ;
    esi = 0u;
L_10137af4: ;
    E_10137af4: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x14u), (uint32_t)(esi));
    goto L_10137af7;
L_10137a30: ;
    E_10137a30: ;
    edi = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10137a34;
L_10137aa2: ;
    E_10137aa2: ;
    if (xi_ld16(pnx_sp0 + (-24)) != 0xffffu) goto L_10137a30;
    goto L_10137aaa;
    return 0u;
}
