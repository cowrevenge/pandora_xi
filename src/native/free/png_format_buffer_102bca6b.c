/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bca6b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_format_buffer_102bca6b.h"
#include "fn_103169e0_103169e0.h"

uint32_t png_format_buffer(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = in_ecx;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x102bca76u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bca76;
    case 0x102bca88u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bca88;
    case 0x102bca8du: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bca8d;
    case 0x102bca92u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bca92;
    case 0x102bca97u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bca97;
    case 0x102bca9cu: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bca9c;
    case 0x102bcac4u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bcac4;
    case 0x102bcacau: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bcaca;
    case 0x102bcad2u: eax = in_eax; edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bcad2;
    case 0x102bcad7u: eax = in_eax; edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bcad7;
    case 0x102bcaf0u: eax = in_eax; edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bcaf0;
    case 0x102bcaf6u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bcaf6;
    default: break;
    }

    eax = 0u;
    ebx = in_ebx;
    esi = 0u;
L_102bca76: ;
    E_102bca76: ;
    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 0x11cu)) < 41)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 0x11cu));
        esi = esi + 1u;
        goto L_102bca9c;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 0x11cu));
    esi = esi + 1u;
    E_102bca88: ;
    if ((int32_t)edx > 122) goto L_102bca9c;
    E_102bca8d: ;
    if ((int32_t)edx <= 90) goto L_102bca97;
    E_102bca92: ;
    if ((int32_t)edx < 97) goto L_102bca9c;
L_102bca97: ;
    E_102bca97: ;
    xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)((uint8_t)edx));
L_102bcac4: ;
    E_102bcac4: ;
    if ((int32_t)esi < 4)
    {
        eax = eax + 1u;
        goto L_102bca76;
    }
    eax = eax + 1u;
    E_102bcaca: ;
    if (arg3 != 0u)
    {
    E_102bcad7: ;
        xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)(0x3au));
        xi_st8(XI_PTR(unsigned char *, arg2 + eax + 1u), (uint8_t)(0x20u));
        t3 = arg2 + eax + 2u;
        *out_edx = edx;
        fn_103169e0(0u, t3, arg3, 0x40u, in_df, reg_eax, reg_ecx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        edx = t4;
        esi = t3;
    E_102bcaf0: ;
        xi_st8(XI_PTR(unsigned char *, esi + 0x3fu), (uint8_t)(0u));
    }
    else
    {
    E_102bcad2: ;
        xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)(0u));
    }
    E_102bcaf6: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return reg_eax;
L_102bca9c: ;
    E_102bca9c: ;
    xi_st8(XI_PTR(unsigned char *, arg2 + eax), (uint8_t)(0x5bu));
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x10342dacu + ((uint32_t)((int32_t)edx >> 4u) & 0xfu)));
    xi_st8(XI_PTR(unsigned char *, arg2 + eax + 1u), (uint8_t)((uint8_t)t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x10342dacu + (edx & 0xfu)));
    xi_st8(XI_PTR(unsigned char *, arg2 + eax + 2u), (uint8_t)((uint8_t)t2));
    xi_st8(XI_PTR(unsigned char *, arg2 + eax + 3u), (uint8_t)(0x5du));
    eax = eax + 3u;
    edx = t2;
    ebx = (ebx & 0xffffff00u) | t1;
    goto L_102bcac4;
    return 0u;
}
