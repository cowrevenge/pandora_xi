/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4x4_Multiply_10070210.h"
#include "pnx_simd.h"

uint32_t Mat4x4_Multiply(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edi, uint32_t esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* femms  */  }
    { /* prefetch byte ptr [ecx + 0x10] */  }
    { /* movd mm4, dword ptr [ecx] */ uint32_t A = arg2; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm5, dword ptr [ecx + 4] */ uint32_t A = arg2 + 4u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm6, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [ecx + 0xc] */ uint32_t A = arg2 + 0xcu; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* movq mm1, mm5 */ pnx_mm[1] = pnx_mm[5]; }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* psllq mm0, 0x20 */ pnx_mm[0] = mmx_psllq(pnx_mm[0], (uint64_t)0x20u); }
    { /* psllq mm1, 0x20 */ pnx_mm[1] = mmx_psllq(pnx_mm[1], (uint64_t)0x20u); }
    { /* psllq mm2, 0x20 */ pnx_mm[2] = mmx_psllq(pnx_mm[2], (uint64_t)0x20u); }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm4, mm0 */ pnx_mm[4] = mmx_por(pnx_mm[4], pnx_mm[0]); }
    { /* por mm5, mm1 */ pnx_mm[5] = mmx_por(pnx_mm[5], pnx_mm[1]); }
    { /* por mm6, mm2 */ pnx_mm[6] = mmx_por(pnx_mm[6], pnx_mm[2]); }
    { /* por mm7, mm3 */ pnx_mm[7] = mmx_por(pnx_mm[7], pnx_mm[3]); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 8], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* prefetch byte ptr [ecx + 0x20] */  }
    { /* movd mm4, dword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm5, dword ptr [ecx + 0x14] */ uint32_t A = arg2 + 0x14u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm6, dword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [ecx + 0x1c] */ uint32_t A = arg2 + 0x1cu; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* movq mm1, mm5 */ pnx_mm[1] = pnx_mm[5]; }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* psllq mm0, 0x20 */ pnx_mm[0] = mmx_psllq(pnx_mm[0], (uint64_t)0x20u); }
    { /* psllq mm1, 0x20 */ pnx_mm[1] = mmx_psllq(pnx_mm[1], (uint64_t)0x20u); }
    { /* psllq mm2, 0x20 */ pnx_mm[2] = mmx_psllq(pnx_mm[2], (uint64_t)0x20u); }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm4, mm0 */ pnx_mm[4] = mmx_por(pnx_mm[4], pnx_mm[0]); }
    { /* por mm5, mm1 */ pnx_mm[5] = mmx_por(pnx_mm[5], pnx_mm[1]); }
    { /* por mm6, mm2 */ pnx_mm[6] = mmx_por(pnx_mm[6], pnx_mm[2]); }
    { /* por mm7, mm3 */ pnx_mm[7] = mmx_por(pnx_mm[7], pnx_mm[3]); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 0x10], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 0x18], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* prefetch byte ptr [ecx + 0x30] */  }
    { /* movd mm4, dword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm5, dword ptr [ecx + 0x24] */ uint32_t A = arg2 + 0x24u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm6, dword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [ecx + 0x2c] */ uint32_t A = arg2 + 0x2cu; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* movq mm1, mm5 */ pnx_mm[1] = pnx_mm[5]; }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* psllq mm0, 0x20 */ pnx_mm[0] = mmx_psllq(pnx_mm[0], (uint64_t)0x20u); }
    { /* psllq mm1, 0x20 */ pnx_mm[1] = mmx_psllq(pnx_mm[1], (uint64_t)0x20u); }
    { /* psllq mm2, 0x20 */ pnx_mm[2] = mmx_psllq(pnx_mm[2], (uint64_t)0x20u); }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm4, mm0 */ pnx_mm[4] = mmx_por(pnx_mm[4], pnx_mm[0]); }
    { /* por mm5, mm1 */ pnx_mm[5] = mmx_por(pnx_mm[5], pnx_mm[1]); }
    { /* por mm6, mm2 */ pnx_mm[6] = mmx_por(pnx_mm[6], pnx_mm[2]); }
    { /* por mm7, mm3 */ pnx_mm[7] = mmx_por(pnx_mm[7], pnx_mm[3]); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 0x20], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 0x28], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movd mm4, dword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm5, dword ptr [ecx + 0x34] */ uint32_t A = arg2 + 0x34u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm6, dword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [ecx + 0x3c] */ uint32_t A = arg2 + 0x3cu; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* movq mm1, mm5 */ pnx_mm[1] = pnx_mm[5]; }
    { /* movq mm2, mm6 */ pnx_mm[2] = pnx_mm[6]; }
    { /* movq mm3, mm7 */ pnx_mm[3] = pnx_mm[7]; }
    { /* psllq mm0, 0x20 */ pnx_mm[0] = mmx_psllq(pnx_mm[0], (uint64_t)0x20u); }
    { /* psllq mm1, 0x20 */ pnx_mm[1] = mmx_psllq(pnx_mm[1], (uint64_t)0x20u); }
    { /* psllq mm2, 0x20 */ pnx_mm[2] = mmx_psllq(pnx_mm[2], (uint64_t)0x20u); }
    { /* psllq mm3, 0x20 */ pnx_mm[3] = mmx_psllq(pnx_mm[3], (uint64_t)0x20u); }
    { /* por mm4, mm0 */ pnx_mm[4] = mmx_por(pnx_mm[4], pnx_mm[0]); }
    { /* por mm5, mm1 */ pnx_mm[5] = mmx_por(pnx_mm[5], pnx_mm[1]); }
    { /* por mm6, mm2 */ pnx_mm[6] = mmx_por(pnx_mm[6], pnx_mm[2]); }
    { /* por mm7, mm3 */ pnx_mm[7] = mmx_por(pnx_mm[7], pnx_mm[3]); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 0x30], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[3] = pnx_ld64(A); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm5 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[5]); }
    { /* pfmul mm2, mm6 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[6]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [edi + 0x38], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm1, qword ptr [edi + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [edi] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [edi + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edi + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq qword ptr [esi], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esi + 0x10], mm1 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esi + 0x20], mm2 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [esi + 0x30], mm3 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq mm0, qword ptr [edi + 8] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa8u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [edi + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [edi + 0x28] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac8u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edi + 0x38] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad8u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq qword ptr [esi + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esi + 0x18], mm1 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esi + 0x28], mm2 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [esi + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    return arg1;
    return 0u;
}
