/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10301616.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXVec3CatmullRom_10301616.h"
#include "pnx_simd.h"

void x3d_D3DXVec3CatmullRom(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
;

    { /* movd mm0, dword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm1, dword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[1] = mmx_punpckldq(pnx_mm[1], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
    { /* pxor mm7, mm7 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[7]); }
    { /* pfsub mm0, mm1 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[1]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pfmul mm0, qword ptr [0x10348490] */ uint32_t A = 0x10348490u; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckldq mm0, mm4 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[4]); }
    { /* pxor mm3, qword ptr [0x103484a0] */ uint32_t A = 0x103484a0u; pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_ld64(A)); }
    { /* punpckhdq mm5, mm7 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm1, mm3 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[3]); }
    { /* pfsub mm1, mm0 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[0]); }
    { /* pfsub mm0, mm5 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[5]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* movd mm7, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* pfmul mm1, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg3; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* pfmul mm2, qword ptr [eax] */ uint32_t A = arg4; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm4, mm7 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[7]); }
    { /* movd mm7, dword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm5, mm7 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[7]); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* movd mm7, dword ptr [eax + 8] */ uint32_t A = arg4 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm6, mm7 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[7]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movq mm7, mm3 */ pnx_mm[7] = pnx_mm[3]; }
    { /* movd mm5, dword ptr [edx + 8] */ uint32_t A = arg5 + 8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    { /* pfmul mm3, qword ptr [edx] */ uint32_t A = arg5; pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_ld64(A)); }
    { /* movq mm1, qword ptr [0x103484e8] */ uint32_t A = 0x103484e8u; pnx_mm[1] = pnx_ld64(A); }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* pfmul mm7, mm5 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[5]); }
    { /* pfadd mm4, mm6 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[6]); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm4, mm7 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[7]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    { /* movd dword ptr [eax + 8], mm4 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[4]))); }
    { /* femms  */  }
    *out_edx = arg5;
    return;
}
