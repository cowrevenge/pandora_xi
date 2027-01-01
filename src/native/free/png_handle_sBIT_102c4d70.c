/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_sBIT_102c4d70.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_set_sBIT_102c84df.h"
#include "png_warning_102bca0a.h"

void png_handle_sBIT(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102c4d92u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4d92;
    case 0x102c4d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c4d9d;
    case 0x102c4d9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4d9f;
    case 0x102c4daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4daa;
    case 0x102c4db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4db1;
    case 0x102c4db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4db6;
    case 0x102c4dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4dbb;
    case 0x102c4dd2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4dd2;
    case 0x102c4dd6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4dd6;
    case 0x102c4dddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4ddd;
    case 0x102c4de1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4de1;
    case 0x102c4deeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4dee;
    case 0x102c4df2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4df2;
    case 0x102c4df8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c4df8;
    case 0x102c4dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4dff;
    case 0x102c4e18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c4e18;
    case 0x102c4e2cu: eax = (*out_eax); edx = (*out_edx); goto E_102c4e2c;
    case 0x102c4e43u: eax = (*out_eax); edx = (*out_edx); goto E_102c4e43;
    case 0x102c4e58u: eax = (*out_eax); edx = (*out_edx); goto E_102c4e58;
    case 0x102c4e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c4e69;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    if (t1 & 1u)
    {
        eax = t1;
        goto L_102c4dd2;
    }
    eax = t1;
    E_102c4d92: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8a8cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), arg1, 0x103c8a8cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    edx = t2;
    loc_18 = 0x103c8a8cu;
L_102c4d9d: ;
    E_102c4d9d: ;
    ecx = loc_18;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102c4d9f: ;
    E_102c4d9f: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x126u)) == 3u)
    {
        eax = 3u;
    }
    else
    {
    E_102c4daa: ;
        eax = xi_ld8(XI_PTR(unsigned char *, arg1 + 0x12au));
    }
    E_102c4db1: ;
    if (arg3 == eax) goto L_102c4dff;
    E_102c4db6: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8a70u));
    loc_18 = 0x103c8a70u;
L_102c4dbb: ;
    E_102c4dbb: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = png_warning(0u, arg1, loc_18, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, (*out_eax), (*out_ebx), (*out_edi), t6, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_102c4e69: ;
    E_102c4e69: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c4dd2: ;
    E_102c4dd2: ;
    if ((eax & 4u) == 0u) goto L_102c4ddd;
    E_102c4dd6: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8a58u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x103c8a58u;
    goto L_102c4dbb;
L_102c4ddd: ;
    E_102c4ddd: ;
    if ((eax & 2u) == 0u) goto L_102c4dee;
    E_102c4de1: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8a40u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_edx = in_edx;
    png_warning(0u, arg1, 0x103c8a40u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    edx = t3;
    loc_18 = 0x103c8a40u;
    goto L_102c4d9d;
L_102c4dee: ;
    E_102c4dee: ;
    if (arg2 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c4d9f;
    }
    E_102c4df2: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2 + 8u)) & 2u) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c4d9f;
    }
    E_102c4df8: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8a28u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x103c8a28u;
    goto L_102c4dbb;
L_102c4dff: ;
    E_102c4dff: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = (png_crc_read(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t10 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), t9, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
    E_102c4e18: ;
        t12 = xi_ld8(pnx_sp0 + (-8));
        t13 = xi_ld8(XI_PTR(unsigned char *, arg1 + 0x126u));
        xi_st8(XI_PTR(unsigned char *, arg1 + 0x17cu), (uint8_t)((uint8_t)t12));
        if ((t13 & 2u) == 0u)
        {
            eax = (eax & 0xffffff00u) | t12;
    E_102c4e43: ;
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x17fu), (uint8_t)((uint8_t)eax));
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x17du), (uint8_t)((uint8_t)eax));
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x17eu), (uint8_t)((uint8_t)eax));
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-7));
        }
        else
        {
            eax = (eax & 0xffffff00u) | t12;
    E_102c4e2c: ;
            t14 = xi_ld8(pnx_sp0 + (-7));
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x17du), (uint8_t)((uint8_t)t14));
            t15 = xi_ld8(pnx_sp0 + (-6));
            xi_st8(XI_PTR(unsigned char *, arg1 + 0x17eu), (uint8_t)((uint8_t)t15));
            eax = ((eax | t14 | t15) & 0xffffff00u) | xi_ld8(pnx_sp0 + (-5));
        }
    E_102c4e58: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x17cu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        xi_st8(XI_PTR(unsigned char *, arg1 + 0x180u), (uint8_t)((uint8_t)eax));
        png_set_sBIT(arg1, arg2, arg1 + 0x17cu, (*out_eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), out_ecx, out_edx);
    }
    goto L_102c4e69;
    return;
}
