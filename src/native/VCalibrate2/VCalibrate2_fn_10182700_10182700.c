/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10182700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10182700_10182700.h"
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "dbg_draw_1016c060.h"
#include "free_ftol_10311c6c_10311c6c.h"

void VCalibrate2_fn_10182700(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[328];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 288;
double d1;
    double d2;
    double d21;
    double d22;
    double d26;
    double d36;
    double d37;
    double d44;
    double d46;
    double d47;
    double d48;
    double d5;
    double d50;
    double d53;
    double d55;
    double d56;
    double d57;
    double d59;
    double d6;
    double d62;
    double d64;
    double d65;
    double d66;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_c8;
    double loc_c8_f;
    uint32_t loc_cc;
    uint32_t loc_d0;
    uint32_t loc_e0;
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
    uint32_t t20;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t49;
    uint32_t t51;
    uint32_t t52;
    uint32_t t54;
    uint32_t t58;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uint32_t t7;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1018271cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct VCalibrate2 *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebx = xi_ld32(pnx_sp0 + (-212)); *out_ebx = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1018271c;
    case 0x10182737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct VCalibrate2 *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebx = xi_ld32(pnx_sp0 + (-212)); *out_ebx = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_10182737;
    case 0x1018274bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct VCalibrate2 *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebx = xi_ld32(pnx_sp0 + (-212)); *out_ebx = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1018274b;
    case 0x10182a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_edi); loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_10182a83;
    case 0x10182abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10182aba;
    case 0x10182ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10182ac4;
    case 0x10182ad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182ad0;
    case 0x10182ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182ad4;
    case 0x10182adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182adb;
    case 0x10182ae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182ae5;
    case 0x10182af1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182af1;
    case 0x10182af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182af5;
    case 0x10182afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182afc;
    case 0x10182b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b00;
    case 0x10182b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b08;
    case 0x10182b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b0a;
    case 0x10182b0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b0f;
    case 0x10182b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b19;
    case 0x10182b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b25;
    case 0x10182b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_10182b29;
    case 0x10182b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_10182b3b;
    case 0x10182b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182b3c;
    case 0x10182b50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182b50;
    case 0x10182b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182b66;
    case 0x10182b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182b7a;
    case 0x10182b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182b7e;
    case 0x10182b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182b9f;
    case 0x10182baau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182baa;
    case 0x10182bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182bf2;
    case 0x10182bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182bf9;
    case 0x10182c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182c14;
    case 0x10182c2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10182c2e;
    case 0x10182c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10182c3d;
    case 0x10182c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182c59;
    case 0x10182c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182c66;
    case 0x10182c79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182c79;
    case 0x10182cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182cbc;
    case 0x10182e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182e6e;
    case 0x10182e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182e73;
    case 0x10182e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182e83;
    case 0x10182e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182e87;
    case 0x10182e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182e8b;
    case 0x10182ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10182ea0;
    case 0x10182ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ea4;
    case 0x10182ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182eba;
    case 0x10182ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ec1;
    case 0x10182ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ecb;
    case 0x10182ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ed3;
    case 0x10182ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ee4;
    case 0x10182ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8_f = xi_ldf32(pnx_sp0 + (-200)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ef5;
    case 0x10182ef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10182ef6;
    default: break;
    }
E_10182700:
    d1 = (double)arg_0x10;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_edi));
    if (d1 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_10182737:
        XI_GLOBAL(uint32_t, 0x1037734cu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x10377344u) = (uint32_t)(0x3f800000u);
;
    }
    else
    {
E_1018271c:
        d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x10);
        XI_GLOBAL(float, 0x1037734cu) = (float)d2;
;
        XI_GLOBAL(float, 0x10377344u) = (float)d2;
;
    }
E_1018274b:
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t3));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-260), xi_ld32(pnx_sp0 + (-220)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0u, (uint32_t)(uintptr_t)(arg3));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0xdu));
    d5 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d5));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    d6 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(pnx_sp0 + (-84), (float)((float)d6));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t7));
    d8 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d8));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 0xdu, 3u);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t9));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 0xeu, 3u);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x142u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t10));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0x142u);
    t11 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    (dbg_draw((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-200)), ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), pnx_st, pnx_top, 0u), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-200), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377344u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-180), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377348u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-160), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037734cu))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-232)));
    (dbg_draw((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-200)), ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), pnx_st, pnx_top, 0u), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-152), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377338u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-148), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037733cu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377340u))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
    t14 = (XI_GLOBAL(uint32_t, 0x10377338u));
    t15 = (XI_GLOBAL(uint32_t, 0x10377340u));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-244)));
    t16 = (dbg_draw((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)), ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), pnx_st, pnx_top, 0u), 0u);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-220)));
    t18 = (CTsZoneMap_DrawProjectedShadow_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t18));
    if (t18 == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = t18;
        ecx = t19;
        ebx = t18;
        loc_60 = t18;
E_10182a83:
        t20 = (self->field_0x17c);
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (56)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t20));
        *out_ecx = ecx;
        *out_edx = t20;
        d22 = xi_fr(pnx_fcw, d21 * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d22);
        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
        t23 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (60)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d26);
        t27 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        if ((int32_t)(t23 - 1u) >= 0)
        {
            eax = t27;
            ecx = t23 - 1u;
            edi = t23;
E_10182ac4:
            t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u;
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t28));
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u))
            {
                loc_7c = t28;
            }
            else
            {
E_10182ad0:
                xi_st32(pnx_sp0 + (-124), (uint32_t)(ecx));
                loc_7c = ecx;
            }
        }
        else
        {
            eax = t27;
            edi = t23;
E_10182aba:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
            loc_7c = 0u;
        }
E_10182ad4:
        if ((int32_t)(edi + 1u) >= 0)
        {
            ecx = edi + 1u;
E_10182ae5:
            t29 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u;
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t29));
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u))
            {
                loc_cc = t29;
            }
            else
            {
E_10182af1:
                xi_st32(pnx_sp0 + (-204), (uint32_t)(ecx));
                loc_cc = ecx;
            }
        }
        else
        {
E_10182adb:
            xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
            loc_cc = 0u;
        }
E_10182af5:
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
E_10182b00:
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u;
E_10182b08:
                ecx = edx;
            }
        }
        else
        {
E_10182afc:
            ecx = 0u;
        }
E_10182b0a:
        if ((int32_t)(eax + 1u) >= 0)
        {
            eax = eax + 1u;
E_10182b19:
            t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u;
            xi_st32(pnx_sp0 + (-208), (uint32_t)(t30));
            if ((int32_t)eax > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u))
            {
                loc_d0 = t30;
            }
            else
            {
E_10182b25:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(eax));
                loc_d0 = eax;
            }
        }
        else
        {
E_10182b0f:
            xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
            loc_d0 = 0u;
        }
E_10182b29:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(ecx));
        if ((int32_t)ecx > (int32_t)loc_d0)
        {
            ebp = in_ebp;
        }
        else
        {
            edx = ecx;
            loc_70 = ecx;
E_10182b3b:
            xi_st32(pnx_sp0 + (-224), (uint32_t)(in_ebp));
            loc_e0 = in_ebp;
            loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
L_10182b3c: ;
E_10182b3c:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(loc_7c));
            if ((int32_t)loc_7c > (int32_t)loc_cc) goto L_10182ee4;
            eax = loc_7c;
            loc_78 = loc_7c;
L_10182b50: ;
E_10182b50:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (88)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * edx * 4u)) == 0u) goto L_10182ed3;
            ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (88)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * edx * 4u));
L_10182b66: ;
E_10182b66:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(ecx + 4u));
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0x7ffu) <= 0)
            {
                ecx = ecx + 4u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0x7ffu;
                loc_84 = ecx + 4u;
                ecx = ecx + 4u;
E_10182b7a:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(eax));
                loc_68 = eax;
L_10182b7e: ;
E_10182b7e:
                t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t31));
                if (xi_ld32(pnx_sp0 + (-92)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (188)))
                {
                    eax = t31;
                    edx = xi_ld32(pnx_sp0 + (-92));
                    ebp = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    loc_44 = t31;
E_10182b9f:
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (14)) == 0u)
                    {
E_10182baa:
                        xi_st32(pnx_sp0 + (-228), (uint32_t)(ebp));
                        xi_st32(pnx_sp0 + (-232), (uint32_t)(0x100u));
                        t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(t32));
                        xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
                        t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                        t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-224)));
                        (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, ebp, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
                        t35 = ebp - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200)));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(t35));
                        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
                        ebx = t33;
                        ebp = t35;
                        edi = t34;
                        loc_6c = 4u;
                        loc_48 = t35;
                        loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
L_10182bf9: ;
E_10182bf9:
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + ebp));
                        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
                        loc_64 = eax + ebp;
                        ebp = eax;
                        loc_88 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                        loc_74 = 4u;
L_10182c14: ;
E_10182c14:
                        d36 = (double)(XI_GLOBAL(float, 0x103295d8u));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                        eax = loc_88;
                        ecx = loc_64;
                        edx = 4u;
                        x0 = d36;
L_10182c2e: ;
E_10182c2e:
                        if (edx != 1u)
                        {
                            edx = edx - 1u;
                            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
                            eax = eax + 0x10u;
                            ecx = ecx + 4u;
                            goto L_10182c2e;
                        }
                        loc_c8 = xi_ld32(pnx_sp0 + (-200));
                        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
E_10182c3d:
                        xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)x0));
                        xi_st32(pnx_sp0 + (-136), (uint32_t)(loc_88 + 4u));
                        xi_st32(pnx_sp0 + (-116), (uint32_t)(loc_74 - 1u));
                        if (loc_74 != 1u)
                        {
                            ebp = ebp + 4u;
                            loc_88 = loc_88 + 4u;
                            loc_74 = loc_74 - 1u;
                            goto L_10182c14;
                        }
                        ebp = ebp + 4u;
E_10182c59:
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c - 1u));
                        if (loc_6c != 1u)
                        {
                            eax = ebp;
                            loc_6c = loc_6c - 1u;
                            loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
                            goto L_10182bf2;
                        }
                        eax = ebp;
                        loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
E_10182c66:
                        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (12)) <= 0) goto L_10182ea0;
                        edx = 0u;
                        ebp = xi_ld32(pnx_sp0 + (-68));
                        esi = 0x10639088u;
                        loc_80 = 0u;
L_10182c79: ;
E_10182c79:
                        d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-180)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-76)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu))));
                        if ((xi_fsw(d37, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10182e73;
                        eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10182cbc:
                        t38 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu));
                        t39 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t38));
                        t40 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 4u));
                        t41 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t40));
                        t42 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 8u));
                        t43 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t42));
                        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0xff808080u));
                        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c8_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-168)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 4u))));
                        t45 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                        d46 = xi_fr(pnx_fcw, d44 + (double)xi_ldf32(pnx_sp0 + (-152)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d46));
                        d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t45 & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-160)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t45 & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-176)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t45 & 0x7fffu) * 0xcu + 4u))));
                        d48 = xi_fr(pnx_fcw, d47 + (double)xi_ldf32(pnx_sp0 + (-144)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d48));
                        t49 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu));
                        d50 = (double)xi_ldf32(pnx_sp0 + (-168));
                        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t49));
                        t51 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 4u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t51));
                        t52 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 8u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0xff808080u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t52));
                        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_c8_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu))));
                        t54 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                        d55 = xi_fr(pnx_fcw, d53 + (double)xi_ldf32(pnx_sp0 + (-152)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (40), (float)((float)d55));
                        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-160)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t54 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-176)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t54 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t54 & 0x3fffu) * 0xcu))));
                        d57 = xi_fr(pnx_fcw, d56 + (double)xi_ldf32(pnx_sp0 + (-144)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (44), (float)((float)d57));
                        t58 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu));
                        d59 = (double)xi_ldf32(pnx_sp0 + (-168));
                        xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t58));
                        t60 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 4u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t60));
                        t61 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 8u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0xff808080u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t61));
                        d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_c8_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu))));
                        t63 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                        d64 = xi_fr(pnx_fcw, d62 + (double)xi_ldf32(pnx_sp0 + (-152)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (64), (float)((float)d64));
                        d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-160)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t63 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-176)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t63 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t63 & 0x3fffu) * 0xcu))));
                        d66 = xi_fr(pnx_fcw, d65 + (double)xi_ldf32(pnx_sp0 + (-144)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (68), (float)((float)d66));
                        if ((int32_t)loc_80 > 1500)
                        {
                            eax = loc_80;
                            goto L_10182e87;
                        }
                        eax = loc_80;
                        esi = esi + 0x48u;
E_10182e6e:
                        xi_st32(pnx_sp0 + (-128), (uint32_t)(eax + 1u));
                        loc_80 = eax + 1u;
L_10182e73: ;
E_10182e73:
                        if ((int32_t)(edx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (12)))
                        {
                            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (12));
                            edx = edx + 1u;
                            edi = edi + 8u;
                            goto L_10182c79;
                        }
                        edx = edx + 1u;
E_10182e83:
                        eax = loc_80;
L_10182e87: ;
E_10182e87:
                        if (eax != 0u)
                        {
E_10182e8b:
                            xi_st32(pnx_sp0 + (-228), (uint32_t)(0x18u));
                            xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10639088u));
                            xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
                            xi_st32(pnx_sp0 + (-240), (uint32_t)(4u));
                            *out_ebx = ebx;
                            xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
                            KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, eax, 0x10639088u, 0x18u, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                            loc_c8_f = (double)xi_ldf32(pnx_sp0 + (-200));
                        }
L_10182ea0: ;
E_10182ea0:
                        ecx = xi_ld32(pnx_sp0 + (-132));
                        loc_e0 = xi_ld32(pnx_sp0 + (-224));
                        loc_7c = xi_ld32(pnx_sp0 + (-124));
                        loc_cc = xi_ld32(pnx_sp0 + (-204));
                        loc_d0 = xi_ld32(pnx_sp0 + (-208));
                        loc_70 = xi_ld32(pnx_sp0 + (-112));
                        loc_78 = xi_ld32(pnx_sp0 + (-120));
                        loc_68 = xi_ld32(pnx_sp0 + (-104));
                    }
                }
E_10182ea4:
                xi_st32(pnx_sp0 + (-132), (uint32_t)(ecx + 8u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68 - 1u));
                if (loc_68 != 1u)
                {
                    loc_84 = ecx + 8u;
                    ecx = ecx + 8u;
                    loc_68 = loc_68 - 1u;
                    goto L_10182b7e;
                }
                ecx = ecx + 8u;
E_10182eba:
                ebx = xi_ld32(pnx_sp0 + (-96));
            }
E_10182ec1:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                goto L_10182b66;
            }
E_10182ecb:
            eax = loc_78;
            edx = loc_70;
L_10182ed3: ;
E_10182ed3:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(eax + 1u));
            if ((int32_t)(eax + 1u) <= (int32_t)loc_cc)
            {
                loc_78 = eax + 1u;
                eax = eax + 1u;
                goto L_10182b50;
            }
L_10182ee4: ;
E_10182ee4:
            xi_st32(pnx_sp0 + (-112), (uint32_t)(edx + 1u));
            if ((int32_t)(edx + 1u) <= (int32_t)loc_d0)
            {
                loc_70 = edx + 1u;
                edx = edx + 1u;
                goto L_10182b3c;
            }
E_10182ef5:
            ebp = loc_e0;
        }
    }
E_10182ef6:
    *out_ebx = xi_ld32(pnx_sp0 + (-212));
    *out_esi = xi_ld32(pnx_sp0 + (-216));
    *out_edi = xi_ld32(pnx_sp0 + (-220));
    *out_ebp = ebp;
    return;
L_10182bf2: ;
E_10182bf2:
    ebp = loc_48;
    goto L_10182bf9;
}
