/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100704e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_100704e0_100704e0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_100704e0(struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edi, uint32_t esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* pxor mm5, mm5 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[5]); }
    { /* femms  */  }
    { /* prefetch byte ptr [ecx + 0x10] */  }
    { /* prefetch byte ptr [esi + 0x20] */  }
    { /* movq mm6, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* prefetchnta byte ptr [esi + 0x30] */  }
    { /* movq mm0, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 4], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 8], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0xc], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaacu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* prefetch byte ptr [ecx + 0x20] */  }
    { /* movq mm6, qword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [ecx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x10], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x14], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x18], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x1c], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xabcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* prefetch byte ptr [ecx + 0x30] */  }
    { /* movq mm6, qword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [ecx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x20], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x24], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x28], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x2c], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaccu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm6, qword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_mm[6] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [ecx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = arg3; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 8] */ uint32_t A = arg3 + 8u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x30], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x34], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x38], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm0, qword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm1, mm7 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[7]); }
    { /* pfacc mm0, mm1 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm5 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[5]); }
    { /* movd dword ptr [edi + 0x3c], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xadcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq mm1, qword ptr [edi + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [edi] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [edi + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [edi + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq qword ptr [esi], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [esi + 0x10], mm1 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [esi + 0x20], mm2 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [esi + 0x30], mm3 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq mm1, qword ptr [edi + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab8u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm0, qword ptr [edi + 8] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa8u; pnx_mm[0] = pnx_ld64(A); }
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
