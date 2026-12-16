/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c6037.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_tEXt_102c6037.h"
#include "fn_10317480_10317480.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_set_text_2_102c86b9.h"
#include "png_warning_102bca0a.h"

void png_handle_tEXt(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c6046u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6046;
    case 0x102c6053u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6053;
    case 0x102c605au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c605a;
    case 0x102c605fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c605f;
    case 0x102c6074u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6074;
    case 0x102c607eu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c607e;
    case 0x102c6095u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6095;
    case 0x102c60a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60a1;
    case 0x102c60afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60af;
    case 0x102c60bau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60ba;
    case 0x102c60bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60bf;
    case 0x102c60c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60c2;
    case 0x102c60d2u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60d2;
    case 0x102c60e9u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60e9;
    case 0x102c6124u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6124;
    case 0x102c6129u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6129;
    case 0x102c612fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c612f;
    case 0x102c6131u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6131;
    default: break;
    }
E_102c6037:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (104)) & 1u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
E_102c6046:
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (png_error(0u, ebx, 0x103c9374u, in_ebp, ebx, in_ecx, edi, in_edx, esi, ebx, edi, in_edx, esi, ebx, 0x103c9374u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t1 = machine_edx;
        ecx = 0x103c9374u;
        edx = t1;
    }
E_102c6053:
    if ((xi_ld32(XI_PTR(unsigned char *, ebx) + (104)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (104));
E_102c605a:
        t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
        xi_st32(XI_PTR(unsigned char *, ebx) + (104), (uint32_t)(t2));
    }
E_102c605f:
    *out_eax = arg3 + 1u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t3 = (png_malloc_warn(XI_CAST(unsigned char *, ecx), ebx, arg3 + 1u, in_eax, edi, edx), 0u);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        edi = t3;
        goto L_102c607e;
    }
    eax = t3;
    edx = t4;
E_102c6074:
    ecx = arg3 + 1u;
    loc_14 = 0x103c9350u;
L_102c6129: ;
E_102c6129:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    (png_warning(0u, ebx, loc_14, eax, ecx, edx, esi, esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    loc_18 = ebx;
L_102c612f: ;
E_102c612f:
L_102c6131: ;
E_102c6131:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c607e: ;
E_102c607e:
    *out_eax = eax;
    *out_ecx = arg3 + 1u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t5 = (png_crc_read(ebx, edi, arg3, in_eax, in_ecx, edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t8 = png_crc_finish(0u, XI_CAST(unsigned char *, in_ecx), ebx, 0u, in_eax, ebx, in_ecx, edi, t7, esi, in_eax, ebx, edi, t7, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_102c60a1;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_102c6095:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (png_free(0u, ebx, edi, in_eax, edx, edx, &pnx_callee_edx), 0u);
    loc_14 = edi;
    loc_18 = ebx;
    goto L_102c612f;
L_102c60a1: ;
E_102c60a1:
    arg_0x4 = (uint32_t)(edi);
    xi_st8(XI_PTR(unsigned char *, arg3 + edi), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = arg3 + edi;
        goto L_102c60ba;
    }
    eax = arg3 + edi;
L_102c60af: ;
E_102c60af:
    arg_0x4 = (uint32_t)(arg_0x4 + 1u);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) != 0u) goto L_102c60af;
    ecx = arg_0x4;
L_102c60ba: ;
E_102c60ba:
    if (arg_0x4 != eax)
    {
E_102c60bf:
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
    }
E_102c60c2:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    t11 = (png_malloc_warn(XI_CAST(unsigned char *, ecx), ebx, 0x10u, in_eax, edi, edx), 0u);
    t12 = machine_edx;
    if (t11 != 0u)
    {
        edx = t12;
        esi = t11;
        goto L_102c60e9;
    }
    eax = t11;
    edx = t12;
E_102c60d2:
    *out_eax = eax;
    *out_ecx = 0x10u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t13 = (png_warning(0u, ebx, 0x103c9324u, eax, ecx, edx, esi, esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    (png_free(0u, ebx, edi, in_eax, t15, t15, &pnx_callee_edx), 0u);
    goto L_102c6131;
L_102c60e9: ;
E_102c60e9:
    t16 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t16));
    *out_ecx = 0x10u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t17 = fn_10317480(t16, t16, machine_edx, &pnx_callee_edx);
    t18 = in_ecx;
    t19 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t20 = png_set_text_2(0u, XI_CAST(unsigned char *, t18), ebx, arg2, esi, 1u, ebx, t18, edi, t19, esi, ebx, edi, t19, esi, arg2, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t21 = in_ecx;
    t22 = machine_edx;
    arg_0x4 = (uint32_t)(t20);
    *out_ecx = t21;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
    t23 = (png_free(0u, ebx, edi, in_eax, t22, t22, &pnx_callee_edx), 0u);
    t24 = in_ecx;
    t25 = machine_edx;
    *out_ecx = t24;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t26 = (png_free(0u, ebx, esi, in_eax, t25, t25, &pnx_callee_edx), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    if (arg_0x4 == 0u) goto L_102c6131;
    eax = t26;
    ecx = t27;
    edx = t28;
E_102c6124:
    loc_14 = 0x103c92f8u;
    goto L_102c6129;
}
