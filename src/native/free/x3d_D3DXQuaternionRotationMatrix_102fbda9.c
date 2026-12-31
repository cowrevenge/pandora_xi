/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fbda9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionRotationMatrix_102fbda9.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXQuaternionRotationMatrix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
uint32_t eax;
    uint32_t ecx;

    { /* movq mm0, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[0] = pnx_ld64(A); }
    { /* pxor mm6, mm6 */ pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_mm[6]); }
    { /* movd mm4, dword ptr [edx + 0x14] */ uint32_t A = arg2 + 0x14u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* movd mm5, dword ptr [edx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm1, mm4 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[4]); }
    { /* pfsubr mm2, mm4 */ pnx_mm[2] = n3d_pfsubr(pnx_mm[2], pnx_mm[4]); }
    { /* pfsubr mm3, mm5 */ pnx_mm[3] = n3d_pfsubr(pnx_mm[3], pnx_mm[5]); }
    { /* pfadd mm0, mm5 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[5]); }
    { /* pfsub mm1, mm5 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[5]); }
    { /* pfsub mm2, mm5 */ pnx_mm[2] = n3d_pfsub(pnx_mm[2], pnx_mm[5]); }
    { /* movq mm5, qword ptr [edx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_mm[5] = pnx_ld64(A); }
    { /* pfsub mm3, mm4 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[4]); }
    { /* punpckldq mm0, mm2 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[2]); }
    { /* movq mm7, mm2 */ pnx_mm[7] = pnx_mm[2]; }
    { /* punpckldq mm6, mm1 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[1]); }
    { /* punpckldq mm7, mm1 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[1]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* pfcmpge mm6, mm0 */ pnx_mm[6] = n3d_pfcmpge(pnx_mm[6], pnx_mm[0]); }
    { /* pfcmpge mm7, mm3 */ pnx_mm[7] = n3d_pfcmpge(pnx_mm[7], pnx_mm[3]); }
    { /* packssdw mm6, mm7 */ pnx_mm[6] = mmx_packssdw(pnx_mm[6], pnx_mm[7]); }
    { /* packsswb mm6, mm6 */ pnx_mm[6] = mmx_packsswb(pnx_mm[6], pnx_mm[6]); }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    { /* movd ecx, mm6 */ ecx = (uint32_t)((uint32_t)pnx_mm[6]); }
    { /* movq mm6, mm5 */ pnx_mm[6] = pnx_mm[5]; }
    if (ecx & 1u)
    {
        eax = ecx;
        goto L_102fbe7a;
    }
    { /* pfadd mm0, qword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_ld64(A)); }
    { /* movd mm3, dword ptr [edx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrsqrt mm4, mm0 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[0]); }
    { /* punpckldq mm3, mm5 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[5]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm4, mm4 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[4]); }
    { /* punpckhdq mm5, mm7 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[7]); }
    { /* movd mm6, dword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrsqit1 mm4, mm0 */ pnx_mm[4] = n3d_pfrsqit1(pnx_mm[4], pnx_mm[0]); }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
    { /* pfrcpit2 mm4, mm2 */ pnx_mm[4] = n3d_pfrcpit2(pnx_mm[4], pnx_mm[2]); }
    { /* pfsub mm1, mm6 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[6]); }
    { /* pfmul mm4, qword ptr [0x103484e8] */ uint32_t A = 0x103484e8u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm1, mm4 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[4]); }
    { /* pfmul mm3, mm4 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[4]); }
    { /* punpckldq mm1, mm0 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[0]); }
    { /* movq qword ptr [eax], mm3 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq qword ptr [eax + 8], mm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
L_102fbe7a: ;
    if ((eax & 0xff00ff00u) != 0xff00ff00u) goto L_102fbef3;
    { /* pfadd mm1, qword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_ld64(A)); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* pfrsqrt mm4, mm1 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[1]); }
    { /* movd mm3, dword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* pfmul mm4, mm4 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[4]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* punpckldq mm5, dword ptr [edx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[5] = mmx_punpckldq(pnx_mm[5], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* pfsub mm3, mm2 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[2]); }
    { /* pfrsqit1 mm4, mm1 */ pnx_mm[4] = n3d_pfrsqit1(pnx_mm[4], pnx_mm[1]); }
    { /* movd mm7, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* pfrcpit2 mm4, mm0 */ pnx_mm[4] = n3d_pfrcpit2(pnx_mm[4], pnx_mm[0]); }
    { /* punpckldq mm7, mm6 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[6]); }
    { /* pfmul mm4, qword ptr [0x103484e8] */ uint32_t A = 0x103484e8u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pxor mm7, qword ptr [0x103484a0] */ uint32_t A = 0x103484a0u; pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_ld64(A)); }
    { /* pfmul mm1, mm4 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[4]); }
    { /* pfadd mm5, mm7 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[7]); }
    { /* pfmul mm3, mm4 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[4]); }
    { /* pfmul mm5, mm4 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[4]); }
    { /* punpckldq mm1, mm3 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[3]); }
    { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
L_102fbef3: ;
    if ((ecx & 0x10000u) == 0u) goto L_102fbf67;
    { /* pfadd mm2, qword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_ld64(A)); }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* movq mm6, mm5 */ pnx_mm[6] = pnx_mm[5]; }
    { /* pfrsqrt mm4, mm2 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[2]); }
    { /* movd mm3, dword ptr [edx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* pfmul mm4, mm4 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[4]); }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* punpckldq mm6, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[6] = mmx_punpckldq(pnx_mm[6], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckldq mm3, mm5 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[5]); }
    { /* pfrsqit1 mm4, mm2 */ pnx_mm[4] = n3d_pfrsqit1(pnx_mm[4], pnx_mm[2]); }
    { /* movd mm7, dword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit2 mm4, mm0 */ pnx_mm[4] = n3d_pfrcpit2(pnx_mm[4], pnx_mm[0]); }
    { /* pxor mm6, qword ptr [0x103484a0] */ uint32_t A = 0x103484a0u; pnx_mm[6] = mmx_pxor(pnx_mm[6], pnx_ld64(A)); }
    { /* pfadd mm1, mm7 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[7]); }
    { /* pfmul mm4, qword ptr [0x103484e8] */ uint32_t A = 0x103484e8u; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfadd mm3, mm6 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[6]); }
    { /* pfmul mm1, mm4 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[4]); }
    { /* pfmul mm2, mm4 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[4]); }
    { /* pfmul mm3, mm4 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[4]); }
    { /* punpckldq mm1, mm2 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[2]); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
L_102fbf67: ;
    { /* pfadd mm3, qword ptr [0x10348470] */ uint32_t A = 0x10348470u; pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_ld64(A)); }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* pfrsqrt mm2, mm3 */ pnx_mm[2] = n3d_pfrsqrt(pnx_mm[2], pnx_mm[3]); }
    { /* movd mm4, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq mm0, mm2 */ pnx_mm[0] = pnx_mm[2]; }
    { /* pfmul mm2, mm2 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[2]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckldq mm5, dword ptr [edx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_mm[5] = mmx_punpckldq(pnx_mm[5], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckldq mm4, mm6 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[6]); }
    { /* pfrsqit1 mm2, mm3 */ pnx_mm[2] = n3d_pfrsqit1(pnx_mm[2], pnx_mm[3]); }
    { /* movd mm7, dword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit2 mm2, mm0 */ pnx_mm[2] = n3d_pfrcpit2(pnx_mm[2], pnx_mm[0]); }
    { /* pfsub mm1, mm7 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[7]); }
    { /* pfadd mm5, mm4 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[4]); }
    { /* pfmul mm2, qword ptr [0x103484e8] */ uint32_t A = 0x103484e8u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfmul mm3, mm2 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[2]); }
    { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
    { /* pfmul mm5, mm2 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[2]); }
    { /* punpckldq mm3, mm1 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[1]); }
    { /* movq qword ptr [eax], mm5 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    *out_edx = arg2;
    return arg1;
}
