/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_sCAL_102c5e30.h"
#include "fn_103173d1_103173d1.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_set_sCAL_102c8401.h"
#include "png_warning_102bca0a.h"

void png_handle_sCAL(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d17;
    double d19;
    double d20;
    double d21;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_14_d;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    double loc_c_d;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c5e43u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e43;
    case 0x102c5e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5e4e;
    case 0x102c5e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5e50;
    case 0x102c5e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102c5e5d;
    case 0x102c5e65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102c5e65;
    case 0x102c5e6fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e6f;
    case 0x102c5e73u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e73;
    case 0x102c5e7au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e7a;
    case 0x102c5e81u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e81;
    case 0x102c5e87u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e87;
    case 0x102c5e8cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102c5e8c;
    case 0x102c5e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5e92;
    case 0x102c5e9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5e9b;
    case 0x102c5ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102c5ea0;
    case 0x102c5ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5ea8;
    case 0x102c5eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5eb0;
    case 0x102c5eb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5eb7;
    case 0x102c5ebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5ebe;
    case 0x102c5ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5ec0;
    case 0x102c5ed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c5ed2;
    case 0x102c5edfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14_d = xi_ldf64(pnx_sp0 + (-20)); goto E_102c5edf;
    case 0x102c5ee6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14_d = xi_ldf64(pnx_sp0 + (-20)); goto E_102c5ee6;
    case 0x102c5eedu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14_d = xi_ldf64(pnx_sp0 + (-20)); goto E_102c5eed;
    case 0x102c5ef3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14_d = xi_ldf64(pnx_sp0 + (-20)); goto E_102c5ef3;
    case 0x102c5f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c5f01;
    case 0x102c5f0eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f0e;
    case 0x102c5f13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14_d = xi_ldf64(pnx_sp0 + (-20)); loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f13;
    case 0x102c5f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5f19;
    case 0x102c5f1du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f1d;
    case 0x102c5f22u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f22;
    case 0x102c5f32u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f32;
    case 0x102c5f42u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f42;
    case 0x102c5f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5f5f;
    case 0x102c5f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5f66;
    case 0x102c5f6bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c_d = xi_ldf64(pnx_sp0 + (-12)); goto E_102c5f6b;
    case 0x102c5f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102c5f76;
    case 0x102c5f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5f7d;
    case 0x102c5f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c5f80;
    default: break;
    }
E_102c5e30:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
        ebx = arg_0x4;
        goto L_102c5e6f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
    ebx = arg_0x4;
E_102c5e43:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c9290u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-24)));
    (png_error(0u, ebx, 0x103c9290u, in_ebp, ebx, (*out_ecx), edi, in_edx, esi, ebx, edi, in_edx, esi, ebx, 0x103c9290u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    edx = t1;
E_102c5e4e:
    ecx = 0x103c9290u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102c5e50: ;
E_102c5e50:
    t6 = arg_0xc + 1u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = t6;
    t7 = arg_0xc;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t8 = (png_malloc_warn(XI_CAST(unsigned char *, ecx), ebx, t6, (*out_eax), edi, edx), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    edi = t7;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
E_102c5e5d:
    if (eax != 0u)
    {
        ecx = loc_24;
        esi = eax;
        goto L_102c5ea0;
    }
    ecx = loc_24;
E_102c5e65:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c9264u));
    loc_24 = 0x103c9264u;
L_102c5f13: ;
E_102c5f13:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    (png_warning(0u, ebx, loc_24, eax, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_102c5f19: ;
E_102c5f19:
L_102c5f80: ;
E_102c5f80:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5e6f: ;
E_102c5e6f:
    if ((eax & 4u) == 0u) goto L_102c5e7a;
E_102c5e73:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c924cu));
    loc_24 = 0x103c924cu;
L_102c5e8c: ;
E_102c5e8c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t2 = (png_warning(0u, ebx, loc_24, eax, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102c5e92:
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, t5, (*out_eax), ebx, edi, edx, esi, ebx, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_102c5e9b:
L_102c5f7d: ;
E_102c5f7d:
    goto L_102c5f80;
L_102c5e7a: ;
E_102c5e7a:
    if (arg_0x8 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102c5e50;
    }
    eax = arg_0x8;
E_102c5e81:
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (9)) & 0x40u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102c5e50;
    }
E_102c5e87:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c9234u));
    loc_24 = 0x103c9234u;
    goto L_102c5e8c;
L_102c5ea0: ;
E_102c5ea0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    t10 = (png_crc_read(ebx, esi, edi, (*out_eax), (*out_ecx), edx), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102c5ea8:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t13 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, 0u, (*out_eax), ebx, edi, edx, esi, ebx, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102c5eb0:
    if (eax == 0u) goto L_102c5ec0;
E_102c5eb7:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (png_free(0u, ebx, esi, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102c5ebe:
    goto L_102c5f19;
L_102c5ec0: ;
E_102c5ec0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi + 1u));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    fn_103173d1(ecx, XI_CAST(unsigned char *, esi + 1u), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (-32)), 0u, ebx, edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    edx = t16;
    edi = edi + esi;
    x0 = d17;
E_102c5ed2:
    xi_stf64(pnx_sp0 + (-20), (double)(x0));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) == 0u)
    {
        loc_14_d = x0;
        goto L_102c5ee6;
    }
    eax = arg_0x4;
E_102c5edf:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c920cu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    loc_24 = 0x103c920cu;
    goto L_102c5f13;
L_102c5ee6: ;
E_102c5ee6:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = esi;
        goto L_102c5ef3;
    }
    eax = esi;
L_102c5eed: ;
E_102c5eed:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        eax = eax + 1u;
        goto L_102c5eed;
    }
    eax = eax + 1u;
L_102c5ef3: ;
E_102c5ef3:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax + 1u));
    arg_0xc = (uint32_t)(eax + 1u);
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    fn_103173d1((uint32_t)(uintptr_t)(pnx_sp0 + (4)), XI_CAST(unsigned char *, eax + 1u), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (-32)), 0u, ebx, edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    d19 = xi_fpop(pnx_st, pnx_top);
    edx = t18;
    x0 = d19;
E_102c5f01:
    xi_stf64(pnx_sp0 + (-12), (double)(x0));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) == 0u)
    {
        eax = arg_0x4;
        loc_c_d = x0;
        goto L_102c5f1d;
    }
    eax = arg_0x4;
E_102c5f0e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c91e4u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    loc_24 = 0x103c91e4u;
    goto L_102c5f13;
L_102c5f1d: ;
E_102c5f1d:
    if (edi < arg_0xc) goto L_102c5f6b;
E_102c5f22:
    d20 = xi_ldf64(pnx_sp0 + (-20));
    if (d20 <= (XI_GLOBAL(double, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        goto L_102c5f6b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
E_102c5f32:
    if (loc_c_d <= (XI_GLOBAL(double, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_d, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        goto L_102c5f6b;
    }
E_102c5f42:
    xi_stf64(pnx_sp0 + (-40), (double)(loc_c_d));
    d21 = xi_ldf64(pnx_sp0 + (-20));
    xi_stf64(pnx_sp0 + (-48), (double)(d21));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    t22 = arg_0x8;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t23 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t24 = (png_set_sCAL((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), ebx, t22, (uint32_t)(int8_t)t23, cow_dlo(d21)), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_102c5f5f:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-60)));
    (png_free(0u, ebx, esi, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102c5f66:
    goto L_102c5f80;
L_102c5f6b: ;
E_102c5f6b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c91d0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-32)));
    t27 = (png_warning(0u, ebx, 0x103c91d0u, eax, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_102c5f76:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    (png_free(0u, ebx, esi, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_102c5f7d;
}
