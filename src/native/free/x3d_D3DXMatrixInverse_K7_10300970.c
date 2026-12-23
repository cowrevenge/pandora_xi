/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10300970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixInverse_K7_10300970.h"
#include "pnx_simd.h"

void x3d_D3DXMatrixInverse_K7(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edx, uint32_t pnx_sp0_src)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
;
    { /* movq mm1, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[2] = pnx_ld64(A); }
    { /* pswapd mm5, mm1 */ pnx_mm[5] = n3d_pswapd(pnx_mm[5], pnx_mm[1]); }
    { /* movq mm3, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[3] = pnx_ld64(A); }
    { /* pswapd mm4, mm2 */ pnx_mm[4] = n3d_pswapd(pnx_mm[4], pnx_mm[2]); }
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* pswapd mm6, mm3 */ pnx_mm[6] = n3d_pswapd(pnx_mm[6], pnx_mm[3]); }
    { /* pswapd mm7, mm2 */ pnx_mm[7] = n3d_pswapd(pnx_mm[7], pnx_mm[2]); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pswapd mm0, mm3 */ pnx_mm[0] = n3d_pswapd(pnx_mm[0], pnx_mm[3]); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pfnacc mm5, mm4 */ pnx_mm[5] = n3d_pfnacc(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfnacc mm6, mm7 */ pnx_mm[6] = n3d_pfnacc(pnx_mm[6], pnx_mm[7]); }
    { /* pfnacc mm1, mm2 */ pnx_mm[1] = n3d_pfnacc(pnx_mm[1], pnx_mm[2]); }
    { /* movq mm0, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm7, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[7] = pnx_ld64(A); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm4, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm2, mm4 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[4]); }
    { /* movq mm4, mm6 */ pnx_mm[4] = pnx_mm[6]; }
    { /* pfsub mm2, mm3 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* punpckldq mm4, mm4 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[4]); }
    { /* movq qword ptr [esp + 8], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm3, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm4, mm7 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[7]); }
    { /* pfsub mm2, mm4 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[4]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq qword ptr [esp + 0x18], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* movq mm3, mm6 */ pnx_mm[3] = pnx_mm[6]; }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm1, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfmul mm0, mm2 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[2]); }
    { /* pfmul mm3, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfsub mm0, mm3 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [esp + 0x28], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* pfmul mm2, mm7 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[7]); }
    { /* pfmul mm5, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* movq mm0, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* pfmul mm6, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfsub mm2, mm5 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[5]); }
    { /* pfadd mm2, mm6 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[6]); }
    { /* movq qword ptr [esp + 0x38], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm1, qword ptr [edx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [edx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = pnx_ld64(A); }
    { /* pswapd mm5, mm1 */ pnx_mm[5] = n3d_pswapd(pnx_mm[5], pnx_mm[1]); }
    { /* pswapd mm4, mm2 */ pnx_mm[4] = n3d_pswapd(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pswapd mm6, mm3 */ pnx_mm[6] = n3d_pswapd(pnx_mm[6], pnx_mm[3]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* pswapd mm7, mm2 */ pnx_mm[7] = n3d_pswapd(pnx_mm[7], pnx_mm[2]); }
    { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
    { /* pswapd mm0, mm3 */ pnx_mm[0] = n3d_pswapd(pnx_mm[0], pnx_mm[3]); }
    { /* pfnacc mm5, mm4 */ pnx_mm[5] = n3d_pfnacc(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfnacc mm6, mm7 */ pnx_mm[6] = n3d_pfnacc(pnx_mm[6], pnx_mm[7]); }
    { /* pfnacc mm1, mm2 */ pnx_mm[1] = n3d_pfnacc(pnx_mm[1], pnx_mm[2]); }
    { /* movq mm0, qword ptr [edx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm7, qword ptr [edx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm4, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm2, mm4 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[4]); }
    { /* pfsub mm2, mm3 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[3]); }
    { /* movq qword ptr [esp], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* movq mm4, mm6 */ pnx_mm[4] = pnx_mm[6]; }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckldq mm4, mm4 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfmul mm3, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm4, mm7 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[7]); }
    { /* pfsub mm2, mm4 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[4]); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* movq qword ptr [esp + 0x10], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
    { /* movq mm3, mm6 */ pnx_mm[3] = pnx_mm[6]; }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm1, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfmul mm0, mm2 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[2]); }
    { /* pfmul mm3, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfsub mm0, mm3 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [esp + 0x20], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* pfmul mm2, mm7 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[7]); }
    { /* pfmul mm5, qword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfsub mm2, mm5 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[5]); }
    { /* pfadd mm2, mm6 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[6]); }
    { /* movq qword ptr [esp + 0x30], mm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* punpckhdq mm0, mm2 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[2]); }
    { /* punpckldq mm7, mm4 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[4]); }
    { /* movq mm3, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[1] = pnx_ld64(A); }
    { /* punpckldq mm3, dword ptr [edx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[3] = mmx_punpckldq(pnx_mm[3], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckhdq mm1, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_ld64(A)); }
    { /* pfmul mm0, mm7 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[7]); }
    { /* pfmul mm3, mm1 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[1]); }
    { /* pfnacc mm0, mm3 */ pnx_mm[0] = n3d_pfnacc(pnx_mm[0], pnx_mm[3]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    if (arg2 != 0u)
    {
        { /* movd dword ptr [eax], mm0 */ uint32_t A = arg2; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    }
    { /* pfrcp mm1, mm0 */ pnx_mm[1] = n3d_pfrcp(pnx_mm[1], pnx_mm[0]); }
    { /* pxor mm3, mm3 */ pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_mm[3]); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* pfcmpeq mm3, mm4 */ pnx_mm[3] = n3d_pfcmpeq(pnx_mm[3], pnx_mm[4]); }
    { /* pfrcpit1 mm0, mm1 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[1]); }
    { /* pfrcpit2 mm0, mm1 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[1]); }
    eax = arg2;
    { /* movd eax, mm3 */ eax = (uint32_t)((uint32_t)pnx_mm[3]); }
    { /* pfmul mm0, qword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pswapd mm1, mm0 */ pnx_mm[1] = n3d_pswapd(pnx_mm[1], pnx_mm[0]); }
    if (eax == 0u)
    {
        { /* movq mm2, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_mm[2] = pnx_ld64(A); }
        { /* movq mm5, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-56)); pnx_mm[5] = pnx_ld64(A); }
        { /* movq mm3, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_mm[3] = pnx_ld64(A); }
        { /* movq mm6, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-40)); pnx_mm[6] = pnx_ld64(A); }
        { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
        { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
        { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
        { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
        { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
        { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
        { /* punpckhdq mm2, mm3 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[3]); }
        { /* punpckldq mm4, mm3 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[3]); }
        { /* punpckhdq mm5, mm6 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[6]); }
        { /* punpckldq mm7, mm6 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[6]); }
        { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
        { /* movq qword ptr [eax + 0x10], mm4 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
        { /* movq qword ptr [eax + 0x20], mm5 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
        { /* movq qword ptr [eax + 0x30], mm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
        { /* movq mm2, qword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[2] = pnx_ld64(A); }
        { /* movq mm5, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[5] = pnx_ld64(A); }
        { /* movq mm3, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[3] = pnx_ld64(A); }
        { /* movq mm6, qword ptr [esp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); pnx_mm[6] = pnx_ld64(A); }
        { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
        { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
        { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
        { /* pfmul mm6, mm0 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[0]); }
        { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
        { /* movq mm7, mm5 */ pnx_mm[7] = pnx_mm[5]; }
        { /* punpckhdq mm2, mm3 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[3]); }
        { /* punpckldq mm4, mm3 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[3]); }
        { /* punpckhdq mm5, mm6 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[6]); }
        { /* punpckldq mm7, mm6 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[6]); }
        { /* movq qword ptr [eax + 8], mm2 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
        { /* movq qword ptr [eax + 0x18], mm4 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
        { /* movq qword ptr [eax + 0x28], mm5 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
        { /* movq qword ptr [eax + 0x38], mm7 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    }
    { /* femms  */  }
    return;
}
