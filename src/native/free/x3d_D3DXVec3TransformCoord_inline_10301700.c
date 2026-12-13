/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec3TransformCoord_inline_10301700.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXVec3TransformCoord_inline(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* femms  */  }
    { /* movq mm0, qword ptr [eax] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* movd mm2, dword ptr [eax + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* pfmul mm0, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* pfmul mm1, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* pfmul mm2, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfadd mm0, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm1, mm2 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[2]); }
    { /* pfmul mm4, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfadd mm3, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* pfadd mm3, mm4 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[4]); }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* pfrcp mm4, mm5 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[5]); }
    { /* pfrcpit1 mm5, mm4 */ pnx_mm[5] = n3d_pfrcpit1(pnx_mm[5], pnx_mm[4]); }
    { /* pfrcpit2 mm5, mm4 */ pnx_mm[5] = n3d_pfrcpit2(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm0, mm5 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[5]); }
    { /* pfmul mm3, mm5 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[5]); }
    { /* movq qword ptr [ecx], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movd dword ptr [ecx + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[3]))); }
    { /* femms  */  }
    return arg1;
    return 0u;
}
