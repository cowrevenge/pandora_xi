/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fd55d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixShadow_102fd55d.h"
#include "pnx_simd.h"
#include "x3d_D3DXPlaneNormalize_10302728.h"

uint32_t x3d_D3DXMatrixShadow(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t t1;
    const unsigned char *sp1 = pnx_sp0 + (-24);
;
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    (x3d_D3DXPlaneNormalize((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), arg3, 0u, (*out_edx)), 0u);
    t1 = (*out_edx);
    { /* movq mm0, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* pfmul mm1, mm0 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[0]); }
    { /* movq mm2, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* pfmul mm3, mm2 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[2]); }
    { /* pfadd mm1, mm3 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[3]); }
    { /* pxor mm0, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_ld64(A)); }
    { /* pxor mm2, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* pfacc mm1, mm1 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[1]); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckldq mm3, mm1 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[1]); }
    { /* psllq mm1, 0x20 */ pnx_mm[1] = mmx_psllq(pnx_mm[1], (uint64_t)0x20u); }
    { /* psrlq mm3, 0x20 */ pnx_mm[3] = mmx_psrlq(pnx_mm[3], (uint64_t)0x20u); }
    { /* punpckldq mm4, mm4 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckldq mm5, mm5 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm4, mm3 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm4, mm1 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[1]); }
    { /* movq qword ptr [eax + 0x10], mm4 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq qword ptr [eax + 0x18], mm5 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* punpckldq mm4, mm4 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckldq mm5, mm5 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm5, mm3 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[3]); }
    { /* movq qword ptr [eax + 0x20], mm4 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq qword ptr [eax + 0x28], mm5 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* movq mm5, mm2 */ pnx_mm[5] = pnx_mm[2]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm5, mm1 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[1]); }
    { /* movq qword ptr [eax + 0x30], mm4 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* movq qword ptr [eax + 0x38], mm5 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* femms  */  }
    *out_edx = t1;
    return arg1;
}
