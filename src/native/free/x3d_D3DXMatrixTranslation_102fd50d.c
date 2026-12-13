/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fd50d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixTranslation_102fd50d.h"
#include "pnx_simd.h"

void x3d_D3DXMatrixTranslation(uint32_t arg1, uint32_t eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    { /* femms  */  }
    { /* movd mm4, dword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (16)); pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm1, qword ptr [0x10348540] */ uint32_t A = 0x10348540u; pnx_mm[1] = pnx_ld64(A); }
    { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm2, qword ptr [0x10348548] */ uint32_t A = 0x10348548u; pnx_mm[2] = pnx_ld64(A); }
    { /* movd mm3, dword ptr [esp + 8] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (8)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm5, dword ptr [esp + 0xc] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckldq mm3, mm5 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[5]); }
    { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [eax + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x10], mm1 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 0x18], mm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x20], mm0 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 0x28], mm2 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [eax + 0x30], mm3 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq qword ptr [eax + 0x38], mm4 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* femms  */  }
    return;
}
