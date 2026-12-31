/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fd885.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixTranspose_102fd885.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixTranspose(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [edx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* punpckldq mm0, mm1 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[1]); }
    { /* punpckhdq mm2, mm1 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x10], mm2 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm6, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm3, mm4 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[4]); }
    { /* movq mm7, qword ptr [edx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [edx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm5, mm4 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm1, mm6 */ pnx_mm[1] = pnx_mm[6]; }
    { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq qword ptr [eax + 0x38], mm5 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpckldq mm6, mm7 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[7]); }
    { /* movq mm4, qword ptr [edx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
    { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* punpckhdq mm0, mm4 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[4]); }
    { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
    { /* movq qword ptr [eax + 0x30], mm1 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 0x18], mm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm2 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
}
