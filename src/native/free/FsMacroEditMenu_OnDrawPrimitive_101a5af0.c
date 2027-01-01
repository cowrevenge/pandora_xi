/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_OnDrawPrimitive_101a5af0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "FsTextInput_get_language_10190140.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "fn_10312031_10312031.h"

uint32_t FsMacroEditMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_ac;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c8;
    uint32_t loc_cc;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101a5b1bu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); goto E_101a5b1b;
    case 0x101a5b22u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); goto E_101a5b22;
    case 0x101a5b2au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); goto E_101a5b2a;
    case 0x101a5b34u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); goto E_101a5b34;
    case 0x101a5b3du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b3d;
    case 0x101a5b43u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b43;
    case 0x101a5b48u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); goto E_101a5b48;
    case 0x101a5b4cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b4c;
    case 0x101a5b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b5e;
    case 0x101a5b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b67;
    case 0x101a5b69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b69;
    case 0x101a5b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5b72;
    case 0x101a5b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_101a5b7b;
    case 0x101a5b86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5b86;
    case 0x101a5b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_101a5b8f;
    case 0x101a5b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_101a5b98;
    case 0x101a5b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5b9d;
    case 0x101a5badu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5bad;
    case 0x101a5be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5be0;
    case 0x101a5bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5bf6;
    case 0x101a5bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5bfd;
    case 0x101a5c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5c02;
    case 0x101a5c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5c20;
    case 0x101a5c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5c29;
    case 0x101a5c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5c32;
    case 0x101a5c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5c48;
    case 0x101a5c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5c56;
    case 0x101a5c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5c6e;
    case 0x101a5c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5c71;
    case 0x101a5c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_101a5c78;
    case 0x101a5c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5c8d;
    case 0x101a5c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5c94;
    case 0x101a5c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5c9a;
    case 0x101a5cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5cbd;
    case 0x101a5cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5cc5;
    case 0x101a5ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5ccd;
    case 0x101a5cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5cd4;
    case 0x101a5cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5cdb;
    case 0x101a5ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5ce1;
    case 0x101a5cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5cf8;
    case 0x101a5d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5d0f;
    case 0x101a5d24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5d24;
    case 0x101a5d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5d30;
    case 0x101a5d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101a5d4e;
    case 0x101a5d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5d79;
    case 0x101a5d7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101a5d7c;
    case 0x101a5d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_101a5d8d;
    case 0x101a5d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_101a5d8f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_ebp));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-180), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-178), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-176), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-174), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_b8 = in_ebx;
        loc_bc = in_ebp;
    }
    else
    {
        ecx = t1;
    E_101a5b1b: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101a5b48: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(0u));
        }
        else
        {
    E_101a5b22: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) >= 40)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_101a5b34: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(0u));
                if ((int32_t)eax >= 60)
                {
    E_101a5b43: ;
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
                }
                else
                {
    E_101a5b3d: ;
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(eax + 1u));
                    eax = eax + 1u;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_101a5b2a: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(1u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(eax + 1u));
                eax = eax + 1u;
            }
        }
    E_101a5b4c: ;
        xi_st32(pnx_sp0 + (-192), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(in_edi));
        t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0x4cu));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t2));
        *out_edx = in_edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        { pnx_callee_eax = eax; t4 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, t3), &pnx_callee_eax), pnx_callee_eax); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t2;
    E_101a5b5e: ;
        if ((uint32_t)(int8_t)eax + 1u != 0xau)
        {
            eax = (uint32_t)(int8_t)eax + 1u;
        }
        else
        {
    E_101a5b67: ;
            eax = 0u;
        }
    E_101a5b69: ;
        xi_st32(pnx_sp0 + (-200), (uint32_t)(eax));
        if (xi_ld8(XI_PTR(unsigned char *, ecx + 0xcu)) != 1u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0xcu));
            loc_c8 = eax;
    E_101a5b86: ;
            xi_st32(pnx_sp0 + (-204), (uint32_t)(0x5cu));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(0xau));
            *out_eax = eax;
            *out_edx = edx;
            t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5cu, (*out_edx), (pnx_sp0_src - 0xd4u), 0xau, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
    E_101a5b8f: ;
            xi_st32(pnx_sp0 + (-204), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-164))));
            ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-164));
            loc_cc = eax;
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0xcu));
            loc_c8 = eax;
    E_101a5b72: ;
            xi_st32(pnx_sp0 + (-204), (uint32_t)(0x5bu));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(0xau));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x5bu, (*out_edx), (pnx_sp0_src - 0xd4u), 0xau, 0x5bu, &pnx_callee_eax, out_ecx, out_edx);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
    E_101a5b7b: ;
            xi_st32(pnx_sp0 + (-204), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-164))));
            loc_cc = eax;
            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-164));
        }
    E_101a5b98: ;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-200), (uint32_t)(xi_ld32(pnx_sp0 + (-200)))); xi_st32(pnx_sp0 + (-196), (uint32_t)(xi_ld32(pnx_sp0 + (-196)))); xi_st32(pnx_sp0 + (-192), (uint32_t)(xi_ld32(pnx_sp0 + (-192)))); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-164)), loc_cc, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xd4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        eax = t12;
    E_101a5b9d: ;
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-180))));
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t14 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t13), (*out_edi), (*out_esi), (pnx_sp0_src - 0xccu), (uint32_t)(pnx_sp0_src + (uint32_t)(-180)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        t15 = (*out_ecx);
        eax = t14;
        ecx = t15;
    E_101a5bad: ;
        t16 = xi_ld16(pnx_sp0 + (-180));
        t17 = xi_ld16(pnx_sp0 + (-178));
        xi_st16(pnx_sp0 + (-178), (uint16_t)((uint16_t)(t17 + 0x24u)));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-164))));
        t18 = (uint32_t)(int16_t)(t17 + 0x24u);
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t18));
        t19 = (uint32_t)(int16_t)(t16 + 0x22u);
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t19));
        xi_st16(pnx_sp0 + (-180), (uint16_t)((uint16_t)(t16 + 0x22u)));
        *out_edx = t19;
        { xi_st32(pnx_sp0 + (-196), (uint32_t)(xi_ld32(pnx_sp0 + (-196)))); xi_st32(pnx_sp0 + (-192), (uint32_t)(xi_ld32(pnx_sp0 + (-192)))); xi_st32(pnx_sp0 + (-188), (uint32_t)(xi_ld32(pnx_sp0 + (-188)))); xi_st32(pnx_sp0 + (-184), (uint32_t)(xi_ld32(pnx_sp0 + (-184)))); xi_st32(pnx_sp0 + (-180), (uint32_t)(xi_ld32(pnx_sp0 + (-180)))); pnx_callee_eax = (*out_eax); (YmDrawString_wrapper(t19, t18, (uint32_t)(pnx_sp0_src + (uint32_t)(-164)), 0x80808080u, (pnx_sp0_src - 0xd8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t20 = (*out_edx);
        edx = t20;
    E_101a5be0: ;
        xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-180))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-180));
        *out_edx = edx;
        t21 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-180)), 3u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0xd8u), out_edx);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    E_101a5bf6: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            goto L_101a5c48;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101a5bfd: ;
        if (esi != 3u) goto L_101a5c48;
    E_101a5c02: ;
        xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(0x78u));
        t23 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-178)) + 5u;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t23));
        t24 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-180)) + 2u;
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t24));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-212), (uint32_t)(t24)); xi_st32(pnx_sp0 + (-208), (uint32_t)(t23)); xi_st32(pnx_sp0 + (-204), (uint32_t)(0x78u)); xi_st32(pnx_sp0 + (-200), (uint32_t)(1u)); pnx_callee_eax = t23; t25 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xd8u), &pnx_callee_eax, &pnx_callee_esi); }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
        esi = t24;
    E_101a5c20: ;
        xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-216), (uint32_t)(eax)); pnx_callee_eax = eax; t27 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xdcu), &pnx_callee_eax, &pnx_callee_esi); }
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_101a5c29: ;
        xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0xc4u), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)), 0u, 6u, eax, xi_ld32(pnx_sp0 + (-216)), xi_ld32(pnx_sp0 + (-212)), xi_ld32(pnx_sp0 + (-208)), xi_ld32(pnx_sp0 + (-204)), xi_ld32(pnx_sp0 + (-200)));
        t29 = (*out_edx);
        edx = t29;
    E_101a5c32: ;
        t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        t31 = xi_ld16(pnx_sp0 + (-174));
        xi_st32(XI_PTR(unsigned char *, t30 + 0x6a8u), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, t30 + 0x6acu), (uint32_t)((uint32_t)(int16_t)t31));
L_101a5c71: ;
    E_101a5c71: ;
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
        ebp = 0u;
        esi = (uint32_t)(uintptr_t)(self) + 0x2cu;
        loc_ac = 0u;
L_101a5c78: ;
    E_101a5c78: ;
        xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(ebp + 4u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-180))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edi = ebp + 4u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-180));
        *out_edx = edx;
        t36 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-180)), ebp + 4u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0xd8u), out_edx);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
        edi = ebp + 4u;
    E_101a5c8d: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            goto L_101a5cf8;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101a5c94: ;
        t38 = xi_ld32(pnx_sp0 + (-168));
        if (t38 != edi) goto L_101a5cf8;
    E_101a5c9a: ;
        xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(0x145u));
        t39 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-178)) + 5u;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t39));
        t40 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-180)) - 0xa0u;
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t40));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-212), (uint32_t)(t40)); xi_st32(pnx_sp0 + (-208), (uint32_t)(t39)); xi_st32(pnx_sp0 + (-204), (uint32_t)(0x145u)); xi_st32(pnx_sp0 + (-200), (uint32_t)(1u)); pnx_callee_eax = eax; t41 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xd8u), &pnx_callee_eax, &pnx_callee_esi); }
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
        ebp = t40;
        edi = t39;
    E_101a5cbd: ;
        xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-216), (uint32_t)(eax)); pnx_callee_eax = eax; t43 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xdcu), &pnx_callee_eax, &pnx_callee_esi); }
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_101a5cc5: ;
        xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0xc4u), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, esi)), 0u, 6u, eax, xi_ld32(pnx_sp0 + (-216)), xi_ld32(pnx_sp0 + (-212)), xi_ld32(pnx_sp0 + (-208)), xi_ld32(pnx_sp0 + (-204)), xi_ld32(pnx_sp0 + (-200)));
        t45 = (*out_edx);
        edx = t45;
    E_101a5ccd: ;
        t46 = xi_ld32(pnx_sp0 + (-172));
        if ((int32_t)t46 >= 3)
        {
    E_101a5cdb: ;
            edi = edi - 0x88u;
        }
        else
        {
    E_101a5cd4: ;
            edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-174));
        }
    E_101a5ce1: ;
        t47 = xi_ld32(XI_PTR(unsigned char *, esi));
        xi_st32(XI_PTR(unsigned char *, t47 + 0x6a8u), (uint32_t)(ebp));
        t48 = xi_ld32(pnx_sp0 + (-172));
        xi_st32(XI_PTR(unsigned char *, t47 + 0x6acu), (uint32_t)(edi));
        eax = t47;
        ebp = t48;
L_101a5d7c: ;
    E_101a5d7c: ;
        xi_st32(pnx_sp0 + (-172), (uint32_t)(ebp + 1u));
        if ((int32_t)(ebp + 1u) < 6)
        {
            esi = esi + 4u;
            loc_ac = ebp + 1u;
            ebp = ebp + 1u;
            goto L_101a5c78;
        }
    E_101a5d8d: ;
        esi = xi_ld32(pnx_sp0 + (-192));
        edi = xi_ld32(pnx_sp0 + (-196));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
    }
    E_101a5d8f: ;
    *out_ebx = loc_b8;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_bc;
    *out_edx = edx;
    return eax;
L_101a5c48: ;
    E_101a5c48: ;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    t32 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))), 0u, in_df, eax, (*out_edx), (pnx_sp0_src - 0xd0u), &pnx_callee_eax, out_edx);
    eax = t32;
    E_101a5c56: ;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(eax));
    t33 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-178)) + 5u;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t33));
    t34 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-180)) + 2u;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t34));
    *out_edx = t34;
    { xi_st32(pnx_sp0 + (-196), (uint32_t)(xi_ld32(pnx_sp0 + (-196)))); xi_st32(pnx_sp0 + (-192), (uint32_t)(xi_ld32(pnx_sp0 + (-192)))); xi_st32(pnx_sp0 + (-188), (uint32_t)(xi_ld32(pnx_sp0 + (-188)))); xi_st32(pnx_sp0 + (-184), (uint32_t)(xi_ld32(pnx_sp0 + (-184)))); xi_st32(pnx_sp0 + (-180), (uint32_t)(xi_ld32(pnx_sp0 + (-180)))); pnx_callee_eax = (*out_eax); (YmDrawString_wrapper(t34, t33, eax, 0x80808080u, (pnx_sp0_src - 0xd8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t35 = (*out_edx);
    edx = t35;
    E_101a5c6e: ;
    goto L_101a5c71;
L_101a5cf8: ;
    E_101a5cf8: ;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x98u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    *out_edx = edx;
    t49 = xi_ld32(XI_PTR(unsigned char *, esi));
    t50 = XiTextInputContext_getString(XI_CAST(unsigned char *, t49), 0u, in_df, eax, (*out_edx), (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_edx);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
    E_101a5d0f: ;
    t53 = eax;
    edi = t53;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t54 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    *out_edx = edx;
    t55 = XiTextInputContext_getString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), eax, in_df, eax, (*out_edx), (pnx_sp0_src - 0xe0u), &pnx_callee_eax, out_edx);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    E_101a5d24: ;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(eax));
    t57 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    FsTextInput_convertToString(XI_CAST(unsigned char *, t57), xi_ld32(pnx_sp0 + (-208)), xi_ld32(pnx_sp0 + (-204)), xi_ld32(pnx_sp0 + (-200)), eax, xi_ld32(pnx_sp0 + (-216)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), (pnx_sp0_src - 0xe0u), out_edx);
    t58 = (*out_ecx);
    ecx = t58;
    E_101a5d30: ;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x98u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t59 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    { pnx_callee_eax = (*out_eax); FsTextInput_get_language(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), t59, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xd4u), 0x98u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_101a5d4e: ;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x13bu));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    t60 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-178)) + 5u;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t60));
    t61 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-180)) - 0xa0u;
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t61));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
    *out_edx = t61;
    { pnx_callee_eax = (*out_eax); *out_ecx = t60; t62 = draw_string_with_gaiji_shapes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), t61, t60, (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), 0x80808080u, 0x13bu, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    E_101a5d79: ;
    goto L_101a5d7c;
    return 0u;
}
