/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeOPENPASSWIN_7XiEventFv_native_100b7e10.h"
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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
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
    ;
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
E_100b7e10:
    t1 = (in_eax & 0xffff0000u) | xi_ld16(self + (598));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 > 0x55u) goto L_100b8310;
    eax = t1;
    ecx = t2;
    ebx = t2;
E_100b7e3a:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x100b8320u + xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)) * 4u));
    switch (t3 - XI_RD)
    {
    case 0x100b7e49u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7e49;
    case 0x100b7e82u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7e82;
    case 0x100b7f01u: goto L_100b7f01;
    case 0x100b7f26u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7f26;
    case 0x100b7f4au: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7f4a;
    case 0x100b7f69u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7f69;
    case 0x100b7f90u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7f90;
    case 0x100b7fb9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7fb9;
    case 0x100b7fcdu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7fcd;
    case 0x100b7fe1u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b7fe1;
    case 0x100b8015u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b8015;
    case 0x100b8035u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b8035;
    case 0x100b8081u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b8081;
    case 0x100b80a7u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b80a7;
    case 0x100b80f8u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b80f8;
    case 0x100b811fu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b811f;
    case 0x100b8143u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b8143;
    case 0x100b816au: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b816a;
    case 0x100b8196u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b8196;
    case 0x100b82eau: edx = xi_ld8(XI_PTR(unsigned char *, 0x100b8374u + ecx)); goto L_100b82ea;
    case 0x100b8310u: goto L_100b8310;
    default: XI_TRAP(0x100b7e42u, "switch");
    }
    return;
L_100b7e49: ;
E_100b7e49:
    t70 = (XI_GLOBAL(uint32_t, 0x10664404u));
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
;
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    YkWndPasswd_Open(XI_CAST(unsigned char *, t70), 0x100b83d0u, 0u, 0xffffffffu, 0x10u, ebx, edi, 0u, 0u, (pnx_esp - 0x14u));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7e82: ;
E_100b7e82:
    if ((XI_GLOBAL(uint8_t, 0x10489930u)) != 0u) goto L_100b8310;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489930u));
E_100b7e8f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t67 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x60u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x60u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t68 = (*out_edx);
    if (t67 == 0u) goto L_100b8310;
    eax = t67;
    edx = t68;
E_100b7ea5:
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10480aa4u))));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((XI_GLOBAL(uint16_t, 0x10482f1au))));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)((XI_GLOBAL(uint32_t, 0x104886e0u))));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((XI_GLOBAL(uint32_t, 0x104886e4u))));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)((XI_GLOBAL(uint32_t, 0x104886e8u))));
    t69 = (XI_GLOBAL(uint32_t, 0x104886ecu));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t69));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x1cu, 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f01: ;
E_100b7f01:
    if ((XI_GLOBAL(uint8_t, 0x1047fab0u)) != 0u) goto L_100b8310;
E_100b7f0f:
    xi_st8(self + (602), (uint8_t)(1u));
    xi_st16(self + (598), (uint16_t)((uint16_t)(eax + 2u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f26: ;
E_100b7f26:
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t64 = (CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(0x104886e0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t65 = (*out_edx);
    t66 = (uint8_t)((uint8_t)t64 - 1u) != 0u;
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_100b8308: ;
E_100b8308:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
L_100b8310: ;
E_100b8310:
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f4a: ;
E_100b7f4a:
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t62 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t63 = (*out_edx);
    eax = t62 + 1u;
    edx = t63;
    loc_24 = 8u;
L_100b7ffd: ;
E_100b7ffd:
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    YkWndPasswd_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664404u))), 0x100b83d0u, 0u, eax, loc_24, ebx, edi, 0u, 0u, (pnx_esp - 0x14u));
    goto L_100b8308;
L_100b7f69: ;
E_100b7f69:
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t58 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t59 = (*out_edx);
    *out_edx = t59;
    pnx_esp = pnx_sp0_src - 0x24u;
    t60 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t61 = (*out_edx);
    eax = t60 + 1u;
    edx = t61;
    loc_24 = t58;
L_100b8059: ;
E_100b8059:
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    YkWndPasswd_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664404u))), 0x100b83d0u, 0u, eax, loc_24, ebx, edi, 0u, 0u, (pnx_esp - 0x14u));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f90: ;
E_100b7f90:
    if ((XI_GLOBAL(uint8_t, 0x10489930u)) != 0u) goto L_100b8310;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489930u));
E_100b7f9d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t56 = (fn_103128b2(0x104886e0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t57 = (*out_edx);
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_100b8308;
L_100b7fb9: ;
E_100b7fb9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    (XiEvent_XiEvent_collect_password_work((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7fcd: ;
E_100b7fcd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    (XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7fe1: ;
E_100b7fe1:
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t54 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t55 = (*out_edx);
    eax = t54 + 3u;
    edx = t55;
    loc_24 = 0x10u;
    goto L_100b7ffd;
L_100b8015: ;
E_100b8015:
    if ((XI_GLOBAL(uint8_t, 0x10489930u)) != 0u) goto L_100b8310;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489930u));
E_100b8022:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    (XiEvent_set_work_wrapper((uint32_t)(uintptr_t)(self), 2u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_100b8308;
L_100b8035: ;
E_100b8035:
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x10489930u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t50 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t51 = (*out_edx);
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0x24u;
    t52 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t53 = (*out_edx);
    eax = t52 + 3u;
    edx = t53;
    loc_24 = t50;
    goto L_100b8059;
L_100b8081: ;
E_100b8081:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t46 = (XiEvent_fn_100b8430(), 0u);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t49 = (*out_edx);
    *out_ebx = ebx;
    (YkWndClinkItem_OpenClinkItem(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663520u))), 1u, 0x100b8460u, t48, edi, edx, 0u, 0u, (pnx_esp - 0x10u), 1u, 0x100b8460u, t48, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_100b8308;
L_100b80a7: ;
E_100b80a7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t40 = XiEvent_fn_100b8450();
    t41 = (*out_edx);
    if ((uint8_t)t40 == 0u) goto L_100b8310;
    edx = t41;
E_100b80b4:
    *out_eax = (XI_GLOBAL(uint32_t, 0x10489934u));
    *out_edx = edx;
    t42 = (XI_GLOBAL(uint32_t, 0x10489934u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t43 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t44 = (*out_edx);
    t45 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 4u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 6u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b80f8: ;
E_100b80f8:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
E_100b8105:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t38 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t39 = (*out_edx);
        (XiEvent_open_password_window(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621944u))), t38, ebx, edi, edx, 0u, 0u, (pnx_esp - 0x8u), t38, pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    goto L_100b8308;
L_100b811f: ;
E_100b811f:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621944u));
E_100b8129:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        (CodeOPENPASSWIN_do_ZeroDwords(XI_CAST(unsigned char *, ecx), edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_100b812e:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b8143: ;
E_100b8143:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
E_100b8150:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t36 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t37 = (*out_edx);
        (password_window_set_text(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10621944u))), t36, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    goto L_100b8308;
L_100b816a: ;
E_100b816a:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) == 0u) goto L_100b8181;
    ecx = (XI_GLOBAL(uint32_t, 0x10621944u));
E_100b8174:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t35 = password_window_is_closed(XI_CAST(unsigned char *, ecx));
    if ((uint8_t)t35 == 0u) goto L_100b8310;
L_100b8181: ;
E_100b8181:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b8196: ;
E_100b8196:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
E_100b81a3:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
    t6 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t7 = (*out_edx);
        *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t9 = (*out_edx);
        *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t11 = (*out_edx);
        *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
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
E_100b81f0:
            t15 = (uint32_t)(int16_t)(ebp - (XI_GLOBAL(uint32_t, 0x106218b4u)));
            *out_ecx = t15;
            *out_edx = edx;
            t16 = (XI_GLOBAL(uint32_t, 0x106218b4u));
            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t15 * (double)(int32_t)loc_c) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d17);
            pnx_esp = pnx_sp0_src - 0x28u;
            t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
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
E_100b81e7:
            loc_14 = xi_ld32(pnx_sp0 + (-20)) & 0xffff0000u;
        }
E_100b8219:
        if ((int32_t)ebx > 0)
        {
            edi = (edi & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x106218bau));
E_100b822d:
            t21 = (uint32_t)(int16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
            *out_ecx = ecx;
            *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
            t22 = (XI_GLOBAL(uint16_t, 0x106218b6u));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t21 * (double)(int32_t)loc_8) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d23);
            pnx_esp = pnx_sp0_src - 0x28u;
            t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t25 = (*out_ecx);
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
            loc_14 = (uint16_t)loc_14 | (uint32_t)(uint16_t)t24 << 0x10u;
        }
        else
        {
            edi = (edi & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x106218bau));
E_100b8224:
            loc_14 = (uint16_t)loc_14;
        }
E_100b8256:
        if ((int32_t)loc_18 > 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106218b4u));
E_100b826c:
            t27 = (uint32_t)(int16_t)(ebp - eax);
            *out_ecx = t27;
            *out_edx = edx;
            d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t27 * (double)(int32_t)loc_18) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d28);
            pnx_esp = pnx_sp0_src - 0x28u;
            t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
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
E_100b8263:
            loc_10 = (xi_ld32(pnx_sp0 + (-16)) & 0xffff0000u) | (uint16_t)(ebp - eax);
        }
E_100b828d:
        if ((int32_t)ebx > 0)
        {
            edi = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
E_100b829f:
            *out_edx = (uint32_t)(int16_t)edi;
            d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)edi * (double)(int32_t)loc_4) * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_fpush(pnx_st, pnx_top, d32);
            pnx_esp = pnx_sp0_src - 0x28u;
            t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_edx);
            edx = t34;
            loc_10 = (uint16_t)loc_10 | (uint32_t)(uint16_t)t33 << 0x10u;
        }
        else
        {
            edi = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - (XI_GLOBAL(uint16_t, 0x106218b6u)));
E_100b8298:
            loc_10 = (uint16_t)loc_10 | (uint32_t)(uint16_t)edi << 0x10u;
        }
E_100b82be:
        pnx_esp = pnx_sp0_src - 0x28u;
        (CodeOPENPASSWIN_7XiEventFv_inner_step((XI_GLOBAL(uint32_t, 0x10621944u)), loc_14, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_100b82d5:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xau)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b82ea: ;
E_100b82ea:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621944u));
E_100b82f3:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t5 = (*out_edx);
        (password_window_open_set_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10621944u))), t4), 0u);
    }
    goto L_100b8308;
}
