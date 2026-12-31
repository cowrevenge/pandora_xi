/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014cb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_OnDrawCalc_1014cb70.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkPost_PhaseAcceptGetWait_1014d5e0.h"
#include "CTkPost_PhaseAcceptGet_1014d590.h"
#include "CTkPost_PhaseAcceptWait_1014d510.h"
#include "CTkPost_PhaseAccept_1014d4d0.h"
#include "CTkPost_PhaseCheckPostWait_1014d220.h"
#include "CTkPost_PhaseCheckPost_1014d1d0.h"
#include "CTkPost_PhaseDisposeAcceptWait_1014d750.h"
#include "CTkPost_PhaseDisposeAccept_1014d710.h"
#include "CTkPost_PhaseDisposeClearWait_1014d810.h"
#include "CTkPost_PhaseDisposeClear_1014d7d0.h"
#include "CTkPost_PhaseEnd_1014d8a0.h"
#include "CTkPost_PhaseGiveup_1014d8b0.h"
#include "CTkPost_PhaseIntoItemPick_1014d3b0.h"
#include "CTkPost_PhaseItemPick_1014d3f0.h"
#include "CTkPost_PhaseRecvWait_1014d310.h"
#include "CTkPost_PhaseRecv_1014d280.h"
#include "CTkPost_PhaseRejectWait_1014d6b0.h"
#include "CTkPost_PhaseReject_1014d670.h"
#include "CTkPost_PhaseSelectWay_1014d400.h"
#include "CTkPost_RequestExitPostMode_1014d000.h"
#include "CTkPost_show_delivery_item_message_1014ca70.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CTkPost_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1014cb7bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cb7b;
    case 0x1014cb88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cb88;
    case 0x1014cb92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cb92;
    case 0x1014cba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cba5;
    case 0x1014cbadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbad;
    case 0x1014cbb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbb8;
    case 0x1014cbbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbbd;
    case 0x1014cbc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbc7;
    case 0x1014cbd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbd5;
    case 0x1014cbd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbd9;
    case 0x1014cbdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbde;
    case 0x1014cbf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbf0;
    case 0x1014cbf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbf5;
    case 0x1014cbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cbfe;
    case 0x1014cc03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc03;
    case 0x1014cc11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc11;
    case 0x1014cc18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc18;
    case 0x1014cc24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc24;
    case 0x1014cc30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc30;
    case 0x1014cc3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc3c;
    case 0x1014cc48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc48;
    case 0x1014cc51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc51;
    case 0x1014cc5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc5a;
    case 0x1014cc63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc63;
    case 0x1014cc6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc6c;
    case 0x1014cc75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc75;
    case 0x1014cc7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc7e;
    case 0x1014cc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc87;
    case 0x1014cc90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc90;
    case 0x1014cc99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cc99;
    case 0x1014cca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cca2;
    case 0x1014ccabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014ccab;
    case 0x1014ccb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014ccb4;
    case 0x1014ccbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014ccbd;
    case 0x1014ccc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014ccc6;
    case 0x1014cccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cccd;
    case 0x1014cce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cce0;
    case 0x1014ccfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014ccfa;
    case 0x1014cd04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cd04;
    case 0x1014cd0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cd0b;
    case 0x1014cd12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014cd12;
    default: break;
    }
E_1014cb70:
    if ((int32_t)xi_ld32(self + (28)) <= 0)
    {
        eax = xi_ld32(self + (28));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (28));
E_1014cb7b:
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        xi_st32(self + (28), (uint32_t)(xi_ld32(self + (28)) - t5));
        eax = t5;
        edx = t6;
    }
E_1014cb88:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ebx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1014cba5;
    }
    ebx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1014cb92:
    xi_st32(self + (20), (uint32_t)(0x12u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)(CTkPost_RequestExitPostMode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1014cba5: ;
E_1014cba5:
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
E_1014cbad:
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76)) == xi_ld32(self + (32)))
        {
            edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));
E_1014cbd5:
            if ((int32_t)edi > 0)
            {
E_1014cbd9:
                if ((int32_t)edi <= 8)
                {
E_1014cbde:
                    if (xi_ld32(self + (36)) != 6u)
                    {
                        ebx = ebx + edi * 0x48u + 0x2c9dcu;
                    }
                    else
                    {
                        eax = xi_ld32(self + (36));
                        ecx = edi * 9u;
                        ebx = ebx + edi * 0x48u + 0x2c9dcu;
E_1014cbf0:
                        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 7u)
                        {
E_1014cbf5:
                            *out_ebx = ebx;
                            pnx_esp = pnx_sp0_src - 0xcu;
                            (CTkPost_show_delivery_item_message(edi, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        }
                    }
E_1014cbfe:
                    t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    xi_st32(self + (36), (uint32_t)(t11));
                    edx = t11;
                }
            }
        }
        else
        {
            eax = xi_ld32(self + (32));
            edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));
E_1014cbb8:
            if (edi != 9u)
            {
E_1014cbc7:
                *out_ebx = ebx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                (CTkPost_show_delivery_item_message(edi, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t10 = (*out_edx);
                xi_st32(self + (32), (uint32_t)(edi));
                edx = t10;
            }
            else
            {
E_1014cbbd:
                *out_ebx = ebx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), eax, 0u, in_df, eax, in_ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), eax, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t9 = (*out_edx);
                edx = t9;
            }
        }
    }
E_1014cc03:
    if (xi_ld32(self + (20)) - 1u > 0x12u) goto L_1014cccd;
    eax = xi_ld32(self + (20)) - 1u;
E_1014cc11:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x1014cd18u + eax * 4u));
    switch (t12 - XI_RD)
    {
    case 0x1014cc18u: goto L_1014cc18;
    case 0x1014cc24u: goto L_1014cc24;
    case 0x1014cc30u: goto L_1014cc30;
    case 0x1014cc3cu: goto L_1014cc3c;
    case 0x1014cc48u: goto L_1014cc48;
    case 0x1014cc51u: goto L_1014cc51;
    case 0x1014cc5au: goto L_1014cc5a;
    case 0x1014cc63u: goto L_1014cc63;
    case 0x1014cc6cu: goto L_1014cc6c;
    case 0x1014cc75u: goto L_1014cc75;
    case 0x1014cc7eu: goto L_1014cc7e;
    case 0x1014cc87u: goto L_1014cc87;
    case 0x1014cc90u: goto L_1014cc90;
    case 0x1014cc99u: goto L_1014cc99;
    case 0x1014cca2u: goto L_1014cca2;
    case 0x1014ccabu: goto L_1014ccab;
    case 0x1014ccb4u: goto L_1014ccb4;
    case 0x1014ccbdu: goto L_1014ccbd;
    case 0x1014ccc6u: goto L_1014ccc6;
    default: XI_TRAP(0x1014cc11u, "switch");
    }
    return 0;
L_1014cc18: ;
E_1014cc18:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseCheckPost((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    edx = t31;
L_1014cccd: ;
E_1014cccd:
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1014cce0:
        xi_st32(XI_PTR(unsigned char *, ecx) + (182224), (uint32_t)(eax & 0xfbffffffu));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220)) < 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1014ccfa:
            xi_st32(XI_PTR(unsigned char *, eax) + (182220), (uint32_t)(0u));
        }
    }
E_1014cd04:
    if (xi_ld32(self + (28)) != 0u)
    {
        eax = xi_ld32(self + (28));
    }
    else
    {
        eax = xi_ld32(self + (28));
E_1014cd0b:
        xi_st32(self + (28), (uint32_t)(0xffffffffu));
    }
E_1014cd12:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1014cc24: ;
E_1014cc24:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseCheckPostWait((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_edx);
    edx = t30;
    goto L_1014cccd;
L_1014cc30: ;
E_1014cc30:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseRecv((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t29 = (*out_edx);
    edx = t29;
    goto L_1014cccd;
L_1014cc3c: ;
E_1014cc3c:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseRecvWait((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    edx = t28;
    goto L_1014cccd;
L_1014cc48: ;
E_1014cc48:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseIntoItemPick((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    edx = t27;
    goto L_1014cccd;
L_1014cc51: ;
E_1014cc51:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseItemPick(), 0u);
    t26 = (*out_edx);
    edx = t26;
    goto L_1014cccd;
L_1014cc5a: ;
E_1014cc5a:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseSelectWay((uint32_t *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t25 = (*out_edx);
    edx = t25;
    goto L_1014cccd;
L_1014cc63: ;
E_1014cc63:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseAccept((uint32_t)(uintptr_t)(self), eax, edi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t24 = (*out_edx);
    edx = t24;
    goto L_1014cccd;
L_1014cc6c: ;
E_1014cc6c:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseAcceptWait((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    edx = t23;
    goto L_1014cccd;
L_1014cc75: ;
E_1014cc75:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseAcceptGet((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_edx);
    edx = t22;
    goto L_1014cccd;
L_1014cc7e: ;
E_1014cc7e:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseAcceptGetWait((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    edx = t21;
    goto L_1014cccd;
L_1014cc87: ;
E_1014cc87:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseReject((uint32_t)(uintptr_t)(self), eax, edi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    edx = t20;
    goto L_1014cccd;
L_1014cc90: ;
E_1014cc90:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseRejectWait((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    edx = t19;
    goto L_1014cccd;
L_1014cc99: ;
E_1014cc99:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseDisposeAccept((uint32_t)(uintptr_t)(self), eax, edi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t18 = (*out_edx);
    edx = t18;
    goto L_1014cccd;
L_1014cca2: ;
E_1014cca2:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseDisposeAcceptWait((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    edx = t17;
    goto L_1014cccd;
L_1014ccab: ;
E_1014ccab:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseDisposeClear((uint32_t)(uintptr_t)(self), eax, edi, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    edx = t16;
    goto L_1014cccd;
L_1014ccb4: ;
E_1014ccb4:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseDisposeClearWait((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    edx = t15;
    goto L_1014cccd;
L_1014ccbd: ;
E_1014ccbd:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseEnd((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    edx = t14;
    goto L_1014cccd;
L_1014ccc6: ;
E_1014ccc6:
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkPost_PhaseGiveup((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    edx = t13;
    goto L_1014cccd;
}
