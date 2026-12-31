/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030202b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec2Normalize_1030202b.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXVec2Normalize(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* pfrsqrt mm4, mm0 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[0]); }
    { /* pfcmpgt mm2, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[2] = n3d_pfcmpgt(pnx_mm[2], pnx_ld64(A)); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* pfmul mm4, mm4 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[4]); }
    { /* pfrsqit1 mm4, mm0 */ pnx_mm[4] = n3d_pfrsqit1(pnx_mm[4], pnx_mm[0]); }
    { /* pand mm1, mm2 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[2]); }
    { /* pfrcpit2 mm4, mm5 */ pnx_mm[4] = n3d_pfrcpit2(pnx_mm[4], pnx_mm[5]); }
    { /* pfmul mm1, mm4 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[4]); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
}
