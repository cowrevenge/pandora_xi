/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030266a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXPlaneIntersectLine_1030266a.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXPlaneIntersectLine(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
uint32_t eax;

    { /* movq mm0, qword ptr [eax] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[4] = pnx_ld64(A); }
    { /* movd mm5, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm6, qword ptr [ecx] */ uint32_t A = arg3; pnx_mm[6] = pnx_ld64(A); }
    { /* pfmul mm2, mm4 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[4]); }
    { /* pfmul mm3, mm5 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[5]); }
    { /* movd mm7, dword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* pxor mm3, mm3 */ pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_mm[3]); }
    { /* pfsub mm4, mm2 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm7, dword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[7] = mmx_punpckldq(pnx_mm[7], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* pfacc mm4, mm4 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[4]); }
    { /* pfcmpeq mm3, mm4 */ pnx_mm[3] = n3d_pfcmpeq(pnx_mm[3], pnx_mm[4]); }
    eax = arg2;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    { /* pfrcp mm5, mm4 */ pnx_mm[5] = n3d_pfrcp(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    if (eax == 0u) goto L_103026e5;
    { /* femms  */  }
    *out_edx = arg4;
    return 0u;
L_103026e5: ;
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfrcpit1 mm4, mm5 */ pnx_mm[4] = n3d_pfrcpit1(pnx_mm[4], pnx_mm[5]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [edx] */ uint32_t A = arg4; pnx_mm[3] = pnx_ld64(A); }
    { /* pfrcpit2 mm4, mm5 */ pnx_mm[4] = n3d_pfrcpit2(pnx_mm[4], pnx_mm[5]); }
    { /* pfacc mm2, mm2 */ pnx_mm[2] = n3d_pfacc(pnx_mm[2], pnx_mm[2]); }
    { /* movd mm5, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm3, mm6 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[6]); }
    { /* pfmul mm2, mm4 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[4]); }
    { /* pfsub mm5, mm7 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[7]); }
    { /* pfmul mm3, mm2 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[2]); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* pfadd mm3, mm6 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[6]); }
    { /* pfadd mm5, mm7 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[7]); }
    { /* movq qword ptr [eax], mm3 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movd dword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[5]))); }
    { /* femms  */  }
    *out_edx = arg4;
    return arg1;
    return eax;
}
