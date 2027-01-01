/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5a36.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_hIST_102c5a36.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_hIST_102c801d.h"
#include "png_warning_102bca0a.h"

void png_handle_hIST(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_208;
    uint32_t loc_20c;
    uint32_t loc_210;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x102c5a4bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5a4b;
    case 0x102c5a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102c5a56;
    case 0x102c5a58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5a58;
    case 0x102c5a6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5a6d;
    case 0x102c5a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5a72;
    case 0x102c5a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102c5a78;
    case 0x102c5a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102c5a81;
    case 0x102c5a86u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5a86;
    case 0x102c5a8au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5a8a;
    case 0x102c5a91u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5a91;
    case 0x102c5a95u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5a95;
    case 0x102c5a9cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5a9c;
    case 0x102c5aa3u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5aa3;
    case 0x102c5aa9u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_102c5aa9;
    case 0x102c5ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5ab0;
    case 0x102c5ab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5ab7;
    case 0x102c5ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c5ac3;
    case 0x102c5accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c5acc;
    case 0x102c5adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5adc;
    case 0x102c5ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c5ae4;
    case 0x102c5aebu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c5aeb;
    case 0x102c5afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c5afb;
    case 0x102c5afeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102c5afe;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
        goto L_102c5a86;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    E_102c5a4b: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x103c8ff4u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x218u), arg1, 0x103c8ff4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    E_102c5a56: ;
    ecx = 0x103c8ff4u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_208 = xi_ld32(pnx_sp0 + (-520));
    loc_20c = xi_ld32(pnx_sp0 + (-524));
L_102c5a58: ;
    E_102c5a58: ;
    t1 = arg_0xc - (uint32_t)((int32_t)arg_0xc >> 0x1fu);
    if ((uint32_t)((int32_t)t1 >> 1u) == xi_ld16(XI_PTR(unsigned char *, arg1 + 0x118u)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x118u));
        edx = (uint32_t)((int32_t)arg_0xc >> 0x1fu);
        edi = (uint32_t)((int32_t)t1 >> 1u);
        goto L_102c5ab0;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x118u));
    edx = (uint32_t)((int32_t)arg_0xc >> 0x1fu);
    E_102c5a6d: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x103c8fd8u));
    loc_210 = 0x103c8fd8u;
L_102c5a72: ;
    E_102c5a72: ;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = png_warning(0u, arg1, loc_210, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x218u), out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_102c5a78: ;
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t5, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x220u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_102c5a81: ;
    ebx = in_ebx;
L_102c5afe: ;
    E_102c5afe: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5a86: ;
    E_102c5a86: ;
    if ((eax & 4u) == 0u) goto L_102c5a91;
    E_102c5a8a: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x103c8fc0u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_208 = in_esi;
    loc_20c = in_edi;
    loc_210 = 0x103c8fc0u;
    goto L_102c5a72;
L_102c5a91: ;
    E_102c5a91: ;
    if ((eax & 2u) != 0u) goto L_102c5a9c;
    E_102c5a95: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x103c8fa4u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_208 = in_esi;
    loc_20c = in_edi;
    loc_210 = 0x103c8fa4u;
    goto L_102c5a72;
L_102c5a9c: ;
    E_102c5a9c: ;
    if (arg2 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        loc_4 = in_ebp;
        loc_208 = in_esi;
        loc_20c = in_edi;
        goto L_102c5a58;
    }
    E_102c5aa3: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2 + 8u)) & 0x40u) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        loc_4 = in_ebp;
        loc_208 = in_esi;
        loc_20c = in_edi;
        goto L_102c5a58;
    }
    E_102c5aa9: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x103c8f8cu));
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_208 = in_esi;
    loc_20c = in_edi;
    loc_210 = 0x103c8f8cu;
    goto L_102c5a72;
L_102c5ab0: ;
    E_102c5ab0: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_ebx));
    if ((int32_t)edi <= 0)
    {
        loc_210 = in_ebx;
        goto L_102c5adc;
    }
    ebx = 0u;
    loc_210 = in_ebx;
L_102c5ab7: ;
    E_102c5ab7: ;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(14))));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-528), (uint32_t)(loc_210)); xi_st32(pnx_sp0 + (-524), (uint32_t)(loc_20c)); pnx_callee_eax = (*out_eax); *out_edx = edx; (png_crc_read(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(14)), 2u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x220u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    E_102c5ac3: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(14))));
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = png_get_uint_16((uint32_t)(pnx_sp0_src + (uint32_t)(14)), (*out_edx), (uint32_t)(pnx_sp0_src + (uint32_t)(14)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    E_102c5acc: ;
    xi_st16(XI_PTR(unsigned char *, ebx * 2u + pnx_sp0_src - 0x204u), (uint16_t)((uint16_t)eax));
    if ((int32_t)(ebx + 1u) < (int32_t)edi)
    {
        ebx = ebx + 1u;
        loc_210 = xi_ld32(pnx_sp0 + (-528));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_208 = xi_ld32(pnx_sp0 + (-520));
        loc_20c = xi_ld32(pnx_sp0 + (-524));
        goto L_102c5ab7;
    }
    loc_210 = xi_ld32(pnx_sp0 + (-528));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_208 = xi_ld32(pnx_sp0 + (-520));
    loc_20c = xi_ld32(pnx_sp0 + (-524));
L_102c5adc: ;
    E_102c5adc: ;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-528), (uint32_t)(loc_210)); xi_st32(pnx_sp0 + (-524), (uint32_t)(loc_20c)); xi_st32(pnx_sp0 + (-520), (uint32_t)(loc_208)); t11 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x21cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    E_102c5ae4: ;
    if (eax != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-528));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-528));
    E_102c5aeb: ;
        xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(arg1));
        { xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); xi_st32(pnx_sp0 + (-520), (uint32_t)(xi_ld32(pnx_sp0 + (-520)))); (png_set_hIST(0u, XI_CAST(unsigned char *, 0u), arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-516)), (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x21cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    E_102c5afb: ;
    }
    goto L_102c5afe;
    return;
}
