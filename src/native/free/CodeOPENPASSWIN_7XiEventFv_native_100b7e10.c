/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeOPENPASSWIN_7XiEventFv_native_100b7e10.h"
#include "enQueSet_100ddd20.h"
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_10163320.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper_10094160.h"
#include "XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv_100b9470.h"
#include "XiEvent_XiEvent_collect_password_work_100b93e0.h"
#include "XiEvent_fn_100b8430_100b8430.h"
#include "XiEvent_fn_100b8450_100b8450.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_password_window_10163130.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "YkWndPasswd_Open_10206540.h"
#include "fn_103128b2_103128b2.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "password_window_is_closed_10163310.h"
#include "password_window_open_set_member_helper_101633f0.h"
#include "password_window_set_text_101632f0.h"

void CodeOPENPASSWIN_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d17;
    double d23;
    double d28;
    double d32;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_24;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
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
    switch (pnx_entry)
    {
    case 0x100b7e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7e3a;
    case 0x100b7e49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7e49;
    case 0x100b7e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7e82;
    case 0x100b7e8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7e8f;
    case 0x100b7ea5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7ea5;
    case 0x100b7f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f01;
    case 0x100b7f0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f0f;
    case 0x100b7f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f26;
    case 0x100b7f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f4a;
    case 0x100b7f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f69;
    case 0x100b7f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f90;
    case 0x100b7f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7f9d;
    case 0x100b7fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7fb9;
    case 0x100b7fcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7fcd;
    case 0x100b7fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7fe1;
    case 0x100b7ffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b7ffd;
    case 0x100b8015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8015;
    case 0x100b8022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8022;
    case 0x100b8035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8035;
    case 0x100b8059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8059;
    case 0x100b8081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8081;
    case 0x100b80a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b80a7;
    case 0x100b80b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b80b4;
    case 0x100b80f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b80f8;
    case 0x100b8105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8105;
    case 0x100b811fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b811f;
    case 0x100b8129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8129;
    case 0x100b812eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b812e;
    case 0x100b8143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8143;
    case 0x100b8150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8150;
    case 0x100b816au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b816a;
    case 0x100b8174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8174;
    case 0x100b8181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8181;
    case 0x100b8196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8196;
    case 0x100b81a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b81a3;
    case 0x100b81e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b81e7;
    case 0x100b81f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b81f0;
    case 0x100b8219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8219;
    case 0x100b8224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8224;
    case 0x100b822du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b822d;
    case 0x100b8256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8256;
    case 0x100b8263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8263;
    case 0x100b826cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b826c;
    case 0x100b828du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b828d;
    case 0x100b8298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8298;
    case 0x100b829fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b829f;
    case 0x100b82beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b82be;
    case 0x100b82d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b82d5;
    case 0x100b82eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b82ea;
    case 0x100b82f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b82f3;
    case 0x100b8308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8308;
    case 0x100b8310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100b8310;
    default: break;
    }

    t1 = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u));
    t2 = xi_ld8(XI_PTR(unsigned char *, (uint16_t)t1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t2 > 0x55u) goto L_100b8310;
    eax = t1;
    ecx = t2;
    ebx = t2;
    E_100b7e3a: ;
    switch (ecx)
    {
    case 0: edx = 0u; goto L_100b7e49;
    case 1: edx = 1u; goto L_100b7e82;
    case 2: goto L_100b7f01;
    case 3: edx = 3u; goto L_100b7f26;
    case 16: edx = 4u; goto L_100b7f4a;
    case 17: case 19: edx = 5u; goto L_100b7f90;
    case 18: edx = 6u; goto L_100b7f69;
    case 32: edx = 7u; goto L_100b7fb9;
    case 33: edx = 8u; goto L_100b7fcd;
    case 48: edx = 9u; goto L_100b7fe1;
    case 49: edx = 10u; goto L_100b8015;
    case 50: edx = 11u; goto L_100b8035;
    case 64: edx = 12u; goto L_100b8081;
    case 65: edx = 13u; goto L_100b80a7;
    case 80: edx = 14u; goto L_100b80f8;
    case 81: edx = 15u; goto L_100b811f;
    case 82: edx = 16u; goto L_100b8143;
    case 83: edx = 17u; goto L_100b816a;
    case 84: edx = 18u; goto L_100b8196;
    case 85: edx = 19u; goto L_100b82ea;
    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: goto L_100b8310;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100b7e49: ;
    E_100b7e49: ;
    t70 = (XI_GLOBAL(uint32_t, 0x10664404u));
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
    *out_ebx = ebx;
    YkWndPasswd_Open(XI_CAST(unsigned char *, t70), 0x10u, 0x100b83d0u, 0u, 0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x34u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7e82: ;
    E_100b7e82: ;
    if ((XI_GLOBAL(uint8_t, 0x10489930u)) != 0u) goto L_100b8310;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489930u));
    E_100b7e8f: ;
    *out_eax = eax;
    *out_edx = edx;
    t67 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, (*out_ebp), (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0x60u, &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_edx);
    if (t67 == 0u) goto L_100b8310;
    eax = t67;
    edx = t68;
    E_100b7ea5: ;
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10480aa4u))));
    xi_st16(XI_PTR(unsigned char *, eax + 8u), (uint16_t)((XI_GLOBAL(uint16_t, 0x10482f1au))));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)((XI_GLOBAL(uint32_t, 0x104886e0u))));
    xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)((XI_GLOBAL(uint32_t, 0x104886e4u))));
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)((XI_GLOBAL(uint32_t, 0x104886e8u))));
    t69 = (XI_GLOBAL(uint32_t, 0x104886ecu));
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(t69));
    enQueSet(eax, 0x1cu, 0u, out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f01: ;
    E_100b7f01: ;
    if ((XI_GLOBAL(uint8_t, 0x1047fab0u)) != 0u) goto L_100b8310;
    E_100b7f0f: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(eax + 2u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f26: ;
    E_100b7f26: ;
    *out_ebx = ebx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t64 = (CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(0x104886e0u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx, (*out_ebx)), pnx_callee_eax); }
    t65 = (*out_edx);
    t66 = (uint8_t)((uint8_t)t64 - 1u) != 0u;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(2u, t66, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
L_100b8308: ;
    E_100b8308: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
L_100b8310: ;
    E_100b8310: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f4a: ;
    E_100b7f4a: ;
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t62 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t63 = (*out_edx);
    eax = t62 + 1u;
    edx = t63;
    loc_24 = 8u;
L_100b7ffd: ;
    E_100b7ffd: ;
    *out_ebx = ebx;
    YkWndPasswd_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664404u))), loc_24, 0x100b83d0u, 0u, eax, (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x34u));
    goto L_100b8308;
L_100b7f69: ;
    E_100b7f69: ;
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t58 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t59 = (*out_edx);
    *out_edx = t59;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t60 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t61 = (*out_edx);
    eax = t60 + 1u;
    edx = t61;
    loc_24 = t58;
L_100b8059: ;
    E_100b8059: ;
    *out_ebx = ebx;
    YkWndPasswd_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664404u))), loc_24, 0x100b83d0u, 0u, eax, (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x34u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f90: ;
    E_100b7f90: ;
    if ((XI_GLOBAL(uint8_t, 0x10489930u)) != 0u) goto L_100b8310;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489930u));
    E_100b7f9d: ;
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = ecx; t56 = fn_103128b2(0x104886e0u, (pnx_sp0_src - 0x28u), out_ecx); }
    t57 = (*out_edx);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(2u, t56, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    goto L_100b8308;
L_100b7fb9: ;
    E_100b7fb9: ;
    XiEvent_XiEvent_collect_password_work((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x24u), out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7fcd: ;
    E_100b7fcd: ;
    { pnx_callee_esi = (*out_esi); XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), eax, (pnx_sp0_src - 0x24u), out_ecx, out_edx, &pnx_callee_esi); }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7fe1: ;
    E_100b7fe1: ;
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t54 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t55 = (*out_edx);
    eax = t54 + 3u;
    edx = t55;
    loc_24 = 0x10u;
    goto L_100b7ffd;
L_100b8015: ;
    E_100b8015: ;
    if ((XI_GLOBAL(uint8_t, 0x10489930u)) != 0u) goto L_100b8310;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489930u));
    E_100b8022: ;
    { *out_ecx = (uint32_t)(uintptr_t)(self); XiEvent_set_work_wrapper(2u, 0x104886e0u, (*out_eax), (pnx_sp0_src - 0x2cu), out_ecx, out_edx); }
    goto L_100b8308;
L_100b8035: ;
    E_100b8035: ;
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t50 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t51 = (*out_edx);
    *out_edx = t51;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t52 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t53 = (*out_edx);
    eax = t52 + 3u;
    edx = t53;
    loc_24 = t50;
    goto L_100b8059;
L_100b8081: ;
    E_100b8081: ;
    *out_eax = eax;
    *out_edx = edx;
    XiEvent_fn_100b8430(); t46 = 0u;
    t47 = (*out_edx);
    *out_edx = t47;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t48 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t49 = (*out_edx);
    *out_ebx = ebx;
    (YkWndClinkItem_OpenClinkItem(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663520u))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x30u), 1u, 0x100b8460u, t48, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    goto L_100b8308;
L_100b80a7: ;
    E_100b80a7: ;
    *out_eax = eax;
    *out_edx = edx;
    t40 = XiEvent_fn_100b8450();
    t41 = (*out_edx);
    if ((uint8_t)t40 == 0u) goto L_100b8310;
    edx = t41;
    E_100b80b4: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10489934u));
    *out_edx = edx;
    t42 = (XI_GLOBAL(uint32_t, 0x10489934u));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t43 = (XiEvent_setwork(2u, t42, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t44 = (*out_edx);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t45 = (XiEvent_setwork(4u, (XI_GLOBAL(uint32_t, 0x10489938u)), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); (XiEvent_setwork(6u, (XI_GLOBAL(uint32_t, 0x1048993cu)), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b80f8: ;
    E_100b80f8: ;
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
    E_100b8105: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t38 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t39 = (*out_edx);
        (XiEvent_open_password_window(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621944u))), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x28u), t38, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    goto L_100b8308;
L_100b811f: ;
    E_100b811f: ;
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621944u));
    E_100b8129: ;
        (CodeOPENPASSWIN_do_ZeroDwords(XI_CAST(unsigned char *, ecx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    E_100b812e: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b8143: ;
    E_100b8143: ;
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
    E_100b8150: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t36 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t37 = (*out_edx);
        password_window_set_text(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10621944u))), t36, (*out_eax), (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    }
    goto L_100b8308;
L_100b816a: ;
    E_100b816a: ;
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) == 0u) goto L_100b8181;
    ecx = (XI_GLOBAL(uint32_t, 0x10621944u));
    E_100b8174: ;
    t35 = password_window_is_closed(XI_CAST(unsigned char *, ecx));
    if ((uint8_t)t35 == 0u) goto L_100b8310;
L_100b8181: ;
    E_100b8181: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b8196: ;
    E_100b8196: ;
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
    E_100b81a3: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t7 = (*out_edx);
        *out_edx = t7;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t8 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_edx);
        *out_edx = t9;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t10 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t11 = (*out_edx);
        *out_edx = t11;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t12 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((int32_t)t6 > 0)
        {
            edx = t14;
            ebx = t8;
            ebp = (XI_GLOBAL(uint32_t, 0x106218b8u));
            edi = t6;
            loc_c = t6;
            loc_8 = t8;
            loc_18 = t10;
            loc_4 = t12;
    E_100b81f0: ;
            t15 = (uint32_t)(int16_t)(ebp - (XI_GLOBAL(uint32_t, 0x106218b4u)));
            *out_ecx = t15;
            *out_edx = edx;
            t16 = (XI_GLOBAL(uint32_t, 0x106218b4u));
            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t15 * (double)(int32_t)loc_c) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d17);
            t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            ecx = t19;
            edx = t20;
            loc_14 = (t15 & 0xffff0000u) | (uint16_t)t18;
        }
        else
        {
            ecx = t13;
            edx = t14;
            ebx = t8;
            ebp = (XI_GLOBAL(uint32_t, 0x106218b8u));
            edi = t6;
            loc_8 = t8;
            loc_18 = t10;
            loc_4 = t12;
    E_100b81e7: ;
            loc_14 = xi_ld32(pnx_sp0 + (-20)) & 0xffff0000u;
        }
    E_100b8219: ;
        if ((int32_t)ebx > 0)
        {
            edi = (edi & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x106218bau));
    E_100b822d: ;
            t21 = (uint32_t)(int16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
            *out_ecx = ecx;
            *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
            t22 = (XI_GLOBAL(uint16_t, 0x106218b6u));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t21 * (double)(int32_t)loc_8) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
            loc_14 = (uint16_t)loc_14 | (uint32_t)(uint16_t)t24 << 0x10u;
        }
        else
        {
            edi = (edi & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x106218bau));
    E_100b8224: ;
            loc_14 = (uint16_t)loc_14;
        }
    E_100b8256: ;
        if ((int32_t)loc_18 > 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106218b4u));
    E_100b826c: ;
            t27 = (uint32_t)(int16_t)(ebp - eax);
            *out_ecx = t27;
            *out_edx = edx;
            d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t27 * (double)(int32_t)loc_18) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d28);
            t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
            loc_10 = (xi_ld32(pnx_sp0 + (-16)) & 0xffff0000u) | (uint16_t)t29;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106218b4u));
    E_100b8263: ;
            loc_10 = (xi_ld32(pnx_sp0 + (-16)) & 0xffff0000u) | (uint16_t)(ebp - eax);
        }
    E_100b828d: ;
        if ((int32_t)ebx > 0)
        {
            edi = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    E_100b829f: ;
            *out_edx = (uint32_t)(int16_t)edi;
            d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)edi * (double)(int32_t)loc_4) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d32);
            t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t34 = (*out_edx);
            edx = t34;
            loc_10 = (uint16_t)loc_10 | (uint32_t)(uint16_t)t33 << 0x10u;
        }
        else
        {
            edi = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    E_100b8298: ;
            loc_10 = (uint16_t)loc_10 | (uint32_t)(uint16_t)edi << 0x10u;
        }
    E_100b82be: ;
        { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10621944u)); (CodeOPENPASSWIN_7XiEventFv_inner_step(loc_14, loc_10, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    }
    E_100b82d5: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xau)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b82ea: ;
    E_100b82ea: ;
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
    E_100b82f3: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t4 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t5 = (*out_edx);
        password_window_open_set_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10621944u))), t4);
    }
    goto L_100b8308;
    return;
}
