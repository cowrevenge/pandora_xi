/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103021fa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec4Cross_103021fa.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXVec4Cross(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* femms  */  }
    { /* movq mm0, qword ptr [ecx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* punpckldq mm5, mm5 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[5]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* punpckhdq mm5, mm0 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[0]); }
    { /* punpckhdq mm7, mm1 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm4, mm5 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[5]); }
    { /* pfmul mm6, mm7 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm4, mm6 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[6]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckhdq mm5, mm2 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[2]); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* punpckldq mm6, mm1 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[1]); }
    { /* pfmul mm5, mm6 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[6]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpckhdq mm6, mm3 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[3]); }
    { /* movq mm7, mm2 */ pnx_mm[7] = pnx_mm[2]; }
    { /* punpckldq mm7, mm0 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[0]); }
    { /* pfmul mm6, mm7 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm6 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[6]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm6, mm2 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[2]); }
    { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
    { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
    { /* pfsub mm6, mm0 */ pnx_mm[6] = n3d_pfsub(pnx_mm[6], pnx_mm[0]); }
    { /* movq mm0, qword ptr [ebx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ebx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pxor mm2, mm7 */ pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_mm[7]); }
    { /* punpckhdq mm0, mm3 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[3]); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm0, mm7 */ pnx_mm[0] = pnx_mm[7]; }
    { /* movq mm3, mm4 */ pnx_mm[3] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckhdq mm7, mm7 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[7]); }
    { /* punpckldq mm3, mm5 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[5]); }
    { /* punpckldq mm7, mm6 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[6]); }
    { /* pfmul mm3, mm1 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[1]); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm3, mm0 */ pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm7, mm0 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[0]); }
    { /* pfacc mm3, mm7 */ pnx_mm[3] = n3d_pfacc(pnx_mm[3], pnx_mm[7]); }
    { /* movq mm7, mm0 */ pnx_mm[7] = pnx_mm[0]; }
    { /* movq mm0, qword ptr [ebx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* pfsub mm2, mm3 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* punpckhdq mm4, mm5 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[5]); }
    { /* pxor mm4, mm7 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[7]); }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* psrlq mm7, 0x20 */ pnx_mm[7] = mmx_psrlq(pnx_mm[7], (uint64_t)0x20u); }
    { /* punpckldq mm2, mm6 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[6]); }
    { /* pxor mm2, mm7 */ pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_mm[7]); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pxor mm6, mm7 */ pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_mm[7]); }
    { /* punpckhdq mm1, mm3 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[3]); }
    { /* psllq mm7, 0x20 */ pnx_mm[7] = mmx_psllq(pnx_mm[7], (uint64_t)0x20u); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm1, mm6 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[6]); }
    { /* pxor mm4, mm7 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[7]); }
    { /* pxor mm2, mm7 */ pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_mm[7]); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfadd mm1, mm4 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[4]); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    *out_edx = arg4;
    return arg1;
}
