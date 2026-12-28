/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303e1d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_huff_decode_10303e1d.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"

uint32_t D3DX_jpeg_huff_decode(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10303e33u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10303e33;
    case 0x10303e45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10303e45;
    case 0x10303e4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10303e4d;
    case 0x10303e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10303e55;
    case 0x10303e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10303e58;
    case 0x10303e7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303e7f;
    case 0x10303e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303e82;
    case 0x10303e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303e89;
    case 0x10303e9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303e9a;
    case 0x10303ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303ea0;
    case 0x10303ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303eba;
    case 0x10303ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303ebd;
    case 0x10303ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303ecb;
    case 0x10303ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303ee8;
    case 0x10303eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303eed;
    case 0x10303f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10303f02;
    case 0x10303f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10303f03;
    default: break;
    }
E_10303e1d:
    t1 = arg_0x14;
    if ((int32_t)arg_0xc >= (int32_t)arg_0x14)
    {
        eax = arg_0xc;
        ebx = t1;
        loc_8 = t1;
        goto L_10303e55;
    }
    eax = arg_0xc;
    ebx = t1;
    loc_8 = t1;
E_10303e33:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = D3DX_jpeg_fill_bit_buffer(0u, arg1, arg2, eax, ebx, in_edi, in_edx, esi, ebx, in_edi, (pnx_esp - 0x14u), arg2, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t2 != 0u) goto L_10303e4d;
    eax = t2;
E_10303e45:
    eax = 0xffffffffu;
L_10303f03: ;
E_10303f03:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10303e4d: ;
E_10303e4d:
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
L_10303e58: ;
E_10303e58:
    arg_0xc = (uint32_t)(1u);
    if ((int32_t)((uint32_t)((int32_t)edx >> ((eax - ebx & 0x1fu) < 0x20u ? eax - ebx & 0x1fu : 0x1fu)) & (arg_0xc << (ebx & 0x1fu)) - 1u) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg4 + arg_0x14 * 4u + 0x44u)))
    {
        ecx = arg4 + arg_0x14 * 4u + 0x44u;
        esi = (uint32_t)((int32_t)edx >> ((eax - ebx & 0x1fu) < 0x20u ? eax - ebx & 0x1fu : 0x1fu)) & (arg_0xc << (ebx & 0x1fu)) - 1u;
        eax = eax - ebx;
        goto L_10303ebd;
    }
    ecx = arg4 + arg_0x14 * 4u + 0x44u;
    esi = (uint32_t)((int32_t)edx >> ((eax - ebx & 0x1fu) < 0x20u ? eax - ebx & 0x1fu : 0x1fu)) & (arg_0xc << (ebx & 0x1fu)) - 1u;
    eax = eax - ebx;
E_10303e7f:
    arg_0x14 = (uint32_t)(ecx);
L_10303e82: ;
E_10303e82:
    if ((int32_t)eax >= 1)
    {
        esi = esi << 1u;
        goto L_10303ea0;
    }
    esi = esi << 1u;
E_10303e89:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = D3DX_jpeg_fill_bit_buffer(0u, arg1, edx, eax, 1u, in_edi, edx, esi, ebx, in_edi, (pnx_esp - 0x14u), edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_10303ee8;
    }
E_10303e9a:
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
L_10303ea0: ;
E_10303ea0:
    arg_0x14 = (uint32_t)(arg_0x14 + 4u);
    if ((int32_t)(esi | ((uint32_t)((int32_t)edx >> ((eax - 1u & 0x1fu) < 0x20u ? eax - 1u & 0x1fu : 0x1fu)) & 1u)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x14) + (0)))
    {
        ecx = arg_0x14;
        esi = esi | ((uint32_t)((int32_t)edx >> ((eax - 1u & 0x1fu) < 0x20u ? eax - 1u & 0x1fu : 0x1fu)) & 1u);
        eax = eax - 1u;
        loc_8 = loc_8 + 1u;
        goto L_10303e82;
    }
    ecx = arg_0x14;
    esi = esi | ((uint32_t)((int32_t)edx >> ((eax - 1u & 0x1fu) < 0x20u ? eax - 1u & 0x1fu : 0x1fu)) & 1u);
    eax = eax - 1u;
    loc_8 = loc_8 + 1u;
E_10303eba:
L_10303ebd: ;
E_10303ebd:
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(edx));
    if ((int32_t)loc_8 <= 16)
    {
        eax = loc_8;
E_10303eed:
        eax = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg4) + (208)) + xi_ld32(XI_PTR(unsigned char *, arg4 + eax * 4u + 0x8cu)) - xi_ld32(XI_PTR(unsigned char *, arg4 + eax * 4u)) + 0x11u));
    }
    else
    {
E_10303ecb:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (0))) + (20), (uint32_t)(0x72u));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        pnx_esp = pnx_sp0_src - 0x14u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4), 0xffffffffu);
        eax = 0u;
    }
L_10303f02: ;
E_10303f02:
    goto L_10303f03;
L_10303e55: ;
E_10303e55:
    edx = arg2;
    goto L_10303e58;
L_10303ee8: ;
E_10303ee8:
    eax = 0xffffffffu;
    goto L_10303f02;
    return eax;
}
