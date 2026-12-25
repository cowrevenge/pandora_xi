/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc66c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionExp_102fc66c.h"
#include "a_cos_1030a5e0.h"
#include "pnx_simd.h"

void x3d_D3DXQuaternionExp(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t ecx;
    uint32_t t1;
;
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pfacc mm0, mm0 */ pnx_mm[0] = n3d_pfacc(pnx_mm[0], pnx_mm[0]); }
    { /* pfrsqrt mm1, mm0 */ pnx_mm[1] = n3d_pfrsqrt(pnx_mm[1], pnx_mm[0]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    { /* pfrsqit1 mm1, mm0 */ pnx_mm[1] = n3d_pfrsqit1(pnx_mm[1], pnx_mm[0]); }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    { /* pfrcpit2 mm1, mm2 */ pnx_mm[1] = n3d_pfrcpit2(pnx_mm[1], pnx_mm[2]); }
    { /* movd dword ptr [esp], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    t1 = (*out_ecx);
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pand mm0, qword ptr [0x103484b8] */ uint32_t A = 0x103484b8u; pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_ld64(A)); }
    { /* pfcmpge mm0, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[0] = n3d_pfcmpge(pnx_mm[0], pnx_ld64(A)); }
    { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
    ecx = t1;
    { /* movd ecx, mm0 */ ecx = (uint32_t)((uint32_t)pnx_mm[0]); }
    { /* movq mm2, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm1, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movd mm3, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    if (ecx & 1u)
    {
        { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
        { /* pfmul mm3, mm1 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[1]); }
        { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    }
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = arg2;
    return;
}
