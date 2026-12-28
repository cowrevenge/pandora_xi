/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aa650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSystemConfigCallback_101aa650.h"
#include "AppMainLoop_SetShadowSetting_10002d50.h"
#include "FsSystemConfigCallback_set_global_helper_10002d70.h"
#include "FsSystemConfigCallback_set_global_helper_a_10002da0.h"
#include "FsSystemConfigCallback_set_global_helper_b_10002dc0.h"
#include "FsSystemConfigCallback_set_global_helper_c_10002de0.h"
#include "FsSystemConfigCallback_set_global_helper_d_10002e00.h"
#include "FsSystemConfigCallback_set_global_helper_e_10002e20.h"
#include "FsSystemConfigCallback_set_global_helper_f_10002e40.h"
#include "Gfx_IsGammaSupported_10002be0.h"
#include "Gfx_SetAspectIndex_10002e60.h"
#include "Gfx_SetGammaB_10002cd0.h"
#include "Gfx_SetGammaG_10002c80.h"
#include "Gfx_SetGammaR_10002c30.h"
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"

uint32_t FsSystemConfigCallback(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d1;
    double d11;
    double d2;
    double d32;
    double d37;
    double d42;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_4_f;
    double loc_8_f;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101aa678u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa678;
    case 0x101aa687u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa687;
    case 0x101aa68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa68f;
    case 0x101aa696u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa696;
    case 0x101aa698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa698;
    case 0x101aa69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa69d;
    case 0x101aa6aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6aa;
    case 0x101aa6b7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6b7;
    case 0x101aa6bfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6bf;
    case 0x101aa6c6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6c6;
    case 0x101aa6c8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6c8;
    case 0x101aa6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6cd;
    case 0x101aa6dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6da;
    case 0x101aa6e7u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6e7;
    case 0x101aa6f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6f1;
    case 0x101aa6feu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa6fe;
    case 0x101aa708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa708;
    case 0x101aa715u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa715;
    case 0x101aa71au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa71a;
    case 0x101aa722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa722;
    case 0x101aa73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa73b;
    case 0x101aa748u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa748;
    case 0x101aa74du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa74d;
    case 0x101aa755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa755;
    case 0x101aa76eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa76e;
    case 0x101aa77bu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa77b;
    case 0x101aa780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa780;
    case 0x101aa788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa788;
    case 0x101aa7a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa7a1;
    case 0x101aa7aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa7ae;
    case 0x101aa7bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa7bf;
    case 0x101aa7ccu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa7cc;
    case 0x101aa7efu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa7ef;
    case 0x101aa7f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa7f9;
    case 0x101aa800u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa800;
    case 0x101aa80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa80a;
    case 0x101aa80fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa80f;
    case 0x101aa814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa814;
    case 0x101aa821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa821;
    case 0x101aa827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa827;
    case 0x101aa834u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa834;
    case 0x101aa845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa845;
    case 0x101aa852u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa852;
    case 0x101aa85cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa85c;
    case 0x101aa869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa869;
    case 0x101aa88bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa88b;
    case 0x101aa8a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101aa8a3;
    default: break;
    }
E_101aa650:
    d1 = (double)(float)(double)(int32_t)arg_0x8;
    d2 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a18u)));
    if (arg1 - 9u > 0x8du)
    {
        edx = in_edx;
        goto L_101aa8a3;
    }
    loc_4_f = d1;
    loc_8_f = d2;
E_101aa678:
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x101aa8b0u + xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)) * 4u));
    switch (t3 - XI_RD)
    {
    case 0x101aa687u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa687;
    case 0x101aa6b7u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa6b7;
    case 0x101aa6e7u: goto L_101aa6e7;
    case 0x101aa6feu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa6fe;
    case 0x101aa715u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa715;
    case 0x101aa748u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa748;
    case 0x101aa77bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa77b;
    case 0x101aa7aeu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa7ae;
    case 0x101aa7ccu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa7cc;
    case 0x101aa834u: goto L_101aa834;
    case 0x101aa852u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101aa8e8u + arg1 - 9u)); goto L_101aa852;
    case 0x101aa869u: goto L_101aa869;
    case 0x101aa88bu: goto L_101aa88b;
    case 0x101aa8a3u: edx = in_edx; goto L_101aa8a3;
    default: XI_TRAP(0x101aa680u, "switch");
    }
    return 0;
L_101aa687: ;
E_101aa687:
    if ((int32_t)arg_0x8 <= 0)
    {
        eax = arg_0x8;
E_101aa696:
        edx = in_edx;
        loc_10 = 0u;
    }
    else
    {
        eax = arg_0x8;
E_101aa68f:
        edx = cow_f2bits(loc_8_f);
        loc_10 = cow_f2bits(loc_8_f);
    }
E_101aa698:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t51 = (YmSoundElem_SetBaseVolume(XI_CAST(unsigned char *, (*out_ecx)), loc_10, (pnx_esp - 0x8u), loc_10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_101aa69d:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (YmSoundElem_set_master_volume_and_reset(XI_CAST(unsigned char *, (*out_ecx)), 0x3f800000u, (pnx_esp - 0x8u), 0x3f800000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_edx);
    edx = t54;
E_101aa6aa:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa6b7: ;
E_101aa6b7:
    if ((int32_t)arg_0x8 <= 0)
    {
        eax = arg_0x8;
E_101aa6c6:
        loc_10 = 0u;
    }
    else
    {
E_101aa6bf:
        eax = cow_f2bits(loc_8_f);
        loc_10 = cow_f2bits(loc_8_f);
    }
E_101aa6c8:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t47 = pnx_gcall_at(pnx_esp, 0x100372a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_10));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_101aa6cd:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, 0x100372e0u, 0x0u, 0u, 0u, 0u, 1u, 0x3f800000u);
    t50 = (*out_edx);
    edx = t50;
E_101aa6da:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa6e7: ;
E_101aa6e7:
    t45 = arg_0x8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (AppMainLoop_SetShadowSetting(t45), 0u);
    t46 = (*out_edx);
    edx = t46;
E_101aa6f1:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa6fe: ;
E_101aa6fe:
    *out_edx = cow_f2bits(loc_4_f);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (FsSystemConfigCallback_set_global_helper(cow_f2bits(loc_4_f)), 0u);
    t44 = (*out_edx);
    edx = t44;
E_101aa708:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa715: ;
E_101aa715:
    *out_eax = arg1 - 9u;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t39 = Gfx_IsGammaSupported();
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_101aa71a:
    if ((uint8_t)eax != 1u) goto L_101aa8a3;
E_101aa722:
    d42 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(XI_GLOBAL(float, 0x1032a3acu)));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (Gfx_SetGammaR(cow_f2bits(d42), (pnx_esp - 0x8u)), 0u);
    t43 = (*out_edx);
    edx = t43;
E_101aa73b:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa748: ;
E_101aa748:
    *out_eax = arg1 - 9u;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t34 = Gfx_IsGammaSupported();
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_101aa74d:
    if ((uint8_t)eax != 1u) goto L_101aa8a3;
E_101aa755:
    d37 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(XI_GLOBAL(float, 0x1032a3acu)));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (Gfx_SetGammaG(cow_f2bits(d37), (pnx_esp - 0x8u)), 0u);
    t38 = (*out_edx);
    edx = t38;
E_101aa76e:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa77b: ;
E_101aa77b:
    *out_eax = arg1 - 9u;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t29 = Gfx_IsGammaSupported();
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_101aa780:
    if ((uint8_t)eax != 1u) goto L_101aa8a3;
E_101aa788:
    d32 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(XI_GLOBAL(float, 0x1032a3acu)));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (Gfx_SetGammaB(cow_f2bits(d32), (pnx_esp - 0x8u)), 0u);
    t33 = (*out_edx);
    edx = t33;
E_101aa7a1:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa7ae: ;
E_101aa7ae:
    t26 = 1u - arg_0x8;
    *out_edx = arg_0x8;
    t27 = arg_0x8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (FsSystemConfigCallback_set_global_helper_e(t26), 0u);
    t28 = (*out_edx);
    edx = t28;
E_101aa7bf:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa7cc: ;
E_101aa7cc:
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f + (double)(XI_GLOBAL(float, 0x1032cf58u))) * (double)(XI_GLOBAL(float, 0x1032b7b4u)));
    arg_0x8 = xi_as_u32((float)((float)d11));
    if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032a3ccu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032a3ccu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101aa800:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t15 = (FsSystemConfigCallback_set_global_helper_a(0x3f000000u), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_101aa80a:
        loc_14 = 0x3f000000u;
    }
    else
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032a3ccu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101aa7ef:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t12 = (FsSystemConfigCallback_set_global_helper_a(0x3f800000u), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
E_101aa7f9:
        loc_14 = 0x3f800000u;
    }
E_101aa80f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = (FsSystemConfigCallback_set_global_helper_b(loc_14), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_101aa814:
    t21 = arg_0x8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t22 = (FsSystemConfigCallback_set_global_helper_c(t21), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    esi = t21;
E_101aa821:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    (FsSystemConfigCallback_set_global_helper_d(esi), 0u);
    t25 = (*out_edx);
    edx = t25;
E_101aa827:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa834: ;
E_101aa834:
    t9 = 3u - arg_0x8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (FsSystemConfigCallback_set_global_helper_f(t9), 0u);
    t10 = (*out_edx);
    edx = t10;
E_101aa845:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa852: ;
E_101aa852:
    t7 = arg_0x8;
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (Gfx_SetAspectIndex(t7, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    edx = t8;
E_101aa85c:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_101aa869: ;
E_101aa869:
    t6 = ((arg_0x8 * 2u ^ xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24))) & 6u) ^ xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24), (uint32_t)(t6));
    *out_esi = in_esi;
    *out_edx = t6;
    return 1u;
L_101aa88b: ;
E_101aa88b:
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    t5 = ((t4 ^ arg_0x8) & 1u) ^ t4;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24), (uint32_t)(t5));
    edx = t5;
L_101aa8a3: ;
E_101aa8a3:
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
    return eax;
}
