/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301542.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec3Hermite_10301542.h"
#include "pnx_simd.h"

void x3d_D3DXVec3Hermite(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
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
    { /* movd mm0, dword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm3, qword ptr [0x10348518] */ uint32_t A = 0x10348518u; pnx_mm[3] = pnx_ld64(A); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm7, mm2 */ pnx_mm[7] = pnx_mm[2]; }
    { /* pfsub mm7, mm1 */ pnx_mm[7] = n3d_pfsub(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm4, mm3 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[3]); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* pfmul mm1, qword ptr [0x10348520] */ uint32_t A = 0x10348520u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
    { /* pfsub mm6, mm4 */ pnx_mm[6] = n3d_pfsub(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm5, mm1 */ pnx_mm[5] = pnx_mm[1]; }
    { /* pfsub mm1, mm2 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[2]); }
    { /* pfadd mm6, mm0 */ pnx_mm[6] = n3d_pfadd(pnx_mm[6], pnx_mm[0]); }
    { /* pfsub mm2, mm5 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[5]); }
    { /* pfadd mm2, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_ld64(A)); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* movq mm5, mm7 */ pnx_mm[5] = pnx_mm[7]; }
    { /* pfmul mm7, qword ptr [eax] */ uint32_t A = arg5; pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_ld64(A)); }
    { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
    { /* pfmul mm1, qword ptr [ecx] */ uint32_t A = arg4; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movd mm4, dword ptr [eax + 8] */ uint32_t A = arg5 + 8u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm5, mm4 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[4]); }
    { /* movd mm3, dword ptr [ecx + 8] */ uint32_t A = arg4 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
    { /* movq mm4, mm6 */ pnx_mm[4] = pnx_mm[6]; }
    { /* pfmul mm6, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfadd mm1, mm7 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[7]); }
    { /* pfadd mm0, mm5 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[5]); }
    { /* pfmul mm2, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* movd mm7, dword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm4, mm7 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[7]); }
    { /* movd mm5, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm3, mm5 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[5]); }
    { /* pfadd mm2, mm6 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[6]); }
    { /* pfadd mm3, mm4 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[4]); }
    { /* pfadd mm1, mm2 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[2]); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movd dword ptr [eax + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* femms  */  }
    *out_edx = arg3;
    return;
}
