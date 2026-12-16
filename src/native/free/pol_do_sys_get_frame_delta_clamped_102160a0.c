/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102160a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_do_sys_get_frame_delta_clamped_102160a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10312090_10312090.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqKBSearchGetRecordCheck_10310a3c.h"

uint32_t pol_do_sys_get_frame_delta_clamped(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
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
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102160bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160bb;
    case 0x102160c8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160c8;
    case 0x102160cdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160cd;
    case 0x102160d3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160d3;
    case 0x102160d9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160d9;
    case 0x102160dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160df;
    case 0x102160e7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160e7;
    case 0x102160ffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102160ff;
    case 0x10216108u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216108;
    case 0x1021610fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021610f;
    case 0x1021611au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021611a;
    case 0x10216125u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216125;
    case 0x10216130u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216130;
    case 0x1021613du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021613d;
    case 0x1021614au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021614a;
    case 0x10216170u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216170;
    case 0x10216174u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216174;
    case 0x1021617bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021617b;
    case 0x10216181u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216181;
    case 0x10216185u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216185;
    case 0x10216188u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216188;
    case 0x1021618du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021618d;
    case 0x10216199u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216199;
    case 0x102161c2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161c2;
    case 0x102161c6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161c6;
    case 0x102161cdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161cd;
    case 0x102161d1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161d1;
    case 0x102161d4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161d4;
    case 0x102161d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161d7;
    case 0x102161dcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161dc;
    case 0x102161e8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161e8;
    case 0x102161f5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161f5;
    case 0x102161fdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102161fd;
    case 0x10216207u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10216207;
    case 0x1021620du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1021620d;
    default: break;
    }
E_102160a0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t2;
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    if ((int32_t)t6 <= 0)
    {
        ecx = t7;
        edx = t8;
        goto L_102160d3;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = 0u;
    edi = t6;
L_102160bb: ;
E_102160bb:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = ((uint32_t (*)(void))(uintptr_t)0x10310a3cu)();
    t10 = in_ecx;
    t11 = machine_edx;
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        zf = t9 == 0u;
        sf = (int32_t)t9 < 0;
        loc_4 = t9;
        goto L_102160d9;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    loc_4 = t9;
E_102160c8:
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        esi = esi + 1u;
        goto L_102160bb;
    }
E_102160cd:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102160d3: ;
E_102160d3:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) == 0u);
    sf = (uint32_t)(uintptr_t)((int32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) < 0);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102160d9: ;
E_102160d9:
    if (zf || sf) goto L_1021620d;
E_102160df:
    ebp = 0u;
L_102160e7: ;
E_102160e7:
    *out_eax = arg2;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10310b02u)(ebp, arg2);
    t13 = in_ecx;
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t12;
        goto L_102161fd;
    }
    eax = t12;
    ecx = t13;
    edx = t12;
E_102160ff:
    if (ebp > 7u) goto L_102161fd;
E_10216108:
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x10216214u + ebp * 4u));
    switch (t14 - XI_RD)
    {
    case 0x1021610fu: goto L_1021610f;
    case 0x1021611au: goto L_1021611a;
    case 0x10216125u: goto L_10216125;
    case 0x10216130u: goto L_10216130;
    case 0x1021613du: goto L_1021613d;
    case 0x1021614au: goto L_1021614a;
    case 0x10216199u: goto L_10216199;
    case 0x102161e8u: goto L_102161e8;
    default: XI_TRAP(0x10216108u, "switch");
    }
    return 0;
L_1021610f: ;
E_1021610f:
    t28 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t28));
    ecx = t28;
L_102161fd: ;
E_102161fd:
    if ((int32_t)(ebp + 1u) < 8)
    {
        ebp = ebp + 1u;
        goto L_102160e7;
    }
E_10216207:
    eax = loc_4;
L_1021620d: ;
E_1021620d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1021611a: ;
E_1021611a:
    t27 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t27));
    edx = t27;
    goto L_102161fd;
L_10216125: ;
E_10216125:
    t26 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t26));
    goto L_102161fd;
L_10216130: ;
E_10216130:
    t25 = xi_ld16(XI_PTR(unsigned char *, edx) + (8));
    xi_st16(XI_PTR(unsigned char *, arg1) + (20), (uint16_t)((uint16_t)t25));
    ecx = (ecx & 0xffff0000u) | t25;
    goto L_102161fd;
L_1021613d: ;
E_1021613d:
    t24 = xi_ld16(XI_PTR(unsigned char *, edx) + (8));
    xi_st16(XI_PTR(unsigned char *, arg1) + (22), (uint16_t)((uint16_t)t24));
    edx = (edx & 0xffff0000u) | t24;
    goto L_102161fd;
L_1021614a: ;
E_1021614a:
    edi = arg1 + 0x18u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t19 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090(arg1 + 0x18u, t19, 0x100u, t19, machine_edx, &pnx_callee_edx);
    t20 = in_ecx;
    t21 = machine_edx;
    eax = arg1 + 0x117u;
    ecx = t20;
    edx = t21;
L_10216170: ;
E_10216170:
    if (eax <= arg1 + 0x18u) goto L_10216188;
E_10216174:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10216181;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1021617b:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    eax = eax - 1u;
    goto L_10216170;
L_10216181: ;
E_10216181:
    if ((uint8_t)ecx != 0u) goto L_10216188;
E_10216185:
    eax = eax - 1u;
    goto L_10216170;
L_10216188: ;
E_10216188:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (24)) != 0xau) goto L_102161fd;
E_1021618d:
    ecx = arg1 + 0x19u;
    loc_18 = 0xffu;
    loc_1c = arg1 + 0x19u;
    loc_20 = arg1 + 0x18u;
L_102161f5: ;
E_102161f5:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090(loc_20, loc_1c, loc_18, eax, machine_edx, &pnx_callee_edx);
    t22 = in_ecx;
    t23 = machine_edx;
    ecx = t22;
    edx = t23;
    goto L_102161fd;
L_10216199: ;
E_10216199:
    edi = arg1 + 0x118u;
    eax = 0u;
    ecx = 0x3e8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t16 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    *out_ecx = ecx;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    fn_10312090(arg1 + 0x118u, t16, 0xfa0u, eax, machine_edx, &pnx_callee_edx);
    t17 = in_ecx;
    t18 = machine_edx;
    eax = arg1 + 0x10b7u;
    ecx = t17;
    edx = t18;
L_102161c2: ;
E_102161c2:
    if (eax <= arg1 + 0x118u) goto L_102161d7;
E_102161c6:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_102161d4;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_102161cd:
    if ((uint8_t)ecx != 0u) goto L_102161d7;
E_102161d1:
    eax = eax - 1u;
    goto L_102161c2;
L_102161d4: ;
E_102161d4:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
L_102161d7: ;
E_102161d7:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (280)) != 0xau) goto L_102161fd;
E_102161dc:
    eax = arg1 + 0x119u;
    loc_18 = 0xf9fu;
    loc_1c = arg1 + 0x119u;
    loc_20 = arg1 + 0x118u;
    goto L_102161f5;
L_102161e8: ;
E_102161e8:
    t15 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    ecx = t15;
    edx = arg1 + 0x10b8u;
    loc_18 = 2u;
    loc_1c = t15;
    loc_20 = arg1 + 0x10b8u;
    goto L_102161f5;
    return eax;
}
