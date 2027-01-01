/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4c5d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_gAMA_102c4c5d.h"
#include "fn_10314d95_10314d95.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_gAMA_102c7f2d.h"
#include "png_set_gAMA_fixed_102c7fa7.h"
#include "png_warning_102bca0a.h"

void png_handle_gAMA(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d20;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102c4c70u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4c70;
    case 0x102c4c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c4c7b;
    case 0x102c4c7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c7d;
    case 0x102c4c83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c83;
    case 0x102c4c88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c88;
    case 0x102c4c9fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4c9f;
    case 0x102c4ca3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4ca3;
    case 0x102c4caau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4caa;
    case 0x102c4caeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4cae;
    case 0x102c4cbbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4cbb;
    case 0x102c4cbfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4cbf;
    case 0x102c4cc6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4cc6;
    case 0x102c4ccbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c4ccb;
    case 0x102c4cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4cd2;
    case 0x102c4cedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c4ced;
    case 0x102c4d00u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102c4d00;
    case 0x102c4d0fu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102c4d0f;
    case 0x102c4d15u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102c4d15;
    case 0x102c4d1du: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102c4d1d;
    case 0x102c4d25u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102c4d25;
    case 0x102c4d45u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_102c4d45;
    case 0x102c4d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c4d6b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
        goto L_102c4c9f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    E_102c4c70: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8a0cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t1 = (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), arg1, 0x103c8a0cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    loc_14 = 0x103c8a0cu;
L_102c4c7b: ;
    E_102c4c7b: ;
    ecx = loc_14;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102c4c7d: ;
    E_102c4c7d: ;
    if (arg_0xc == 4u) goto L_102c4cd2;
    E_102c4c83: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c89f0u));
    loc_14 = 0x103c89f0u;
L_102c4c88: ;
    E_102c4c88: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = png_warning(0u, arg1, loc_14, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg_0xc;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t8, (*out_eax), (*out_ebx), (*out_edi), t7, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_102c4d6b: ;
    E_102c4d6b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c4c9f: ;
    E_102c4c9f: ;
    if ((eax & 4u) == 0u) goto L_102c4caa;
    E_102c4ca3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c89d8u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
    loc_14 = 0x103c89d8u;
    goto L_102c4c88;
L_102c4caa: ;
    E_102c4caa: ;
    if ((eax & 2u) == 0u) goto L_102c4cbb;
    E_102c4cae: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c89c0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = png_warning(0u, arg1, 0x103c89c0u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    loc_14 = 0x103c89c0u;
    goto L_102c4c7b;
L_102c4cbb: ;
    E_102c4cbb: ;
    if (arg2 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c4c7d;
    }
    E_102c4cbf: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg2 + 8u)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c4c7d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
    E_102c4cc6: ;
    if ((eax >> 8u & 8u) != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c4c7d;
    }
    E_102c4ccb: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c89a8u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
    loc_14 = 0x103c89a8u;
    goto L_102c4c88;
L_102c4cd2: ;
    E_102c4cd2: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = (png_crc_read(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = t10;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(4u)); t12 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), t11, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
    E_102c4ced: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t15 = (png_get_uint_32((uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t16 = (*out_edx);
        arg_0xc = t15;
        if (t15 != 0u)
        {
            eax = t15;
            edx = t16;
            edi = t15;
    E_102c4d0f: ;
            if ((xi_ld8(XI_PTR(unsigned char *, arg2 + 9u)) & 8u) == 0u) goto L_102c4d45;
    E_102c4d15: ;
            if ((int32_t)edi < 45000) goto L_102c4d25;
    E_102c4d1d: ;
            if ((int32_t)edi <= 46000) goto L_102c4d45;
L_102c4d25: ;
    E_102c4d25: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c894cu));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            *out_edx = edx;
            t17 = png_warning(0u, arg1, 0x103c894cu, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c8934u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103d03e0u));
            *out_ebx = arg2;
            { xi_st32(pnx_sp0 + (-28), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c894cu)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), 0x103d03e0u, 0x103c8934u, (*out_ebx), (*out_edi), t19, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
        }
        else
        {
            eax = t15;
            edx = t16;
    E_102c4d00: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8984u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            png_warning(0u, arg1, 0x103c8984u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
        }
    }
    goto L_102c4d6b;
L_102c4d45: ;
    E_102c4d45: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    d20 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032c140u)));
    xi_stf32(XI_PTR(unsigned char *, arg1 + 0x15cu), (float)((float)d20));
    xi_stf64(pnx_sp0 + (-24), (double)(d20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    t21 = (png_set_gAMA(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, eax, (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), xi_as_f32(cow_dlo(d20)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    (png_set_gAMA_fixed(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x30u), edi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    goto L_102c4d6b;
    return;
}
