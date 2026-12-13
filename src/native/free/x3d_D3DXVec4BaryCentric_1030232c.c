/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030232c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec4BaryCentric_1030232c.h"
#include "pnx_simd.h"

void x3d_D3DXVec4BaryCentric(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [ecx] */ uint32_t A = arg4; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [ecx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [eax] */ uint32_t A = arg2; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [eax + 8] */ uint32_t A = arg2 + 8u; pnx_mm[5] = pnx_ld64(A); }
    { /* movd mm6, dword ptr [esp + 0x14] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (20)); pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm0, mm4 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[4]); }
    { /* pfsub mm1, mm5 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[5]); }
    { /* pfsub mm2, mm4 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[4]); }
    { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
    { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm6 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[6]); }
    { /* pfmul mm2, mm7 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[7]); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm1, mm5 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[5]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm1, mm3 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    *out_edx = arg3;
    return;
}
