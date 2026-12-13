/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030178b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixMultiply_inline_1030178b.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixMultiply_inline(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movq mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[4] = pnx_ld64(A); }
    { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm5, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[5] = pnx_ld64(A); }
    { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
    { /* movq mm6, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm0, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm7, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[7] = pnx_ld64(A); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm2, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
    { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm1, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
    { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
    { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
    { /* pfmul mm3, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
    { /* movq mm0, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
    { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm1, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm4, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[4] = pnx_ld64(A); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm5, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[5] = pnx_ld64(A); }
    { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
    { /* movq mm6, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm0, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm7, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[7] = pnx_ld64(A); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm2, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
    { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm1, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
    { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
    { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
    { /* pfmul mm3, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
    { /* movq mm0, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm1, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq qword ptr [eax + 0x10], mm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm4, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[4] = pnx_ld64(A); }
    { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm5, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[5] = pnx_ld64(A); }
    { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
    { /* movq mm6, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm0, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm7, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[7] = pnx_ld64(A); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm2, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
    { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm1, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
    { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
    { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
    { /* pfmul mm3, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
    { /* movq mm0, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
    { /* movq mm1, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq mm4, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[4] = pnx_ld64(A); }
    { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpckhdq mm2, mm0 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm5, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[5] = pnx_ld64(A); }
    { /* punpckhdq mm3, mm1 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[1]); }
    { /* movq mm6, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm0, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm7, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[7] = pnx_ld64(A); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm2, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
    { /* pfadd mm2, mm0 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm1, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfadd mm6, mm5 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[5]); }
    { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
    { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
    { /* pfmul mm3, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
    { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
    { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    return arg1;
    return 0u;
}
