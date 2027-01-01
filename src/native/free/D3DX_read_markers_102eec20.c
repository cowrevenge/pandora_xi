/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eec20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_read_markers_102eec20.h"
#include "D3DX_first_marker_102eeb89.h"
#include "D3DX_get_dac_102ee32b.h"
#include "D3DX_get_dht_102ee482.h"
#include "D3DX_get_dqt_102ee716.h"
#include "D3DX_get_dri_102ee93f.h"
#include "D3DX_get_sof_102ed9c8.h"
#include "D3DX_get_soi_102ed93a.h"
#include "D3DX_get_sos_102edcc3.h"
#include "D3DX_next_marker_102eeab2.h"
#include "D3DX_skip_variable_102eea16.h"

uint32_t D3DX_read_markers(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x102eec2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec2c;
    case 0x102eec36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec36;
    case 0x102eec42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec42;
    case 0x102eec47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec47;
    case 0x102eec49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec49;
    case 0x102eec4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec4e;
    case 0x102eec57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec57;
    case 0x102eec68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec68;
    case 0x102eec73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec73;
    case 0x102eec7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec7a;
    case 0x102eec81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec81;
    case 0x102eec8cu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec8c;
    case 0x102eec97u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec97;
    case 0x102eec9eu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eec9e;
    case 0x102eeca5u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eeca5;
    case 0x102eecacu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecac;
    case 0x102eecb3u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecb3;
    case 0x102eecbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecba;
    case 0x102eecbfu: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecbf;
    case 0x102eecc2u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecc2;
    case 0x102eecc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecc5;
    case 0x102eecccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eeccc;
    case 0x102eeccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eeccf;
    case 0x102eecd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecd2;
    case 0x102eecd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecd5;
    case 0x102eecdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecda;
    case 0x102eecdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecdf;
    case 0x102eece5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eece5;
    case 0x102eece7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eece7;
    case 0x102eece9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eece9;
    case 0x102eeceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecee;
    case 0x102eecf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecf3;
    case 0x102eecfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eecfe;
    case 0x102eed02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed02;
    case 0x102eed04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed04;
    case 0x102eed0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed0b;
    case 0x102eed12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed12;
    case 0x102eed19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed19;
    case 0x102eed24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed24;
    case 0x102eed2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed2f;
    case 0x102eed38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed38;
    case 0x102eed48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed48;
    case 0x102eed4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed4e;
    case 0x102eed53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed53;
    case 0x102eed55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed55;
    case 0x102eed71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed71;
    case 0x102eed74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed74;
    case 0x102eed7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed7b;
    case 0x102eed7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed7d;
    case 0x102eed84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed84;
    case 0x102eed8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed8b;
    case 0x102eed92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed92;
    case 0x102eed99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eed99;
    case 0x102eeda0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eeda0;
    case 0x102eedaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedaa;
    case 0x102eedacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedac;
    case 0x102eedbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedba;
    case 0x102eedbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedbc;
    case 0x102eedc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedc2;
    case 0x102eedc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedc4;
    case 0x102eedcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedca;
    case 0x102eedcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedcb;
    case 0x102eedcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedcf;
    case 0x102eeddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eeddb;
    case 0x102eede0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eede0;
    case 0x102eede4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eede4;
    case 0x102eede7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eede7;
    case 0x102eedefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eedef;
    case 0x102eee00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eee00;
    case 0x102eee07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eee07;
    case 0x102eee09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102eee09;
    default: break;
    }

    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_102eec2c: ;
    E_102eec2c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
    if (t1 != 0u) goto L_102eec57;
    E_102eec36: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)) + 0x50u));
    if ((uint8_t)t2 != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    E_102eec49: ;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t5 = D3DX_next_marker(0u, XI_CAST(unsigned char *, ecx), arg1, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    E_102eec42: ;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); t3 = D3DX_first_marker(XI_CAST(unsigned char *, ecx), arg1, (pnx_sp0_src - 0x14u), &pnx_callee_eax); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_102eec47: ;
    }
    E_102eec4e: ;
    if ((uint8_t)eax == 0u) goto L_102eee07;
    ecx = arg1;
L_102eec57: ;
    E_102eec57: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u)) > 207)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
        goto L_102eecfe;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
    E_102eec68: ;
    if ((int32_t)eax >= 205) goto L_102eecf3;
    E_102eec73: ;
    if ((int32_t)eax > 200) goto L_102eecc5;
    E_102eec7a: ;
    if ((int32_t)eax >= 197) goto L_102eecf3;
    E_102eec81: ;
    if (eax == 1u) goto L_102eed55;
    E_102eec8c: ;
    if ((int32_t)eax <= 191) goto L_102eed2f;
    E_102eec97: ;
    if ((int32_t)eax <= 193) goto L_102eecc2;
    E_102eec9e: ;
    if (eax == 0xc2u) goto L_102eecbf;
    E_102eeca5: ;
    if (eax == 0xc3u) goto L_102eecf3;
    E_102eecac: ;
    if (eax != 0xc4u) goto L_102eed2f;
    E_102eecb3: ;
    *out_ebx = arg1;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t7 = D3DX_get_dht(0u, XI_CAST(unsigned char *, 1u), in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    E_102eecba: ;
L_102eedcb: ;
    E_102eedcb: ;
    if ((uint8_t)eax == 0u) goto L_102eee07;
L_102eedcf: ;
    E_102eedcf: ;
    t37 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x178u), (uint32_t)(0u));
    goto L_102eec2c;
L_102eecbf: ;
    E_102eecbf: ;
    ecx = 1u;
    loc_10 = 0u;
L_102eece9: ;
    E_102eece9: ;
    *out_esi = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t13 = D3DX_get_sof(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), loc_10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx); }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    E_102eecee: ;
L_102eedca: ;
    E_102eedca: ;
    ecx = loc_10;
    goto L_102eedcb;
L_102eecc2: ;
    E_102eecc2: ;
    ecx = 1u;
    loc_10 = 0u;
L_102eece7: ;
    E_102eece7: ;
    ecx = ecx & 0xffffff00u;
    goto L_102eece9;
L_102eecc5: ;
    E_102eecc5: ;
    if (eax == 0xc9u)
    {
        eax = eax - 0xc9u;
        goto L_102eece5;
    }
    eax = eax - 0xc9u;
    E_102eeccc: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102eecdf;
    }
    eax = eax - 1u;
    E_102eeccf: ;
    if (eax == 1u) goto L_102eecf3;
    eax = eax - 1u;
    E_102eecd2: ;
    if (eax != 1u) goto L_102eed2f;
    eax = eax - 1u;
    E_102eecd5: ;
    *out_esi = arg1;
    *out_eax = eax;
    t10 = D3DX_get_dac(XI_CAST(unsigned char *, ecx), edx, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    E_102eecda: ;
    goto L_102eedcb;
L_102eecdf: ;
    E_102eecdf: ;
    ecx = 1u;
    loc_10 = 1u;
    goto L_102eece9;
L_102eece5: ;
    E_102eece5: ;
    loc_10 = 1u;
    goto L_102eece7;
L_102eecf3: ;
    E_102eecf3: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x3bu));
L_102eed38: ;
    E_102eed38: ;
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x18u), (uint32_t)(t31));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, t31, 0u, 0u);
    t32 = (*out_edx);
    edx = t32;
    loc_10 = arg1;
L_102eed48: ;
    E_102eed48: ;
    ecx = loc_10;
    goto L_102eedcf;
L_102eecfe: ;
    E_102eecfe: ;
    if ((int32_t)eax > 219) goto L_102eed7d;
    zf = eax == 0xdbu;
    E_102eed02: ;
    if (zf) goto L_102eed74;
    E_102eed04: ;
    if ((int32_t)eax < 208) goto L_102eed2f;
    E_102eed0b: ;
    if ((int32_t)eax <= 215) goto L_102eed55;
    E_102eed12: ;
    if (eax == 0xd8u) goto L_102eed4e;
    E_102eed19: ;
    if (eax == 0xd9u) goto L_102eedef;
    E_102eed24: ;
    if (eax == 0xdau) goto L_102eeddb;
L_102eed2f: ;
    E_102eed2f: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x43u));
    goto L_102eed38;
L_102eed4e: ;
    E_102eed4e: ;
    *out_esi = arg1;
    *out_eax = eax;
    t18 = D3DX_get_soi(XI_CAST(unsigned char *, ecx), edx, (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    E_102eed53: ;
    goto L_102eedcb;
L_102eed55: ;
    E_102eed55: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x5bu));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x178u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x18u), (uint32_t)(t21));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 4u)), 0x12u, 0u, t21, 0u, 0u);
    t22 = (*out_edx);
    edx = t22;
    E_102eed71: ;
    loc_10 = 1u;
    goto L_102eed48;
L_102eed74: ;
    E_102eed74: ;
    *out_ebx = arg1;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t23 = D3DX_get_dqt(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    E_102eed7b: ;
    goto L_102eedcb;
L_102eed7d: ;
    E_102eed7d: ;
    if (eax == 0xdcu) goto L_102eedc4;
    E_102eed84: ;
    if (eax == 0xddu) goto L_102eedbc;
    E_102eed8b: ;
    if ((int32_t)eax <= 223) goto L_102eed2f;
    E_102eed92: ;
    if ((int32_t)eax <= 239) goto L_102eedac;
    E_102eed99: ;
    if (eax != 0xfeu) goto L_102eed2f;
    E_102eeda0: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    *out_edx = edx;
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    t27 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t26 + 0xcu)), 0x12u, 0u, ecx, 0u, 0u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    E_102eedaa: ;
    loc_10 = arg1;
    goto L_102eedca;
L_102eedac: ;
    E_102eedac: ;
    *out_eax = eax;
    *out_edx = edx;
    t29 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)) - 0x370u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u)), 0u, 0u);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    E_102eedba: ;
    loc_10 = arg1;
    goto L_102eedca;
L_102eedbc: ;
    E_102eedbc: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t33 = D3DX_get_dri(0u, XI_CAST(unsigned char *, ecx), arg1, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    E_102eedc2: ;
    loc_10 = arg1;
    goto L_102eedca;
L_102eedc4: ;
    E_102eedc4: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); t35 = D3DX_skip_variable(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x14u), arg1, &pnx_callee_eax, out_edx); }
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    loc_10 = arg1;
    goto L_102eedca;
L_102eeddb: ;
    E_102eeddb: ;
    *out_esi = arg1;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t15 = D3DX_get_sos(0u, XI_CAST(unsigned char *, ecx), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx); }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    E_102eede0: ;
    if ((uint8_t)eax == 0u) goto L_102eee07;
    E_102eede4: ;
    eax = 1u;
L_102eede7: ;
    E_102eede7: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x178u), (uint32_t)(0u));
L_102eee09: ;
    E_102eee09: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102eedef: ;
    E_102eedef: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x54u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 4u)), 0x12u, 0u, ecx, 0u, 0u);
    t17 = (*out_edx);
    edx = t17;
    E_102eee00: ;
    eax = 2u;
    goto L_102eede7;
L_102eee07: ;
    E_102eee07: ;
    eax = 0u;
    goto L_102eee09;
    return 0u;
}
