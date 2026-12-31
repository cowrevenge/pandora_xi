/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10300c52.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixMultiplyTranspose_10300c52.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixMultiplyTranspose(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const unsigned char *sp1 = pnx_sp0 + (-72);
;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* punpckldq mm0, mm1 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[1]); }
    { /* punpckhdq mm2, mm1 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[1]); }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movq qword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 0x10], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm6, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm3, mm4 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[4]); }
    { /* movq mm7, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm5, mm4 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm1, mm6 */ pnx_mm[1] = pnx_mm[6]; }
    { /* movq qword ptr [esp + 0x28], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq qword ptr [esp + 0x38], mm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpckldq mm6, mm7 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[7]); }
    { /* movq mm4, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
    { /* movq qword ptr [esp + 0x20], mm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* punpckhdq mm0, mm4 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[4]); }
    { /* punpckldq mm2, mm4 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[4]); }
    { /* movq qword ptr [esp + 0x30], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esp + 0x18], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 8], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    if (arg2 == arg1) goto L_10300e75;
    { /* movq mm0, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm4 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [eax + 0x10], mm0 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x18], mm4 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [eax + 0x20], mm0 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x28], mm4 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x38], mm4 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* femms  */  }
    *out_edx = arg3;
    return arg1;
L_10300e75: ;
    { /* movq mm0, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 8], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [esp + 0x10], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 0x18], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [esp + 0x20], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esp + 0x28], mm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm2, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* pfacc mm0, mm2 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[2]); }
    { /* pfacc mm1, mm3 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[3]); }
    { /* pfacc mm4, mm6 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[6]); }
    { /* pfacc mm5, mm7 */ pnx_mm[5] = n3d_pfacc(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x38], mm4 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq mm0, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-72)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[5] = pnx_ld64(A); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 0x10], mm2 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [eax + 0x18], mm3 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq qword ptr [eax + 0x20], mm4 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq qword ptr [eax + 0x28], mm5 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* femms  */  }
    *out_edx = arg3;
    return arg1;
}
