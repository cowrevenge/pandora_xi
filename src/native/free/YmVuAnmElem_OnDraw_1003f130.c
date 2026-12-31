/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003f130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuAnmElem_OnDraw_1003f130.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Create_10043e50.h"
#include "DynVB_Unlock_100441a0.h"
#include "Mem_AllocObject_10028640.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmElem_ForEachInstance_10063c80.h"
#include "YmElem_GetRefMatrix_100440f0.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"
#include "YmVuAnmElem_wraps_ReturnZero_100440a0.h"
#include "YmVuAnmElem_wraps_ReturnZero_a_10044070.h"

void YmVuAnmElem_OnDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx = (*out_ecx);
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1003f147u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_1003f147;
    case 0x1003f160u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f160;
    case 0x1003f1d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f1d2;
    case 0x1003f1e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f1e3;
    case 0x1003f1e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f1e7;
    case 0x1003f1f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f1f9;
    case 0x1003f1fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f1fb;
    case 0x1003f240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f240;
    case 0x1003f254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f254;
    case 0x1003f25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f25e;
    case 0x1003f295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f295;
    case 0x1003f2c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f2c3;
    case 0x1003f2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f2c7;
    case 0x1003f2d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f2d2;
    case 0x1003f318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f318;
    case 0x1003f332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f332;
    case 0x1003f339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f339;
    case 0x1003f360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f360;
    case 0x1003f367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f367;
    case 0x1003f3c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f3c6;
    case 0x1003f3fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1003f3fd;
    case 0x1003f418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_1003f418;
    default: break;
    }
E_1003f130:
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (260));
E_1003f147:
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x30u;
        if (xi_ld8(self + (476)) != 0u)
        {
            esi = t1;
            loc_10 = t1;
        }
        else
        {
            esi = t1;
            loc_10 = t1;
E_1003f160:
            xi_st8(self + (476), (uint8_t)(1u));
            t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (5)) * 0x30u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t3 = (uint32_t)(uintptr_t)(Mem_AllocObject((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, 4u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
            xi_st32(self + (557), (uint32_t)(t3));
            t4 = (uint32_t)(int16_t)xi_ld16(self + (472)) * 4u - 2u;
            t5 = xi_ld16(self + (472));
            xi_st32(self + (549), (uint32_t)(t4));
            t6 = (uint32_t)(int16_t)t5 * 6u;
            xi_st32(self + (553), (uint32_t)(t6));
            t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) * t6;
            *out_ebp = (uint32_t)(uintptr_t)(self);
            *out_eax = t6;
            *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)(DynVB_Create((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1ddu), t7, 0x152u, in_df, 0u, edx, esi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t9 = (*out_edx);
            *out_edx = t9;
            t10 = (YmVuAnmElem_wraps_ReturnZero_a(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t11 = (*out_edx);
            *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)(YmElem_GetRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1ddu), eax, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi));
            t13 = (*out_edx);
            if (t12 == 0u)
            {
                eax = t12;
                edx = t13;
            }
            else
            {
                eax = t12;
E_1003f1d2:
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)) <= 0)
                {
                    edx = esi + 0x18u;
                }
                else
                {
                    edx = esi + 0x18u;
E_1003f1e3:
                    loc_8 = 0u;
                    loc_4 = 0u;
L_1003f1e7: ;
E_1003f1e7:
                    if ((int16_t)xi_ld16(self + (472)) <= 0) goto L_1003f254;
                    loc_c = 0u;
L_1003f1f9: ;
E_1003f1f9:
                    ecx = 0u;
L_1003f1fb: ;
E_1003f1fb:
                    t14 = xi_ld32(XI_PTR(unsigned char *, edx + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10352218u + ecx)) * 0x18u + 0x10u));
                    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t14));
                    t15 = xi_ld32(XI_PTR(unsigned char *, edx + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10352217u + ecx + 1u)) * 0x18u + 0x14u));
                    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t15));
                    t16 = xi_ld32(XI_PTR(unsigned char *, edx + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10352217u + ecx + 1u)) * 0x18u + 0x18u));
                    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(t16));
                    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0xbf800000u));
                    if ((int32_t)(ecx + 1u) < 6)
                    {
                        eax = eax + 0x24u;
                        ecx = ecx + 1u;
                        goto L_1003f1fb;
                    }
                    eax = eax + 0x24u;
E_1003f240:
                    if ((int32_t)(loc_c + 1u) < (int16_t)xi_ld16(self + (472)))
                    {
                        loc_c = loc_c + 1u;
                        goto L_1003f1f9;
                    }
L_1003f254: ;
E_1003f254:
                    ecx = 0u;
                    edi = loc_4;
                    loc_c = loc_4;
L_1003f25e: ;
E_1003f25e:
                    t17 = xi_ld32(XI_PTR(unsigned char *, edx + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10352219u + ecx)) * 0x18u + 4u));
                    t18 = xi_ld32(self + (557));
                    t19 = xi_ld8(XI_PTR(unsigned char *, 0x10352219u + ecx));
                    xi_st32(XI_PTR(unsigned char *, edi + t18), (uint32_t)(t17));
                    t20 = xi_ld32(XI_PTR(unsigned char *, edx + (uint32_t)(int8_t)t19 * 0x18u + 8u));
                    xi_st32(XI_PTR(unsigned char *, edi + t18 + 4u), (uint32_t)(t20));
                    t21 = xi_ld32(XI_PTR(unsigned char *, edx + (uint32_t)(int8_t)t19 * 0x18u + 0xcu));
                    xi_st32(XI_PTR(unsigned char *, edi + t18 + 8u), (uint32_t)(t21));
                    if ((int32_t)(ecx + 1u) < 4)
                    {
                        ecx = ecx + 1u;
                        edi = loc_c + 0xcu;
                        loc_c = loc_c + 0xcu;
                        goto L_1003f25e;
                    }
                    edi = loc_c + 0xcu;
E_1003f295:
                    if ((int32_t)(loc_8 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (2)))
                    {
                        edx = edx + xi_ld8(XI_PTR(unsigned char *, edx) + (2)) * 0x90u + 4u;
                        loc_8 = loc_8 + 1u;
                        loc_4 = edi;
                        goto L_1003f1e7;
                    }
                    edx = edx + xi_ld8(XI_PTR(unsigned char *, edx) + (2)) * 0x90u + 4u;
E_1003f2c3:
                    esi = loc_10;
                }
            }
E_1003f2c7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            (DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx))), 0u);
        }
E_1003f2d2:
        t22 = xi_ld32(self + (328));
        t23 = xi_ld32(self + (324));
        t24 = xi_ld32(self + (320));
        *out_ebx = 0u;
        *out_edx = t22;
        pnx_esp = pnx_sp0_src - 0x20u;
        (TextureHolder_BindWarped(0u, XI_CAST(unsigned char *, esi + 8u), 0u, t24, t23, t22, edi, esi, in_fswx, esi, (pnx_esp - 0x14u), t24, t23, t22, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t25 = (*out_edx);
        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t27 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t27) + (2704), (uint32_t)(t26));
        *out_eax = t27;
        *out_edx = t25;
    t29 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t30 = (*out_edx);
        if (t29 == 0u)
        {
            eax = t29;
            edx = t30;
            edi = t28;
E_1003f332:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
        else
        {
            eax = t29;
            edx = t30;
            edi = t28;
            loc_4 = t28;
E_1003f318:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t31 = (uint32_t)(uintptr_t)(YmGenerater_MakeRefMatrix(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
            esi = t31;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            esi = loc_10;
            edi = loc_4;
        }
E_1003f339:
        xi_st32(XI_PTR(unsigned char *, edi) + (48), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (60), (uint32_t)(0x3f800000u));
        XI_GLOBAL(uint32_t, 0x1047bf34u) = (uint32_t)(edi);
;
        if ((int32_t)xi_ld16(self + (368)) < (int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2)))
        {
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        }
        else
        {
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2));
E_1003f360:
            xi_st16(self + (368), (uint16_t)(0u));
        }
E_1003f367:
        t32 = xi_ld32(self + (553));
        t33 = xi_ld16(self + (368)) * xi_ld32(self + (553));
        *out_eax = t32;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t34 = YmVuAnmElem_wraps_ReturnZero(0u, XI_CAST(unsigned char *, (*out_ecx)), t33, t32, esi, (pnx_esp - 0xcu), t33, t32, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
        t35 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047b9d4u) = (uint32_t)(t34);
;
        *out_edx = t35;
    t36 = (uint32_t)(uintptr_t)(YmElem_ForEachInstance(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), 0x1003efc0u, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, edi, (*out_edx), esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t37 = (*out_edx);
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1ddu);
        (DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx))), 0u);
        t38 = (*out_ecx);
        t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        *out_eax = t39;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
        t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(t39), 0xeu, 0u);
        t42 = (*out_edx);
        if (t36 == 0u)
        {
            edx = t42;
        }
        else
        {
            eax = t41;
            edx = t42;
            loc_4 = t36;
E_1003f3c6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            YmMmdElem_fn_1003e9a0((struct YmMmdElem *)(uintptr_t)(uintptr_t)(self), 0u, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t43 = (*out_edx);
            t44 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
            *out_eax = t44;
            t45 = (CMoDX_SetWorldMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), t44, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t46 = loc_4 * 4u - 2u;
            *out_edx = t46;
            (CMoVuElem_Draw((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x1ddu), 0u, 1u, t46, 5u, 0u, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t47 = (*out_edx);
            edx = t47;
        }
E_1003f3fd:
        t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t49 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t49) + (2704), (uint32_t)(t48));
        xi_st32(XI_PTR(unsigned char *, t48 * 4u + t49 + 0xa10u), (uint32_t)(edi));
        eax = t49;
    }
E_1003f418:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
