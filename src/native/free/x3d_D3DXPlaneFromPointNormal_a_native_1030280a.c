/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030280a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXPlaneFromPointNormal_a_native_1030280a.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXPlaneFromPointNormal_a_native(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ecx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
;

    { /* femms  */  }
    { /* movq mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [0x10348510] */ uint32_t A = 0x10348510u; pnx_mm[2] = pnx_ld64(A); }
    { /* movd mm3, dword ptr [esp + 0xc] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* pfsub mm0, mm2 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[2]); }
    { /* psrlq mm4, 0x20 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x20u); }
    { /* por mm5, qword ptr [0x10348540] */ uint32_t A = 0x10348540u; pnx_mm[5] = mmx_por(pnx_mm[5], pnx_ld64(A)); }
    { /* pfsub mm1, mm4 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[4]); }
    { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm1, mm4 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[4]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    return arg1;
    return 0u;
}
