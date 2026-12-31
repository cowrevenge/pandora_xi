/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302586.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXPlaneFromPoints_10302586.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXPlaneFromPoints(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* femms  */  }
    { /* movq mm3, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movd mm6, dword ptr [ecx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* punpckldq mm6, dword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_mm[6] = mmx_punpckldq(pnx_mm[6], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pfsub mm0, qword ptr [eax] */ uint32_t A = arg3; pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_ld64(A)); }
    { /* pfsub mm1, mm6 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[6]); }
    { /* pfsub mm4, qword ptr [ecx] */ uint32_t A = arg4; pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_ld64(A)); }
    { /* pxor mm7, mm7 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[7]); }
    { /* pfsub mm7, mm4 */ pnx_mm[7] = n3d_pfsub(pnx_mm[7], pnx_mm[4]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckhdq mm0, mm7 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[7]); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    { /* movq mm6, mm7 */ pnx_mm[6] = pnx_mm[7]; }
    { /* punpckldq mm6, mm1 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[1]); }
    { /* punpckhdq mm1, mm3 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[3]); }
    { /* punpckldq mm1, mm5 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm1, mm6 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[6]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pxor mm0, mm3 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[3]); }
    { /* movq mm1, mm4 */ pnx_mm[1] = pnx_mm[4]; }
    { /* punpckldq mm4, mm7 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[7]); }
    { /* punpckhdq mm1, mm4 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfacc mm1, mm1 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[1]); }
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
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* punpckldq mm5, mm0 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[0]); }
    { /* pxor mm5, mm3 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
}
