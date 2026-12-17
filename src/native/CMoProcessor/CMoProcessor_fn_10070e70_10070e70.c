/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070e70_10070e70.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_10070e70(struct CMoProcessor *self, uint32_t edi, uint32_t esi, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)(uintptr_t)(self) + arg_0x4 * 0x40u + 0x10u;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    t3 = arg_0x4;
    { /* femms  */  }
    { /* movq mm0, qword ptr [esi] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x810u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x820u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x830u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x840u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq qword ptr [edi], mm0 */ uint32_t A = t3; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [edi + 0x10], mm1 */ uint32_t A = t3 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [edi + 0x20], mm2 */ uint32_t A = t3 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [edi + 0x30], mm3 */ uint32_t A = t3 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq mm0, qword ptr [esi + 8] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x818u; pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esi + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x828u; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esi + 0x28] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x838u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [esi + 0x38] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x848u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq qword ptr [edi + 8], mm0 */ uint32_t A = t3 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [edi + 0x18], mm1 */ uint32_t A = t3 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [edi + 0x28], mm2 */ uint32_t A = t3 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [edi + 0x38], mm3 */ uint32_t A = t3 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    *out_edx = t2 << 6u;
    return t1;
    return 0u;
}
