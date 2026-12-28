/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101491a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_101491a0.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step_10160f30.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "merit_do_RecvEquipList_10161010.h"

void CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_8;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x101491b6u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101491b6;
    case 0x101491e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101491e3;
    case 0x10149205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149205;
    case 0x10149212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149212;
    case 0x10149216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149216;
    case 0x1014921bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014921b;
    case 0x1014922cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014922c;
    case 0x10149231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149231;
    case 0x10149242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149242;
    case 0x10149247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149247;
    case 0x10149251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149251;
    case 0x10149255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149255;
    case 0x1014925du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014925d;
    case 0x101492b8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101492b8;
    case 0x101492c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101492c4;
    case 0x101492d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101492d6;
    case 0x101492dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101492da;
    case 0x101492fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101492fa;
    case 0x10149308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149308;
    case 0x10149318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149318;
    case 0x10149320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149320;
    case 0x1014932bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014932b;
    case 0x10149337u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149337;
    case 0x1014934bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014934b;
    case 0x10149356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149356;
    case 0x1014935eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014935e;
    case 0x1014936eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014936e;
    case 0x10149375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149375;
    case 0x1014937eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014937e;
    case 0x10149393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149393;
    case 0x10149397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149397;
    case 0x101493a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493a2;
    case 0x101493b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493b5;
    case 0x101493c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493c3;
    case 0x101493d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493d5;
    case 0x101493ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493dd;
    case 0x101493e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493e1;
    case 0x101493eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493ea;
    case 0x101493ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493ec;
    case 0x101493f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101493f9;
    case 0x10149403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149403;
    case 0x10149409u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149409;
    case 0x10149411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149411;
    case 0x10149419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149419;
    case 0x10149468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149468;
    case 0x1014947fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-60)); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1014947f;
    case 0x10149480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10149480;
    default: break;
    }
E_101491a0:
    if (arg1 == 0u) goto L_101492b8;
E_101491b6:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t2 = (*out_edx);
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = t2;
    t3 = merit_do_RecvEquipList(arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    t5 = (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step((XI_GLOBAL(uint32_t, 0x106218fcu)), arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if (t5 == 0u) goto L_10149480;
    eax = t5;
    loc_14 = t1;
    loc_10 = t3;
E_101491e3:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0u)
    {
        ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
        eax = t7;
        edx = t6;
        loc_8 = t6;
E_10149212:
        loc_24 = 0u;
    }
    else
    {
        ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
        edx = t6;
        pf = PARITY((XI_GLOBAL(uint8_t, 0x10485640u)));
        zf = (XI_GLOBAL(uint8_t, 0x10485640u)) == 0u;
        sf = (int8_t)(XI_GLOBAL(uint8_t, 0x10485640u)) < 0;
        loc_8 = t6;
E_10149205:
        t8 = 1u << (ecx & 0x1fu);
        eax = t8;
        loc_24 = t8;
    }
E_10149216:
    if (arg1 == 0x1au)
    {
E_1014921b:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t9 = (Acter_TestFlagBit(0xc98u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        else
        {
            eax = t9;
            ecx = t10;
            edx = t11;
E_1014922c:
            loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)((uint8_t)loc_8 + 5u);
        }
E_10149231:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t12 = (Acter_TestFlagBit(0xc99u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((uint8_t)t12 == 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
E_10149242:
            loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)((uint8_t)loc_8 + 5u);
        }
E_10149247:
        if ((uint8_t)loc_8 <= 0x64u)
        {
            eax = (eax & 0xffffff00u) | 0x64u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | 0x64u;
E_10149251:
            loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)eax;
        }
    }
E_10149255:
    if (arg_0xc == 0u)
    {
        loc_28 = 0u;
    }
    else
    {
E_1014925d:
        t15 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x60u));
        t16 = xi_ld32(self + (92)) + (uint32_t)(int8_t)xi_ld8(self + (81)) * 0x54u;
        *out_eax = arg2;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t17 = (YkWndListItem_Set(XI_CAST(unsigned char *, t16), 0u, 0xeu, t15, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(self + (92))), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (YkWndListItem_Set(XI_CAST(unsigned char *, t16), 6u, 7u, (uint8_t)loc_8, 0x80808080u, (uint8_t)loc_8, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t19 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, t16) + (72), (uint32_t)(0xffffffffu));
        xi_st8(self + (81), (uint8_t)((uint8_t)(xi_ld8(self + (81)) + 1u)));
        edx = t19;
        loc_28 = 0u;
    }
L_101492c4: ;
E_101492c4:
    t20 = arg1 * 0x20u + loc_28;
    ebx = t20;
    loc_20 = t20;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101492da: ;
E_101492da:
    if (arg1 == 0u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (81)) * 0x15u;
        ecx = (XI_GLOBAL(uint32_t, 0x106218fcu));
        esi = xi_ld32(self + (92)) + (uint32_t)(int8_t)xi_ld8(self + (81)) * 0x54u;
E_10149308:
        *out_eax = eax;
        *out_edx = loc_28;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t23 = (CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(ecx, loc_28, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t24 = (*out_edx);
        edx = t24;
        ebp = t23;
        loc_2c = t23;
    }
    else
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (81)) * 0x15u;
        ecx = (XI_GLOBAL(uint32_t, 0x106218fcu));
        esi = xi_ld32(self + (92)) + (uint32_t)(int8_t)xi_ld8(self + (81)) * 0x54u;
E_101492fa:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t21 = (CTkMenuResource_get_entry(ecx, ebx, ebp, ebx, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t22 = (*out_edx);
        edx = t22;
        ebp = t21;
        loc_2c = t21;
    }
E_10149318:
    if (ebp != 0u)
    {
E_10149320:
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
        {
E_1014932b:
            if (arg1 == 0u) goto L_10149409;
E_10149337:
            *out_edi = (uint32_t)(uintptr_t)(self);
            *out_eax = arg1;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x106218fcu));
            *out_edx = edx;
            t25 = (XI_GLOBAL(uint32_t, 0x106218fcu));
            pnx_esp = pnx_sp0_src - 0x3cu;
            t26 = CTkMenuResource_do_RecvEquipList(XI_CAST(unsigned char *, (*out_ecx)), ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if (t26 == 0u)
            {
                eax = t26;
                ecx = t27;
                edx = t28;
                loc_1c = t26;
E_10149356:
                arg_0xc = (uint32_t)(0u);
            }
            else
            {
                eax = t26;
                edx = t28;
                loc_1c = t26;
E_1014934b:
                t29 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                arg_0xc = (uint32_t)(t29);
                ecx = t29;
            }
E_1014935e:
            if (xi_ld8(self + (82)) == 0u)
            {
                ebx = 0x80404040u;
                loc_18 = 0x80404040u;
            }
            else
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(self + (82));
E_1014936e:
                if (arg1 != 0x1au) goto L_10149397;
E_10149375:
                if ((XI_GLOBAL(uint8_t, 0x10485641u)) < 0x60u)
                {
                    ebx = 0x80404040u;
                    loc_18 = 0x80404040u;
                    goto L_101493dd;
                }
E_1014937e:
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x3cu;
                t30 = (Acter_TestFlagBit(0x80bu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                if ((uint8_t)t30 == 0u)
                {
                    eax = loc_1c;
                    ebx = 0x80404040u;
                    loc_18 = 0x80404040u;
                    goto L_101493dd;
                }
                eax = loc_1c;
E_10149393:
                ebp = loc_2c;
L_10149397: ;
E_10149397:
                if ((loc_24 & xi_ld32(XI_PTR(unsigned char *, ebp) + (8))) == 0u)
                {
                    ebx = 0x80404040u;
                    loc_18 = 0x80404040u;
                }
                else
                {
                    edx = loc_24;
E_101493a2:
                    if (loc_14 == 0u)
                    {
                        ebx = xi_ld32(XI_PTR(unsigned char *, 0x10371858u + arg2 * 4u));
                        loc_18 = 0x80404040u;
                    }
                    else
                    {
                        ebx = xi_ld32(XI_PTR(unsigned char *, 0x10371858u + arg2 * 4u));
                        ebp = loc_14;
E_101493b5:
                        if ((int32_t)arg_0xc > (int32_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (2)) & 0x7fu))
                        {
                            loc_18 = 0x80404040u;
                        }
                        else
                        {
E_101493c3:
                            if ((int32_t)loc_10 >= (int32_t)(uint8_t)loc_8)
                            {
                                loc_18 = 0x80404040u;
                            }
                            else
                            {
E_101493d5:
                                loc_18 = 0x80808080u;
                            }
                        }
                    }
                }
            }
L_101493dd: ;
E_101493dd:
            if (eax == 0u)
            {
E_101493ea:
                ebp = 0u;
            }
            else
            {
E_101493e1:
                t31 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                ebp = t31;
            }
E_101493ec:
            if (ebp != xi_ld8(XI_PTR(unsigned char *, loc_2c) + (4)))
            {
                eax = xi_ld8(XI_PTR(unsigned char *, loc_2c) + (4));
                goto L_10149403;
            }
            eax = xi_ld8(XI_PTR(unsigned char *, loc_2c) + (4));
E_101493f9:
            loc_1c = 0x802060a0u;
L_10149411: ;
E_10149411:
            arg_0xc = (uint32_t)(0xffffffffu);
L_10149419: ;
E_10149419:
            pnx_esp = pnx_sp0_src - 0x3cu;
            (YkWndListItem_Set(XI_CAST(unsigned char *, esi), 1u, 0x1eu, loc_20, ebx, loc_20, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t32 = (*out_edx);
            *out_eax = loc_1c;
            t33 = (YkWndListItem_Set(XI_CAST(unsigned char *, esi), 3u, 8u, ebp + 1u, loc_1c, t32, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t34 = arg_0xc + 1u;
            (YkWndListItem_Set(XI_CAST(unsigned char *, esi), 5u, 0x1fu, t34, loc_18, t34, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t35 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_2c) + (0))));
            xi_st8(self + (81), (uint8_t)((uint8_t)(xi_ld8(self + (81)) + 1u)));
            edx = t35;
            ebx = loc_20;
        }
    }
E_10149468:
    if ((int32_t)(loc_28 + 1u) < 32)
    {
        loc_28 = loc_28 + 1u;
        loc_20 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_101492d6;
    }
E_1014947f:
L_10149480: ;
E_10149480:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101492b8: ;
E_101492b8:
    edx = in_edx;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = 1u;
    loc_24 = 0u;
    goto L_101492c4;
L_101492d6: ;
E_101492d6:
    goto L_101492da;
L_10149403: ;
E_10149403:
    loc_1c = ebx;
    goto L_10149419;
L_10149409: ;
E_10149409:
    eax = arg1;
    ebx = 0x80808080u;
    ebp = 0xffffffffu;
    goto L_10149411;
}
