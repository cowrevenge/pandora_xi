/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ff43e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixRotationYawPitchRoll_a_native_102ff43e.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixRotationYawPitchRoll_a_native(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
;

    { /* femms  */  }
    { /* movq mm0, qword ptr [eax] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_ld64(A)); }
    { /* movd mm2, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm1, mm2 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[2]); }
    { /* movq mm6, mm0 */ pnx_mm[6] = pnx_mm[0]; }
    { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
    { /* psllq mm7, 0x20 */ pnx_mm[7] = mmx_psllq(pnx_mm[7], (uint64_t)0x20u); }
    { /* pfmul mm6, mm6 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[6]); }
    { /* pfmul mm7, mm7 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[7]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfacc mm6, mm6 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[6]); }
    { /* movq mm5, mm6 */ pnx_mm[5] = pnx_mm[6]; }
    { /* pfrsqrt mm4, mm6 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[6]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[5] = n3d_pfcmpgt(pnx_mm[5], pnx_ld64(A)); }
    { /* movq mm7, mm4 */ pnx_mm[7] = pnx_mm[4]; }
    { /* pfmul mm7, mm4 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[4]); }
    { /* pfrsqit1 mm6, mm7 */ pnx_mm[6] = n3d_pfrsqit1(pnx_mm[6], pnx_mm[7]); }
    { /* pand mm0, mm5 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[5]); }
    { /* pand mm1, mm5 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[5]); }
    { /* pfrcpit2 mm6, mm4 */ pnx_mm[6] = n3d_pfrcpit2(pnx_mm[6], pnx_mm[4]); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm6 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[6]); }
    { /* movq mm2, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[2] = pnx_ld64(A); }
    { /* movd mm3, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm7, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* punpckhdq mm5, mm0 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[0]); }
    { /* punpckldq mm4, mm3 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[3]); }
    { /* pfmul mm4, mm5 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[5]); }
    { /* pxor mm4, mm7 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[7]); }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm6, mm0 */ pnx_mm[6] = pnx_mm[0]; }
    { /* punpckldq mm5, mm2 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[2]); }
    { /* punpckldq mm6, mm1 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[1]); }
    { /* pfmul mm5, mm6 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[6]); }
    { /* pxor mm5, mm7 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[7]); }
    { /* pfacc mm4, mm5 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* movq mm6, mm0 */ pnx_mm[6] = pnx_mm[0]; }
    { /* punpckldq mm6, mm5 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[5]); }
    { /* punpckhdq mm5, mm6 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[6]); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* pxor mm5, mm7 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[7]); }
    { /* pfacc mm5, mm5 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[5]); }
    { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
    { /* movq mm3, mm5 */ pnx_mm[3] = pnx_mm[5]; }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* psllq mm7, 0x20 */ pnx_mm[7] = mmx_psllq(pnx_mm[7], (uint64_t)0x20u); }
    { /* pfmul mm6, mm6 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[6]); }
    { /* pfmul mm7, mm7 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[7]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfacc mm6, mm6 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[6]); }
    { /* movq mm5, mm6 */ pnx_mm[5] = pnx_mm[6]; }
    { /* pfrsqrt mm4, mm6 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[6]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[5] = n3d_pfcmpgt(pnx_mm[5], pnx_ld64(A)); }
    { /* movq mm7, mm4 */ pnx_mm[7] = pnx_mm[4]; }
    { /* pfmul mm7, mm4 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[4]); }
    { /* pfrsqit1 mm6, mm7 */ pnx_mm[6] = n3d_pfrsqit1(pnx_mm[6], pnx_mm[7]); }
    { /* pand mm2, mm5 */ pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_mm[5]); }
    { /* pand mm3, mm5 */ pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_mm[5]); }
    { /* pfrcpit2 mm6, mm4 */ pnx_mm[6] = n3d_pfrcpit2(pnx_mm[6], pnx_mm[4]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm6 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[6]); }
    { /* movq mm7, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckhdq mm5, mm2 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[2]); }
    { /* punpckldq mm4, mm1 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[1]); }
    { /* pfmul mm4, mm5 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[5]); }
    { /* pxor mm4, mm7 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[7]); }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckldq mm5, mm0 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[0]); }
    { /* punpckldq mm6, mm3 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[3]); }
    { /* pfmul mm5, mm6 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[6]); }
    { /* pxor mm5, mm7 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[7]); }
    { /* pfacc mm4, mm5 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckldq mm6, mm5 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[5]); }
    { /* punpckhdq mm5, mm6 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[6]); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pxor mm5, mm7 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[7]); }
    { /* pfacc mm5, mm5 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[5]); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckldq mm6, mm4 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm7, mm0 */ pnx_mm[7] = pnx_mm[0]; }
    { /* pand mm7, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[7] = mmx_pand(pnx_mm[7], pnx_ld64(A)); }
    { /* movq qword ptr [eax], mm6 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [eax + 8], mm7 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckhdq mm6, mm4 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm7, mm0 */ pnx_mm[7] = pnx_mm[0]; }
    { /* psrlq mm7, 0x20 */ pnx_mm[7] = mmx_psrlq(pnx_mm[7], (uint64_t)0x20u); }
    { /* movq qword ptr [eax + 0x10], mm6 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [eax + 0x18], mm7 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* punpckldq mm6, mm5 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[5]); }
    { /* pand mm1, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_ld64(A)); }
    { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [eax + 0x28], mm1 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq mm6, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[6] = pnx_ld64(A); }
    { /* movd mm7, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfacc mm2, mm2 */ pnx_mm[2] = n3d_pfacc(pnx_mm[2], pnx_mm[2]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfacc mm4, mm4 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[4]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
    { /* punpckldq mm0, dword ptr [0x10348548] */ uint32_t A = 0x10348548u; pnx_mm[0] = mmx_punpckldq(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pxor mm2, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pxor mm0, qword ptr [0x103484f8] */ uint32_t A = 0x103484f8u; pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_ld64(A)); }
    { /* movq qword ptr [eax + 0x30], mm2 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [eax + 0x38], mm0 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* femms  */  }
    *out_edx = arg4;
    return arg1;
    return 0u;
}
