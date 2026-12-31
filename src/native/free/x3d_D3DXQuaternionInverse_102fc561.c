/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc561.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionInverse_102fc561.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXQuaternionInverse(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm2, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm2, mm2 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[2]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
    { /* pfcmpgt mm5, qword ptr [0x103484f0] */ uint32_t A = 0x103484f0u; pnx_mm[5] = n3d_pfcmpgt(pnx_mm[5], pnx_ld64(A)); }
    { /* pxor mm1, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_ld64(A)); }
    { /* pxor mm3, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_ld64(A)); }
    { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
    { /* pand mm1, mm5 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[5]); }
    { /* pand mm3, mm5 */ pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_mm[5]); }
    { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
}
