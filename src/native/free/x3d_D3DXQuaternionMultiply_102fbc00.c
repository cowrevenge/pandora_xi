/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fbc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionMultiply_102fbc00.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXQuaternionMultiply(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movq mm2, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq mm0, qword ptr [eax] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm2 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm5, mm3 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm1, qword ptr [eax + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm5, mm3 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[3]); }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pxor mm2, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[3] = pnx_ld64(A); }
    { /* pfsub mm4, mm5 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm5, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[5] = pnx_ld64(A); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pxor mm6, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfacc mm4, mm2 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pxor mm5, qword ptr [0x10348498] */ uint32_t A = 0x10348498u; pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm6, mm7 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[7]); }
    { /* pfsub mm5, mm3 */ pnx_mm[5] = n3d_pfsub(pnx_mm[5], pnx_mm[3]); }
    { /* pfacc mm6, mm5 */ pnx_mm[6] = n3d_pfacc(pnx_mm[6], pnx_mm[5]); }
    { /* movq qword ptr [eax + 8], mm6 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* femms  */  }
    *out_edx = arg3;
    return arg1;
}
