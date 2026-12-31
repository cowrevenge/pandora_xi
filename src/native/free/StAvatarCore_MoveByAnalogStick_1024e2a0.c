/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024e2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarCore_MoveByAnalogStick_1024e2a0.h"
#include "Chasm_ApplyAtCurrentIndex_10273d80.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqVec_Relink_10274210.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "StAvatarControlCameraUpdate_1024e780.h"
#include "StAvatar_GetCameraMatrix_1024f070.h"
#include "StAvatar_ProjectNodes_1024f2e0.h"
#include "StAvatar_SetFlagsBoth_1024e740.h"
#include "StAvatar_UpdateHeading_1024f0d0.h"
#include "StTrigger_FindIndexAtLeast_10252ec0.h"

void StAvatarCore_MoveByAnalogStick(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
double d10;
    double d11;
    double d12;
    double d13;
    double d21;
    double d22;
    double d23;
    double d24;
    double d26;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d59;
    double d60;
    double d61;
    double d63;
    double d64;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    double loc_18_f;
    double loc_1c_f;
    double loc_24_f;
    double loc_28_f;
    uint32_t t1;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t44;
    uint32_t t5;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t62;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024e2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1024e2d0;
    case 0x1024e2ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e2dd;
    case 0x1024e31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e31d;
    case 0x1024e324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e324;
    case 0x1024e337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e337;
    case 0x1024e33eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e33e;
    case 0x1024e34au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e34a;
    case 0x1024e376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e376;
    case 0x1024e379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e379;
    case 0x1024e380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e380;
    case 0x1024e393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e393;
    case 0x1024e3a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e3a6;
    case 0x1024e3bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e3bb;
    case 0x1024e3bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1024e3bd;
    case 0x1024e3e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1024e3e2;
    case 0x1024e3e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e3e9;
    case 0x1024e3eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e3ee;
    case 0x1024e3f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e3f4;
    case 0x1024e3fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e3fb;
    case 0x1024e410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e410;
    case 0x1024e427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e427;
    case 0x1024e459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e459;
    case 0x1024e461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e461;
    case 0x1024e47eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e47e;
    case 0x1024e4b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e4b2;
    case 0x1024e4d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024e4d7;
    case 0x1024e4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024e4eb;
    case 0x1024e4f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e4f8;
    case 0x1024e509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e509;
    case 0x1024e50fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e50f;
    case 0x1024e513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e513;
    case 0x1024e522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e522;
    case 0x1024e536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e536;
    case 0x1024e543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e543;
    case 0x1024e549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e549;
    case 0x1024e557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e557;
    case 0x1024e559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_1024e559;
    case 0x1024e55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_1024e55d;
    case 0x1024e567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_1024e567;
    case 0x1024e57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_1024e57a;
    case 0x1024e597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_1024e597;
    case 0x1024e59bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e59b;
    case 0x1024e5d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e5d8;
    case 0x1024e60bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e60b;
    case 0x1024e63cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e63c;
    case 0x1024e656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e656;
    case 0x1024e658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e658;
    case 0x1024e666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e666;
    case 0x1024e669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e669;
    case 0x1024e66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e66f;
    case 0x1024e680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e680;
    case 0x1024e688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e688;
    case 0x1024e68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e68f;
    case 0x1024e6a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e6a0;
    case 0x1024e6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024e6d2;
    case 0x1024e6e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024e6e5;
    case 0x1024e6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e6fa;
    case 0x1024e711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e711;
    case 0x1024e718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e718;
    case 0x1024e71cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e71c;
    case 0x1024e72du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e72d;
    case 0x1024e730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024e730;
    default: break;
    }
E_1024e2a0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0x3fu, 4u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_1024e2d0:
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t5 = pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 2u, 0x3fu, 5u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
E_1024e2dd:
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)x0));
    d9 = (double)xi_ldf32(pnx_sp0 + (-32));
    d10 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x0 * (double)(float)x0), xi_fr(pnx_fcw, d9 * d9)))));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d10);
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d11));
    if ((xi_fsw(d10, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        esi = arg_0x4;
        loc_24_f = (double)(float)x0;
        loc_28_f = d10;
        loc_18_f = (double)(float)d11;
        goto L_1024e324;
    }
    esi = arg_0x4;
    loc_24_f = (double)(float)x0;
    loc_28_f = d10;
    loc_18_f = (double)(float)d11;
E_1024e31d:
    ebx = 1u;
L_1024e379: ;
E_1024e379:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 0x10u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1024e380:
        if ((xi_fsw(loc_28_f, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(loc_28_f, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1024e393:
            if ((xi_fsw(loc_24_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(loc_24_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1024e3a6:
                d12 = fabs((double)xi_ldf32(pnx_sp0 + (-32)));
                if (d12 < fabs(loc_24_f))
                {
E_1024e3bb:
                    ebx = 0u;
                }
            }
        }
    }
L_1024e3bd: ;
E_1024e3bd:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x280u));
    d13 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10389438u + ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 0x10u));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d13));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    *out_edx = ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 4u;
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

    t15 = (Chasm_ApplyAtCurrentIndex(esi + 0x280u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    ebp = esi + 0x280u;
E_1024e3e2:
    if (eax != 0u)
    {
        edi = 0u;
    }
    else
    {
E_1024e3e9:
        edi = 1u;
    }
E_1024e3ee:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

    t18 = (StAvatarControlCameraUpdate(0u, esi, edi, esi, in_fswx, edi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1024e3f4:
    if (edi != 0u) goto L_1024e410;
E_1024e3fb:
    d21 = (double)xi_ldf32(pnx_sp0 + (-40));
    if (d21 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1024e669;
    }
L_1024e410: ;
E_1024e410:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 0x10u) == 0u)
    {
E_1024e461:
        d26 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-36));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d26));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
        t27 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t27));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_edx = t27;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

        t28 = (StAvatar_GetCameraMatrix(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
E_1024e47e:
        d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156)) - (double)(XI_GLOBAL(float, 0x10331360u)));
        d31 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-8)), -(double)xi_ldf32(pnx_sp0 + (-16))));
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d30));
        d32 = (double)xi_ldf32(pnx_sp0 + (-40));
        if (d32 == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = d31;
E_1024e557: ;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            loc_1c_f = (double)(float)d30;
            x0 = d31;
E_1024e4b2:
            d33 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x1033cd64u)));
            arg_0x4 = xi_as_u32((float)((float)d33));
            d34 = fabs(xi_fr(pnx_fcw, loc_1c_f - x0));
            if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
                x1 = d34;
            }
            else
            {
                eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
                x1 = d34;
E_1024e4d7:
                d35 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                d36 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032df90u)) - x1);
                arg_0x4 = xi_as_u32((float)((float)d35));
                x1 = d36;
            }
E_1024e4eb:
            d37 = (double)xi_as_f32(arg_0x4);
            if ((xi_fsw(x1, d37, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x1, d37, (*pnx_top), 1u, in_fswx) & 0x4100u;
                goto L_1024e549;
            }
            eax = xi_fsw(x1, d37, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1024e4f8:
            if (!(loc_1c_f < x0))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, x0, (*pnx_top), 1u, in_fswx);
                x0 = loc_1c_f;
E_1024e50f:
                x0 = xi_fr(pnx_fcw, x0 - (double)xi_as_f32(arg_0x4));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, x0, (*pnx_top), 1u, in_fswx);
                x0 = loc_1c_f;
E_1024e509:
                x0 = xi_fr(pnx_fcw, x0 + (double)xi_as_f32(arg_0x4));
            }
E_1024e513:
            if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                goto L_1024e536;
            }
            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1024e522:
            d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032df90u))) + (double)(XI_GLOBAL(float, 0x10331360u)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (156), (float)((float)d38));
        }
L_1024e559: ;
E_1024e559:
        if (edi == 0u) goto L_1024e597;
E_1024e55d:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (660)) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (660));
            goto L_1024e597;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (660));
E_1024e567:
        if (eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) == 0u)
        {
            eax = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672));
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (672));
            goto L_1024e597;
        }
        eax = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672));
E_1024e57a:
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        x0 = xi_fr(pnx_fcw, xi_faddp((double)xi_ldf32(XI_PTR(unsigned char *, 0x10389438u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 0x10u)), xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)xi_ldf32(XI_PTR(unsigned char *, 0x10389438u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 0x10u))) * (double)xi_ldf32(pnx_sp0 + (-20)))));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 4u;
L_1024e59b: ;
E_1024e59b:
        d40 = xi_fr(pnx_fcw, x0 * (double)(int32_t)arg_0x8);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
        d41 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(pnx_sp0 + (-24))));
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(pnx_sp0 + (-24)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)-d41));
        d43 = xi_fr(pnx_fcw, d42 * (double)xi_ldf32(pnx_sp0 + (-32)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d43));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

        t44 = (StAvatar_GetCameraMatrix(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        eax = t44;
E_1024e5d8:
        d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (136)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (136), (float)((float)d45));
        d46 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (140), (float)((float)d46));
        d47 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (144)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (144), (float)((float)d47));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1024e427:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
        d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-40))) * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(pnx_sp0 + (-24))));
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-40))) * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(pnx_sp0 + (-24)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)-d22));
        d24 = xi_fr(pnx_fcw, d23 * (double)xi_ldf32(pnx_sp0 + (-32)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d24));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

        t25 = (StAvatar_UpdateHeading(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), ebx, ebx, edi, esi, 0u, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        eax = t25;
E_1024e459: ;
    }
E_1024e60b:
    d48 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (144));
    d49 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (136));
    d50 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d48 * d48), xi_fr(pnx_fcw, d49 * d49)))));
    if ((xi_fsw(d50, (double)(XI_GLOBAL(float, 0x1032b074u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d50, (double)(XI_GLOBAL(float, 0x1032b074u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = esi + 0x88u;
        x0 = d50;
E_1024e656: ;
    }
    else
    {
        eax = xi_fsw(d50, (double)(XI_GLOBAL(float, 0x1032b074u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = esi + 0x88u;
        x0 = d50;
E_1024e63c:
        d51 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032b074u)) / x0);
        d52 = xi_fr(pnx_fcw, d51 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d52));
        d53 = xi_fr(pnx_fcw, d51 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (144)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (144), (float)((float)d53));
    }
E_1024e658:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi + 0x98u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = esi + 0x98u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

    t54 = (StAvatar_SetFlagsBoth(esi, ecx, esi + 0x98u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1024e666:
L_1024e669: ;
E_1024e669:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

    (StAvatar_ProjectNodes(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebp, ebx, edi, edx, esi, in_fswx, ebp, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    ecx = t57;
    edx = t58;
E_1024e66f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (644)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (644));
E_1024e680:
        if (eax != ebx)
        {
E_1024e688:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            SqVec_Relink(ebp, ebx, ebp, ebx, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1024e68f:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (660)) >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (660));
E_1024e6a0:
                d59 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x80u));
                d60 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0))) + (36));
                if ((xi_fsw(d59, d60, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
                {
                    ecx = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x70u;
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0));
                    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0))) + (36));
                    x0 = d59;
                    goto L_1024e6e5;
                }
                ecx = eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x70u;
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0));
                x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0xd8u + xi_ld32(XI_PTR(unsigned char *, esi) + (672)) + 0x8cu))) + (44))) + (32))) + (0))) + (36));
                eax = xi_fsw(d59, d60, (*pnx_top), 2u, in_fswx) & 0x4100u;
                x0 = d59;
L_1024e6d2: ;
E_1024e6d2:
                d61 = xi_fr(pnx_fcw, x0 - x1);
                if ((xi_fsw(d61, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
                {
                    eax = xi_fsw(d61, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
                    x0 = d61;
                    goto L_1024e6d2;
                }
                x0 = d61;
L_1024e6e5: ;
E_1024e6e5:
                t62 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
                d63 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (32)));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t62));
                d64 = xi_fr(pnx_fcw, d63 / (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (36)));
                arg_0x4 = xi_as_u32((float)((float)d64));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t65 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t62), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                eax = t65;
E_1024e6fa:
                xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-41))));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                t66 = arg_0x4;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t66));
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-41));
                pnx_esp = pnx_sp0_src - 0x40u;

                t67 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-41)), t66, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), edi, esi, in_fswx, t66, edi, esi, (pnx_esp - 0x14u), t66, eax, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t68 = (*out_ecx);
                t69 = (*out_edx);
                ecx = t68;
                edx = t69;
                edi = eax;
                eax = t67;
E_1024e711:
                if ((int32_t)eax >= 0)
                {
E_1024e718:
                    if ((int32_t)eax < (int32_t)edi)
                    {
E_1024e71c:
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx + 2u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x240u));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                        StTrigger_FindIndexAtLeast(esi + 0x240u, ebx + 2u, eax);
E_1024e72d: ;
                    }
                }
            }
        }
    }
E_1024e730:
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return;
L_1024e324: ;
E_1024e324:
    if ((xi_fsw(loc_28_f, (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1024e33e;
E_1024e337:
    ebx = 3u;
    goto L_1024e379;
L_1024e33e: ;
E_1024e33e:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 8u & 0x10u) == 0u)
    {
        ebx = 2u;
        goto L_1024e3bd;
    }
E_1024e34a:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

    (StAvatar_UpdateHeading(XI_CAST(unsigned char *, ecx), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 2u, ebx, edi, esi, 0u, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1024e376:
    ebx = 2u;
    loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
    loc_28_f = (double)xi_ldf32(pnx_sp0 + (-40));
    loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
    goto L_1024e379;
L_1024e536: ;
E_1024e536:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1033bf74u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1033bf74u)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1033bf74u)), (*pnx_top), 1u, in_fswx);
E_1024e543:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x1032df90u)));
    }
L_1024e549: ;
E_1024e549:
    d39 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10331360u)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (156), (float)((float)d39));
    goto L_1024e559;
L_1024e597: ;
E_1024e597:
    x0 = (double)xi_ldf32(pnx_sp0 + (-40));
    goto L_1024e59b;
}
