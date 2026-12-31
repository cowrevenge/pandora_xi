/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070a00_10070a00.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_10070a00(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edi, uint32_t esi, uint32_t in_eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* femms  */  }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movd mm2, dword ptr [edi] */ uint32_t A = arg3; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm2, mm3 */ pnx_mm[2] = mmx_por(pnx_mm[2], pnx_mm[3]); }
    { /* pfmul mm0, mm2 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[2]); }
    { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
    { /* movq mm4, qword ptr [esi + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [esi + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[5] = pnx_ld64(A); }
    { /* movd mm2, dword ptr [edi + 4] */ uint32_t A = arg3 + 4u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm2, mm3 */ pnx_mm[2] = mmx_por(pnx_mm[2], pnx_mm[3]); }
    { /* pfmul mm4, mm2 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* pfadd mm1, mm5 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[5]); }
    { /* movq mm4, qword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [esi + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = pnx_ld64(A); }
    { /* movd mm2, dword ptr [edi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm2, mm3 */ pnx_mm[2] = mmx_por(pnx_mm[2], pnx_mm[3]); }
    { /* pfmul mm4, mm2 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* pfadd mm1, mm5 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[5]); }
    { /* movq mm4, qword ptr [esi + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[4] = pnx_ld64(A); }
    { /* movq mm5, qword ptr [esi + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[5] = pnx_ld64(A); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* pfadd mm1, mm5 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[5]); }
    { /* movq qword ptr [edi], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movd dword ptr [edi + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* femms  */  }
    return in_eax;
}
