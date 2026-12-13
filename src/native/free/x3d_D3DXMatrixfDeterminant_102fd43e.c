/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fd43e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixfDeterminant_102fd43e.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixfDeterminant(uint32_t arg1, uint32_t eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    { /* movq mm2, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [eax + 0x24] */ uint32_t A = arg1 + 0x24u; pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* movq mm5, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[5] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [eax + 0x34] */ uint32_t A = arg1 + 0x34u; pnx_mm[3] = pnx_ld64(A); }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckldq mm5, mm5 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
    { /* pfsub mm4, mm1 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[1]); }
    { /* pfmul mm2, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfsub mm2, mm5 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[5]); }
    { /* pfmul mm3, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* pfmul mm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfsub mm3, mm0 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[0]); }
    { /* movq mm0, mm2 */ pnx_mm[0] = pnx_mm[2]; }
    { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm0, mm4 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[4]); }
    { /* movq mm1, mm3 */ pnx_mm[1] = pnx_mm[3]; }
    { /* punpckhdq mm1, mm4 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[4]); }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* punpckldq mm5, mm2 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[2]); }
    { /* movq mm6, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, mm6 */ pnx_mm[7] = pnx_mm[6]; }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* pfmul mm4, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm3, mm6 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[6]); }
    { /* pfadd mm4, mm3 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[3]); }
    { /* movq mm3, qword ptr [eax + 0x14] */ uint32_t A = arg1 + 0x14u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
    { /* pfsub mm4, mm0 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[0]); }
    { /* movq mm0, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm6, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm6, dword ptr [eax] */ uint32_t A = arg1; pnx_mm[6] = mmx_punpckldq(pnx_mm[6], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* movq mm6, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_mm[6] = pnx_ld64(A); }
    { /* punpckhdq mm6, qword ptr [eax] */ uint32_t A = arg1; pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_ld64(A)); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* pfadd mm1, mm5 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[5]); }
    { /* pfsub mm1, mm2 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[2]); }
    { /* pfmul mm1, mm6 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[6]); }
    { /* pfsub mm4, mm1 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[1]); }
    { /* pfacc mm4, mm4 */ pnx_mm[4] = n3d_pfacc(pnx_mm[4], pnx_mm[4]); }
    { /* movd dword ptr [esp + 4], mm4 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (4)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[4]))); }
    { /* femms  */  }
    xi_fpush(pnx_st, pnx_top, (double)arg_0x4);
    return arg1;
    return 0u;
}
