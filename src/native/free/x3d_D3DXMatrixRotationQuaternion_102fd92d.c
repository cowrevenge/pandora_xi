/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fd92d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixRotationQuaternion_102fd92d.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixRotationQuaternion(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ecx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movq mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* pfadd mm0, mm0 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
    { /* pfadd mm1, mm1 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[1]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* punpckldq mm1, mm0 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[0]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* pfmul mm5, mm4 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
    { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm6, mm4 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* pfadd mm7, mm3 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[3]); }
    { /* pfacc mm3, mm3 */ pnx_mm[3] = n3d_pfacc(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* punpckhdq mm6, mm5 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[5]); }
    { /* pfsubr mm3, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[3] = n3d_pfsubr(pnx_mm[3], pnx_ld64(A)); }
    { /* pfsubr mm7, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[7] = n3d_pfsubr(pnx_mm[7], pnx_ld64(A)); }
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* pfadd mm1, mm6 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* pfsub mm4, mm6 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[6]); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfadd mm2, mm5 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[5]); }
    { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* punpckldq mm2, mm0 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpckldq mm4, mm7 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[7]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* movq qword ptr [eax + 0x18], mm2 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* punpckhdq mm5, mm0 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[0]); }
    { /* punpckldq mm0, dword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[0] = mmx_punpckldq(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x10], mm4 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* punpckhdq mm7, mm1 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[1]); }
    { /* punpckldq mm6, mm3 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [eax + 0x38], mm0 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* femms  */  }
    return arg1;
}
