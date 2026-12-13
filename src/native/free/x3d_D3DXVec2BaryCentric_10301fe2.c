/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301fe2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec2BaryCentric_10301fe2.h"
#include "pnx_simd.h"

void x3d_D3DXVec2BaryCentric(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    { /* movd mm6, dword ptr [esp + 0x14] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (20)); pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [ecx] */ uint32_t A = arg4; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm4, qword ptr [eax] */ uint32_t A = arg2; pnx_mm[4] = pnx_ld64(A); }
    { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
    { /* movd mm7, dword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm0, mm4 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[4]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfsub mm2, mm4 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[4]); }
    { /* pfadd mm4, mm0 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[0]); }
    { /* pfmul mm2, mm7 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[7]); }
    { /* pfadd mm4, mm2 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[2]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* femms  */  }
    *out_edx = arg3;
    return;
}
