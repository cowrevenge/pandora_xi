/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302543.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXPlaneFromPointNormal_10302543.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXPlaneFromPointNormal(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* femms  */  }
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm2, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[2] = pnx_ld64(A); }
    { /* movd mm3, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm3, mm1 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[1]); }
    { /* pfacc mm2, mm2 */ pnx_mm[2] = n3d_pfacc(pnx_mm[2], pnx_mm[2]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* pxor mm2, qword ptr [0x103484f8] */ uint32_t A = 0x103484f8u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* movd dword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* movd dword ptr [eax + 0xc], mm2 */ uint32_t A = arg1 + 0xcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[2]))); }
    { /* femms  */  }
    *out_edx = arg3;
    return arg1;
}
