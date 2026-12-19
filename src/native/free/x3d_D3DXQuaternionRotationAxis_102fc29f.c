/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc29f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionRotationAxis_102fc29f.h"
#include "a_cos_1030a5e0.h"
#include "pnx_simd.h"
#include "x3d_D3DXVec3Normalize_10301472.h"

void x3d_D3DXQuaternionRotationAxis(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ebp, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp1 = pnx_sp0 + (-24);
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t1 = (x3d_D3DXVec3Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), arg2, 0u, 0u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    { /* movd mm0, dword ptr [ebp + 0x24] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm0, qword ptr [0x10348510] */ uint32_t A = 0x10348510u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    *out_edx = t3;
    a_cos(XI_CAST(unsigned char *, in_ecx), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    { /* movq mm1, qword ptr [esp] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-24)); pnx_mm[1] = pnx_ld64(A); }
    { /* movd mm2, dword ptr [esp + 8] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-16)); pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
    { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
    { /* punpckldq mm2, mm0 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 8], mm2 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t4;
    return;
}
