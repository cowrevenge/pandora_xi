/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dd405.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_LoadBMP_102dd3d5.h"
#include "CD3DXImage_LoadDDS_102dcb23.h"
#include "CD3DXImage_LoadDIB_102db144.h"
#include "CD3DXImage_LoadJPG_102dbba0.h"
#include "CD3DXImage_LoadPNG_102dc58d.h"
#include "CD3DXImage_LoadPPM_102dc2b7.h"
#include "CD3DXImage_LoadTGA_102dbe10.h"
#include "CD3DXImage_scalar_deleting_dtor_102db065.h"
#include "D3DXFindClosestExternalFormat_102d280f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXImage_Load(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102dd445u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd445;
    case 0x102dd460u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd460;
    case 0x102dd463u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd463;
    case 0x102dd466u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd466;
    case 0x102dd469u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd469;
    case 0x102dd46cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd46c;
    case 0x102dd46fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd46f;
    case 0x102dd472u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd472;
    case 0x102dd481u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd481;
    case 0x102dd490u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd490;
    case 0x102dd49fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd49f;
    case 0x102dd4aeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4ae;
    case 0x102dd4bdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4bd;
    case 0x102dd4ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4cc;
    case 0x102dd4d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102dd4d9;
    case 0x102dd4dbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4db;
    case 0x102dd4dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4df;
    case 0x102dd4e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4e6;
    case 0x102dd4ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4eb;
    case 0x102dd4f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4f2;
    case 0x102dd4f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4f9;
    case 0x102dd4feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd4fe;
    case 0x102dd505u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd505;
    case 0x102dd50cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd50c;
    case 0x102dd513u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd513;
    case 0x102dd51au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd51a;
    case 0x102dd521u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd521;
    case 0x102dd540u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd540;
    case 0x102dd548u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd548;
    case 0x102dd552u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd552;
    case 0x102dd559u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd559;
    case 0x102dd591u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dd591;
    case 0x102dd596u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dd596;
    case 0x102dd5a0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102dd5a0;
    case 0x102dd5a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd5a2;
    case 0x102dd5a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd5a8;
    case 0x102dd5cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd5ca;
    case 0x102dd5d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd5d1;
    case 0x102dd5d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dd5d3;
    default: break;
    }
E_102dd405:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg2;
    loc_4 = in_ebp;
    loc_28 = in_ebx;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_8 = 0u;
L_102dd445: ;
E_102dd445:
    xi_st32(self + (64), (uint32_t)(arg4));
    t1 = xi_ld32(XI_PTR(unsigned char *, loc_8 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(self + (72), (uint32_t)(t1));
    xi_st32(self + (68), (uint32_t)(3u));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_102dd4cc;
    }
    eax = t1;
E_102dd460:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dd4bd;
    }
    eax = eax - 1u;
E_102dd463:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dd4ae;
    }
    eax = eax - 1u;
E_102dd466:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dd49f;
    }
    eax = eax - 1u;
E_102dd469:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dd490;
    }
    eax = eax - 1u;
E_102dd46c:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dd481;
    }
    eax = eax - 1u;
E_102dd46f:
    if (eax != 1u) goto L_102dd4db;
    eax = eax - 1u;
E_102dd472:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-48)));
    t2 = (uint32_t)(uintptr_t)(CD3DXImage_LoadDIB(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, ebx, edi, edx, esi, arg1, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
L_102dd4d9: ;
E_102dd4d9:
    ebx = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102dd4db: ;
E_102dd4db:
    if ((int32_t)ebx >= 0) goto L_102dd540;
E_102dd4df:
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
E_102dd4e6:
        if (xi_ld32(self + (56)) != 0u)
        {
E_102dd4eb:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            operator_delete(eax, in_eax);
            t23 = machine_edx;
            ecx = xi_ld32(pnx_sp0 + (-52));
            edx = t23;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_102dd4f2:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
E_102dd4f9:
        if (xi_ld32(self + (60)) != 0u)
        {
E_102dd4fe:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t24 = operator_delete(eax, in_eax);
            t25 = machine_edx;
            eax = t24;
            edx = t25;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_102dd505:
    if (xi_ld32(self + (76)) != 0u)
    {
        ecx = xi_ld32(self + (76));
E_102dd50c:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        *out_ebx = ebx;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t26 = CD3DXImage_scalar_deleting_dtor(XI_CAST(unsigned char *, ecx), 1u, ecx, edx, edx, 1u, &pnx_callee_ecx, &pnx_callee_edx);
        t27 = machine_edx;
        eax = t26;
        edx = t27;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102dd513:
    if (xi_ld32(self + (80)) == 0u)
    {
        ecx = xi_ld32(self + (80));
    }
    else
    {
        ecx = xi_ld32(self + (80));
E_102dd51a:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        *out_ebx = ebx;
        *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        CD3DXImage_scalar_deleting_dtor(XI_CAST(unsigned char *, ecx), 1u, ecx, edx, edx, 1u, &pnx_callee_ecx, &pnx_callee_edx);
        t28 = in_ecx;
        t29 = machine_edx;
        ecx = t28;
        edx = t29;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102dd521:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (76), (uint32_t)(0u));
    xi_st32(self + (80), (uint32_t)(0u));
    if (loc_8 + 1u < 7u)
    {
        loc_8 = loc_8 + 1u;
        goto L_102dd445;
    }
    loc_8 = loc_8 + 1u;
L_102dd540: ;
E_102dd540:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
    if (loc_8 != 7u)
    {
E_102dd552:
        if (arg3 == 0u)
        {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
E_102dd559:
            edi = arg3;
            eax = 0u;
            ecx = 7u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t30 = xi_ld32(self + (12));
            xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t30));
            t31 = xi_ld32(self + (16));
            xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t31));
            t32 = xi_ld32(self + (20));
            xi_st32(XI_PTR(unsigned char *, arg3) + (8), (uint32_t)(t32));
            xi_st32(XI_PTR(unsigned char *, arg3) + (12), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(self + (0))));
            *out_eax = t32;
            *out_edx = edx;
            t33 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t34 = D3DXFindClosestExternalFormat(t33);
            t35 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, arg3) + (16), (uint32_t)(t34));
            t36 = xi_ld32(self + (68));
            xi_st32(XI_PTR(unsigned char *, arg3) + (20), (uint32_t)(t36));
            t37 = xi_ld32(self + (72));
            xi_st32(XI_PTR(unsigned char *, arg3) + (24), (uint32_t)(t37));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
            edx = t35;
L_102dd591: ;
E_102dd591:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_102dd5a0;
E_102dd596:
            xi_st32(XI_PTR(unsigned char *, arg3) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) + 1u));
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x4cu;
            goto L_102dd591;
        }
L_102dd5a2: ;
E_102dd5a2:
        if (esi == 0u) goto L_102dd5ca;
        eax = esi;
L_102dd5a8: ;
E_102dd5a8:
        t38 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(t39));
        t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(t40));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (76)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
            goto L_102dd5a8;
        }
L_102dd5ca: ;
E_102dd5ca:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (80)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
            goto L_102dd5a2;
        }
E_102dd5d1:
        eax = 0u;
    }
    else
    {
E_102dd548:
        eax = 0x88760b59u;
    }
E_102dd5d3:
    *out_ebx = loc_28;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102dd481: ;
E_102dd481:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t5 = (uint32_t)(uintptr_t)(CD3DXImage_LoadPPM(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, (uint32_t)(uintptr_t)(self), edi, machine_edx, esi, eax, ebx, edi, machine_edx, esi, arg1, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_102dd4d9;
L_102dd490: ;
E_102dd490:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t8 = (uint32_t)(uintptr_t)(CD3DXImage_LoadDDS(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, (uint32_t)(uintptr_t)(self), edi, edx, esi, ebx, edi, edx, esi, arg1, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_102dd4d9;
L_102dd49f: ;
E_102dd49f:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_edi = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t11 = (uint32_t)(uintptr_t)(CD3DXImage_LoadPNG(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, in_fswx, in_zf, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t12 = in_ecx;
    t13 = machine_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_102dd4d9;
L_102dd4ae: ;
E_102dd4ae:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t14 = (uint32_t)(uintptr_t)(CD3DXImage_LoadTGA(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, ebx, edi, edx, esi, arg1, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t15 = in_ecx;
    t16 = machine_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_102dd4d9;
L_102dd4bd: ;
E_102dd4bd:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_edi = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t17 = (uint32_t)(uintptr_t)(CD3DXImage_LoadJPG(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, esi, ebx, edi, edx, esi, arg1, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t18 = in_ecx;
    t19 = machine_edx;
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_102dd4d9;
L_102dd4cc: ;
E_102dd4cc:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t20 = (uint32_t)(uintptr_t)(CD3DXImage_LoadBMP((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, edx, &pnx_callee_edx));
    t21 = in_ecx;
    t22 = machine_edx;
    eax = t20;
    ecx = t21;
    edx = t22;
    goto L_102dd4d9;
L_102dd5a0: ;
E_102dd5a0:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    goto L_102dd5a2;
    return eax;
}
