/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ff325.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixRotationAxis_102ff325.h"
#include "a_cos_1030a5e0.h"
#include "pnx_simd.h"
#include "x3d_D3DXVec3Normalize_10301472.h"

void x3d_D3DXMatrixRotationAxis(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ebp, uint32_t edx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp1 = pnx_sp0 + (-32);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* movd mm1, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    { /* movq qword ptr [esp], mm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movd dword ptr [esp + 8], mm1 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-24)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = (x3d_D3DXVec3Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, 0u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    { /* movd mm0, dword ptr [ebp + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    *out_edx = t3;
    a_cos(XI_CAST(unsigned char *, in_ecx), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    { /* movq mm7, mm0 */ pnx_mm[7] = pnx_mm[0]; }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfsubr mm0, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[0] = n3d_pfsubr(pnx_mm[0], pnx_ld64(A)); }
    { /* punpckhdq mm7, mm7 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[7]); }
    { /* movq mm2, qword ptr [esp] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-32)); pnx_mm[2] = pnx_ld64(A); }
    { /* movd mm3, dword ptr [esp + 8] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-24)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm3 */ pnx_mm[5] = pnx_mm[3]; }
    { /* movd dword ptr [esp + 0xc], mm7 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-20)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[7]))); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckhdq mm2, mm3 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[3]); }
    { /* pfmul mm3, mm4 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[4]); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm2, mm4 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[4]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pfmul mm4, mm4 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[4]); }
    { /* pfmul mm5, mm5 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* pfmul mm5, mm0 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[0]); }
    { /* pfadd mm4, mm1 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[1]); }
    { /* pfadd mm5, mm1 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[1]); }
    { /* movd mm1, dword ptr [esp + 0xc] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-20)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
    { /* punpckldq mm5, mm0 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[0]); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* punpckldq mm7, mm6 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[6]); }
    { /* movq mm1, mm2 */ pnx_mm[1] = pnx_mm[2]; }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x28], mm5 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* pfsub mm2, mm7 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[7]); }
    { /* pfadd mm1, mm7 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[7]); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfsub mm3, mm6 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[6]); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* punpckldq mm4, mm1 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[1]); }
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* punpckhdq mm1, mm0 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpckhdq mm0, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_ld64(A)); }
    { /* pfadd mm7, mm6 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x18], mm1 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* movq qword ptr [eax + 0x38], mm0 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* punpckhdq mm7, mm2 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[2]); }
    { /* punpckldq mm2, mm5 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[5]); }
    { /* movq qword ptr [eax + 0x20], mm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq qword ptr [eax + 0x10], mm2 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t4;
    return;
}
