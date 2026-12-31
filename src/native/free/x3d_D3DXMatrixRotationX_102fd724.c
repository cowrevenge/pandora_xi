/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fd724.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixRotationX_102fd724.h"
#include "a_cos_1030a5e0.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixRotationX(uint32_t arg1, uint32_t eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    { /* femms  */  }
    { /* movd mm0, dword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* pxor mm1, mm1 */ pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_mm[1]); }
    { /* movq mm2, qword ptr [0x10348548] */ uint32_t A = 0x10348548u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [0x10348540] */ uint32_t A = 0x10348540u; pnx_mm[3] = pnx_ld64(A); }
    { /* psrlq mm4, 0x20 */ pnx_mm[4] = mmx_psrlq(pnx_mm[4], (uint64_t)0x20u); }
    { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movd dword ptr [eax + 0x10], mm1 */ uint32_t A = arg1 + 0x10u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* movd dword ptr [eax + 0x14], mm0 */ uint32_t A = arg1 + 0x14u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movq qword ptr [eax + 0x18], mm4 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* pxor mm4, qword ptr [0x103484f8] */ uint32_t A = 0x103484f8u; pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_ld64(A)); }
    { /* movq qword ptr [eax + 0x30], mm1 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 0x38], mm3 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movd dword ptr [eax + 0x20], mm1 */ uint32_t A = arg1 + 0x20u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* movd dword ptr [eax + 0x24], mm4 */ uint32_t A = arg1 + 0x24u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[4]))); }
    { /* movd dword ptr [eax + 0x28], mm0 */ uint32_t A = arg1 + 0x28u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movd dword ptr [eax + 0x2c], mm1 */ uint32_t A = arg1 + 0x2cu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t1;
    return arg1;
}
