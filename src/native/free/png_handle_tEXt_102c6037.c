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

void png_handle_tEXt(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    switch (pnx_entry)
    {
    case 0x102c6046u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6046;
    case 0x102c6053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6053;
    case 0x102c605au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c605a;
    case 0x102c605fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c605f;
    case 0x102c6074u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6074;
    case 0x102c607eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c607e;
    case 0x102c6095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6095;
    case 0x102c60a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60a1;
    case 0x102c60afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60af;
    case 0x102c60bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60ba;
    case 0x102c60bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60bf;
    case 0x102c60c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60c2;
    case 0x102c60d2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60d2;
    case 0x102c60e9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c60e9;
    case 0x102c6124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6124;
    case 0x102c6129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6129;
    case 0x102c612fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c612f;
    case 0x102c6131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c6131;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 0x68u)) & 1u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
    E_102c6046: ;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), ebx, 0x103c9374u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
        t1 = (*out_edx);
        ecx = 0x103c9374u;
        edx = t1;
    }
    E_102c6053: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ebx + 0x68u)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x68u));
    E_102c605a: ;
        t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
        xi_st32(XI_PTR(unsigned char *, ebx + 0x68u), (uint32_t)(t2));
    }
    E_102c605f: ;
    *out_eax = arg3 + 1u;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp)); t3 = png_malloc_warn(XI_CAST(unsigned char *, ecx), ebx, arg3 + 1u, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x1cu)); }
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        edi = t3;
        goto L_102c607e;
    }
    eax = t3;
    edx = t4;
    E_102c6074: ;
    ecx = arg3 + 1u;
    loc_14 = 0x103c9350u;
L_102c6129: ;
    E_102c6129: ;
    png_warning(0u, ebx, loc_14, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    loc_18 = ebx;
L_102c612f: ;
    E_102c612f: ;
L_102c6131: ;
    E_102c6131: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102c607e: ;
    E_102c607e: ;
    *out_eax = eax;
    *out_ecx = arg3 + 1u;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t5 = (png_crc_read(ebx, edi, arg3, (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-24), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3)); t8 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, 0u, (*out_eax), (*out_ebx), (*out_edi), t7, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_102c60a1;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    E_102c6095: ;
    png_free(0u, ebx, edi, (*out_eax), edx, (pnx_sp0_src - 0x1cu), out_edx);
    loc_14 = edi;
    loc_18 = ebx;
    goto L_102c612f;
L_102c60a1: ;
    E_102c60a1: ;
    arg_0x4 = edi;
    xi_st8(XI_PTR(unsigned char *, arg3 + edi), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, edi)) == 0u)
    {
        eax = arg3 + edi;
        goto L_102c60ba;
    }
    eax = arg3 + edi;
L_102c60af: ;
    E_102c60af: ;
    arg_0x4 = arg_0x4 + 1u;
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4)) != 0u) goto L_102c60af;
    ecx = arg_0x4;
L_102c60ba: ;
    E_102c60ba: ;
    if (arg_0x4 != eax)
    {
    E_102c60bf: ;
        arg_0x4 = arg_0x4 + 1u;
    }
    E_102c60c2: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp)); t11 = png_malloc_warn(XI_CAST(unsigned char *, ecx), ebx, 0x10u, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x1cu)); }
    t12 = (*out_edx);
    if (t11 != 0u)
    {
        edx = t12;
        esi = t11;
        goto L_102c60e9;
    }
    eax = t11;
    edx = t12;
    E_102c60d2: ;
    *out_eax = eax;
    *out_ecx = 0x10u;
    *out_edx = edx;
    t13 = png_warning(0u, ebx, 0x103c9324u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    png_free(0u, ebx, edi, (*out_eax), t15, (pnx_sp0_src - 0x24u), out_edx);
    goto L_102c6131;
L_102c60e9: ;
    E_102c60e9: ;
    t16 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t16));
    *out_ecx = 0x10u;
    *out_edx = edx;
    t17 = fn_10317480(t16, t16, (*out_edx), out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(t17));
    { pnx_callee_eax = (*out_eax); t20 = png_set_text_2(0u, XI_CAST(unsigned char *, t18), 1u, ebx, 0u, (*out_ebx), (*out_edi), t19, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), arg2, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    arg_0x4 = t20;
    *out_ecx = t21;
    t23 = png_free(0u, ebx, edi, (*out_eax), t22, (pnx_sp0_src - 0x30u), out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_ecx = t24;
    t26 = png_free(0u, ebx, esi, (*out_eax), t25, (pnx_sp0_src - 0x38u), out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (arg_0x4 == 0u) goto L_102c6131;
    eax = t26;
    ecx = t27;
    edx = t28;
    E_102c6124: ;
    loc_14 = 0x103c92f8u;
    goto L_102c6129;
    return;
}
