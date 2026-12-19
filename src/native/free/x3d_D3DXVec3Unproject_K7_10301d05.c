/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301d05.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec3Unproject_K7_10301d05.h"
#include "pnx_simd.h"
#include "x3d_D3DXMatrixIdentity_102fd8f4.h"
#include "x3d_D3DXMatrixInverse_K7_10300970.h"
#include "x3d_D3DXMatrixMultiply_inline_1030178b.h"
#include "x3d_D3DXVec3TransformCoord_inline_10301700.h"

uint32_t x3d_D3DXVec3Unproject_K7(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10301d3bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d3b;
    case 0x10301d42u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d42;
    case 0x10301d4bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10301d4b;
    case 0x10301d4eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d4e;
    case 0x10301d51u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d51;
    case 0x10301d54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d54;
    case 0x10301d58u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d58;
    case 0x10301d5bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d5b;
    case 0x10301d5eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d5e;
    case 0x10301d5fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d5f;
    case 0x10301d62u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10301d62;
    case 0x10301d6du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10301d6d;
    case 0x10301d72u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10301d72;
    case 0x10301d7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10301d7b;
    case 0x10301d7fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10301d7f;
    case 0x10301d89u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10301d89;
    case 0x10301d95u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10301d95;
    case 0x10301e22u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10301e22;
    case 0x10301e29u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10301e29;
    case 0x10301e31u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10301e31;
    default: break;
    }
E_10301d05:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if ((((arg_0x18 != 0u) << 1u | arg_0x14 != 0u) << 1u | arg_0x10 != 0u) > 7u)
    {
        ecx = arg_0x18;
        edx = arg_0x10 != 0u;
        loc_4 = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_10301d89;
    }
    eax = ((arg_0x18 != 0u) << 1u | arg_0x14 != 0u) << 1u | arg_0x10 != 0u;
    ecx = arg_0x18;
    edx = arg_0x10 != 0u;
    ebx = arg_0x10;
    edi = arg_0x14;
E_10301d3b:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10301e38u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10301d42u: goto L_10301d42;
    case 0x10301d4eu: goto L_10301d4e;
    case 0x10301d51u: goto L_10301d51;
    case 0x10301d54u: goto L_10301d54;
    case 0x10301d58u: goto L_10301d58;
    case 0x10301d5bu: goto L_10301d5b;
    case 0x10301d5eu: goto L_10301d5e;
    case 0x10301d62u: goto L_10301d62;
    default: XI_TRAP(0x10301d3bu, "switch");
    }
    return 0;
L_10301d42: ;
E_10301d42:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-80)));

    (x3d_D3DXMatrixIdentity((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), eax), 0u);
    t8 = (*out_edx);
    edx = t8;
E_10301d4b:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
L_10301d89: ;
E_10301d89:
    t9 = arg_0xc;
    if (t9 == 0u)
    {
        ebx = loc_48;
        esi = loc_4c;
        edi = loc_50;
E_10301e22:
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        t14 = arg_0x8;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
        loc_4c = t14;
    }
    else
    {
        ebx = loc_48;
        esi = loc_4c;
        edi = loc_50;
E_10301d95:
        { /* femms  */  }
        t10 = arg_0xc;
        t11 = arg_0x8;
        t12 = arg_0x4;
        { /* movq mm1, qword ptr [eax] */ uint32_t A = t10; pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [eax + 8] */ uint32_t A = t10 + 8u; pnx_mm[2] = pnx_ld64(A); }
        { /* movq mm0, qword ptr [ecx] */ uint32_t A = t11; pnx_mm[0] = pnx_ld64(A); }
        { /* pi2fd mm1, mm1 */ pnx_mm[1] = n3d_pi2fd(pnx_mm[1], pnx_mm[1]); }
        { /* movq mm4, qword ptr [eax + 0x10] */ uint32_t A = t10 + 0x10u; pnx_mm[4] = pnx_ld64(A); }
        { /* pi2fd mm2, mm2 */ pnx_mm[2] = n3d_pi2fd(pnx_mm[2], pnx_mm[2]); }
        { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
        { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
        { /* pfrcp mm5, mm2 */ pnx_mm[5] = n3d_pfrcp(pnx_mm[5], pnx_mm[2]); }
        { /* pfrcp mm3, mm3 */ pnx_mm[3] = n3d_pfrcp(pnx_mm[3], pnx_mm[3]); }
        { /* pfsub mm0, mm1 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[1]); }
        { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
        { /* pfrcpit1 mm2, mm5 */ pnx_mm[2] = n3d_pfrcpit1(pnx_mm[2], pnx_mm[5]); }
        { /* movd mm3, dword ptr [ecx + 8] */ uint32_t A = t11 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* pfrcpit2 mm2, mm5 */ pnx_mm[2] = n3d_pfrcpit2(pnx_mm[2], pnx_mm[5]); }
        { /* pfmul mm2, qword ptr [0x10348518] */ uint32_t A = 0x10348518u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
        { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
        { /* pfmul mm0, mm2 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[2]); }
        { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
        { /* pfsub mm0, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_ld64(A)); }
        { /* pfsub mm5, mm4 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[4]); }
        { /* pfrcp mm6, mm5 */ pnx_mm[6] = n3d_pfrcp(pnx_mm[6], pnx_mm[5]); }
        { /* pxor mm0, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_ld64(A)); }
        { /* pfrcpit1 mm5, mm6 */ pnx_mm[5] = n3d_pfrcpit1(pnx_mm[5], pnx_mm[6]); }
        { /* pfrcpit2 mm5, mm6 */ pnx_mm[5] = n3d_pfrcpit2(pnx_mm[5], pnx_mm[6]); }
        { /* pfsub mm3, mm4 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[4]); }
        { /* pfmul mm3, mm5 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[5]); }
        { /* movq qword ptr [edx], mm0 */ uint32_t A = t12; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
        { /* movd dword ptr [edx + 8], mm3 */ uint32_t A = t12 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[3]))); }
        { /* femms  */  }
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        t13 = arg_0x4;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t13));
        ecx = t11;
        edx = t12;
        loc_4c = t13;
    }
E_10301e29:
    t15 = arg_0x4;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-68)));

    x3d_D3DXVec3TransformCoord_inline(t15, loc_4c, (uint32_t)(uintptr_t)(pnx_sp0 + (-68)), eax, ecx, edx);
    t16 = (*out_edx);
    edx = t16;
E_10301e31:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return arg_0x4;
L_10301d4e: ;
E_10301d4e:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_54 = ebx;
L_10301d7f: ;
E_10301d7f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));

    (x3d_D3DXMatrixInverse_K7((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), 0u, loc_54, edx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_10301d89;
L_10301d51: ;
E_10301d51:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_54 = edi;
    goto L_10301d7f;
L_10301d54: ;
E_10301d54:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    loc_54 = ebx;
    loc_58 = edi;
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
L_10301d72: ;
E_10301d72:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));

    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), loc_58, loc_54, eax, ecx, edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10301d7b:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    goto L_10301d7f;
L_10301d58: ;
E_10301d58:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ecx));
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_54 = ecx;
    goto L_10301d7f;
L_10301d5b: ;
E_10301d5b:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    loc_54 = ebx;
L_10301d5f: ;
E_10301d5f:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ecx));
    loc_58 = ecx;
    loc_4 = in_ebp;
    loc_48 = in_ebx;
    loc_4c = in_esi;
    loc_50 = in_edi;
    goto L_10301d72;
L_10301d5e: ;
E_10301d5e:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    loc_54 = edi;
    goto L_10301d5f;
L_10301d62: ;
E_10301d62:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));

    x3d_D3DXMatrixMultiply_inline((uint32_t)(uintptr_t)(pnx_sp0 + (-68)), ecx, edi, eax, ecx, edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
E_10301d6d:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    loc_54 = ebx;
    loc_58 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_10301d72;
    return eax;
}
