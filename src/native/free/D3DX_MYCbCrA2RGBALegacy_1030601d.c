/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030601d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_MYCbCrA2RGBALegacy_1030601d.h"
#include "pnx_simd.h"

void D3DX_MYCbCrA2RGBALegacy(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ebp, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    eax = arg2;
    ecx = arg4;
    edx = arg6;
    ebx = arg3;
    esi = arg5;
    edi = arg1 >> 2u;
L_1030603a: ;
    { /* movd mm0, dword ptr [eax] */ uint32_t A = eax; pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pxor mm7, mm7 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[7]); }
    { /* movd mm2, dword ptr [ebx] */ uint32_t A = ebx; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpcklbw mm0, mm7 */ pnx_mm[0] = mmx_punpcklbw(pnx_mm[0], pnx_mm[7]); }
    { /* movd mm3, dword ptr [ecx] */ uint32_t A = ecx; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* punpcklbw mm2, mm7 */ pnx_mm[2] = mmx_punpcklbw(pnx_mm[2], pnx_mm[7]); }
    { /* psubsw mm2, qword ptr [0x103ce7a0] */ uint32_t A = 0x103ce7a0u; pnx_mm[2] = mmx_psubsw(pnx_mm[2], pnx_ld64(A)); }
    { /* punpcklbw mm3, mm7 */ pnx_mm[3] = mmx_punpcklbw(pnx_mm[3], pnx_mm[7]); }
    { /* psubsw mm3, qword ptr [0x103ce7a0] */ uint32_t A = 0x103ce7a0u; pnx_mm[3] = mmx_psubsw(pnx_mm[3], pnx_ld64(A)); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* punpcklwd mm2, mm3 */ pnx_mm[2] = mmx_punpcklwd(pnx_mm[2], pnx_mm[3]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pmaddwd mm2, qword ptr [0x103ce7a8] */ uint32_t A = 0x103ce7a8u; pnx_mm[2] = mmx_pmaddwd(pnx_mm[2], pnx_ld64(A)); }
    { /* psllw mm1, 8 */ pnx_mm[1] = mmx_psllw(pnx_mm[1], (uint64_t)0x8u); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpcklwd mm1, mm7 */ pnx_mm[1] = mmx_punpcklwd(pnx_mm[1], pnx_mm[7]); }
    { /* punpckhwd mm6, mm7 */ pnx_mm[6] = mmx_punpckhwd(pnx_mm[6], pnx_mm[7]); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* punpckhwd mm5, mm3 */ pnx_mm[5] = mmx_punpckhwd(pnx_mm[5], pnx_mm[3]); }
    { /* paddd mm2, mm1 */ pnx_mm[2] = mmx_paddd(pnx_mm[2], pnx_mm[1]); }
    { /* pmaddwd mm5, qword ptr [0x103ce7a8] */ uint32_t A = 0x103ce7a8u; pnx_mm[5] = mmx_pmaddwd(pnx_mm[5], pnx_ld64(A)); }
    { /* movq mm1, mm3 */ pnx_mm[1] = pnx_mm[3]; }
    { /* punpcklwd mm3, mm0 */ pnx_mm[3] = mmx_punpcklwd(pnx_mm[3], pnx_mm[0]); }
    { /* movq mm7, mm4 */ pnx_mm[7] = pnx_mm[4]; }
    { /* pmaddwd mm3, qword ptr [0x103ce7b0] */ uint32_t A = 0x103ce7b0u; pnx_mm[3] = mmx_pmaddwd(pnx_mm[3], pnx_ld64(A)); }
    { /* psrad mm2, 8 */ pnx_mm[2] = mmx_psrad(pnx_mm[2], (uint64_t)0x8u); }
    { /* paddd mm5, mm6 */ pnx_mm[5] = mmx_paddd(pnx_mm[5], pnx_mm[6]); }
    { /* punpcklwd mm4, mm0 */ pnx_mm[4] = mmx_punpcklwd(pnx_mm[4], pnx_mm[0]); }
    { /* pmaddwd mm4, qword ptr [0x103ce7b8] */ uint32_t A = 0x103ce7b8u; pnx_mm[4] = mmx_pmaddwd(pnx_mm[4], pnx_ld64(A)); }
    { /* punpckhwd mm1, mm0 */ pnx_mm[1] = mmx_punpckhwd(pnx_mm[1], pnx_mm[0]); }
    { /* psrad mm3, 8 */ pnx_mm[3] = mmx_psrad(pnx_mm[3], (uint64_t)0x8u); }
    { /* punpckhwd mm7, mm0 */ pnx_mm[7] = mmx_punpckhwd(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm6, mm3 */ pnx_mm[6] = pnx_mm[3]; }
    { /* pmaddwd mm7, qword ptr [0x103ce7b8] */ uint32_t A = 0x103ce7b8u; pnx_mm[7] = mmx_pmaddwd(pnx_mm[7], pnx_ld64(A)); }
    { /* psrad mm4, 8 */ pnx_mm[4] = mmx_psrad(pnx_mm[4], (uint64_t)0x8u); }
    { /* pmaddwd mm1, qword ptr [0x103ce7b0] */ uint32_t A = 0x103ce7b0u; pnx_mm[1] = mmx_pmaddwd(pnx_mm[1], pnx_ld64(A)); }
    { /* punpckldq mm3, mm2 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[2]); }
    { /* punpckhdq mm6, mm2 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[2]); }
    { /* movd mm2, dword ptr [esi] */ uint32_t A = esi; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* psrad mm7, 8 */ pnx_mm[7] = mmx_psrad(pnx_mm[7], (uint64_t)0x8u); }
    { /* punpcklbw mm2, dword ptr [0x109b2680] */ uint32_t A = 0x109b2680u; pnx_mm[2] = mmx_punpcklbw(pnx_mm[2], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* psrad mm1, 8 */ pnx_mm[1] = mmx_psrad(pnx_mm[1], (uint64_t)0x8u); }
    { /* movq mm0, mm4 */ pnx_mm[0] = pnx_mm[4]; }
    { /* movq qword ptr [ebp - 8], mm2 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-12)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* psrad mm5, 8 */ pnx_mm[5] = mmx_psrad(pnx_mm[5], (uint64_t)0x8u); }
    { /* punpcklwd mm2, dword ptr [0x109b2680] */ uint32_t A = 0x109b2680u; pnx_mm[2] = mmx_punpcklwd(pnx_mm[2], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* punpckldq mm4, mm2 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[2]); }
    { /* punpckhdq mm0, mm2 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[2]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* packssdw mm3, mm4 */ pnx_mm[3] = mmx_packssdw(pnx_mm[3], pnx_mm[4]); }
    { /* packssdw mm6, mm0 */ pnx_mm[6] = mmx_packssdw(pnx_mm[6], pnx_mm[0]); }
    { /* movq mm4, mm7 */ pnx_mm[4] = pnx_mm[7]; }
    { /* packuswb mm3, mm6 */ pnx_mm[3] = mmx_packuswb(pnx_mm[3], pnx_mm[6]); }
    { /* movq mm6, qword ptr [ebp - 8] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-12)); pnx_mm[6] = pnx_ld64(A); }
    { /* punpckldq mm2, mm5 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[5]); }
    { /* pxor mm3, qword ptr [0x103ce7c8] */ uint32_t A = 0x103ce7c8u; pnx_mm[3] = mmx_pxor(pnx_mm[3], pnx_ld64(A)); }
    { /* punpckhdq mm1, mm5 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[5]); }
    { /* punpckhwd mm6, qword ptr [0x109b2680] */ uint32_t A = 0x109b2680u; pnx_mm[6] = mmx_punpckhwd(pnx_mm[6], pnx_ld64(A)); }
    { /* movq qword ptr [edx], mm3 */ uint32_t A = edx; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* punpckldq mm7, mm6 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[6]); }
    { /* punpckhdq mm4, mm6 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[6]); }
    { /* packssdw mm2, mm7 */ pnx_mm[2] = mmx_packssdw(pnx_mm[2], pnx_mm[7]); }
    { /* packssdw mm1, mm4 */ pnx_mm[1] = mmx_packssdw(pnx_mm[1], pnx_mm[4]); }
    { /* packuswb mm2, mm1 */ pnx_mm[2] = mmx_packuswb(pnx_mm[2], pnx_mm[1]); }
    { /* pxor mm2, qword ptr [0x103ce7c8] */ uint32_t A = 0x103ce7c8u; pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_ld64(A)); }
    { /* movq qword ptr [edx - 8], mm2 */ uint32_t A = edx + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    if (edi != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx + 0x10u;
        ebx = ebx + 4u;
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_1030603a;
    }
    eax = eax + 4u;
    edx = edx + 0x10u;
    *out_edx = edx;
    return;
}
