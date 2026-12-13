/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030a000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "a_acos_1030a000.h"
#include "pnx_simd.h"

uint32_t a_acos(uint32_t in_eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movd mm6, dword ptr [0x103ced98] */ uint32_t A = 0x103ced98u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm7, dword ptr [0x103ced9c] */ uint32_t A = 0x103ced9cu; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm4, dword ptr [0x103cedac] */ uint32_t A = 0x103cedacu; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pand mm6, mm0 */ pnx_mm[6] = mmx_pand(pnx_mm[6], pnx_mm[0]); }
    { /* movd mm5, dword ptr [0x103ceda8] */ uint32_t A = 0x103ceda8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pand mm0, mm7 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[7]); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* pcmpgtd mm3, mm5 */ pnx_mm[3] = mmx_pcmpgtd(pnx_mm[3], pnx_mm[5]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* movd mm2, dword ptr [0x103cede0] */ uint32_t A = 0x103cede0u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsubr mm0, mm4 */ pnx_mm[0] = n3d_pfsubr(pnx_mm[0], pnx_mm[4]); }
    { /* pfrsqrt mm7, mm0 */ pnx_mm[7] = n3d_pfrsqrt(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm1, mm7 */ pnx_mm[1] = pnx_mm[7]; }
    { /* pfmul mm7, mm7 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[7]); }
    { /* pcmpgtd mm2, mm5 */ pnx_mm[2] = mmx_pcmpgtd(pnx_mm[2], pnx_mm[5]); }
    { /* pfrsqit1 mm7, mm0 */ pnx_mm[7] = n3d_pfrsqit1(pnx_mm[7], pnx_mm[0]); }
    { /* movd mm4, dword ptr [0x103cedf0] */ uint32_t A = 0x103cedf0u; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit2 mm7, mm1 */ pnx_mm[7] = n3d_pfrcpit2(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm7, mm0 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[0]); }
    { /* movq mm0, mm2 */ pnx_mm[0] = pnx_mm[2]; }
    { /* pand mm5, mm2 */ pnx_mm[5] = mmx_pand(pnx_mm[5], pnx_mm[2]); }
    { /* pandn mm0, mm7 */ pnx_mm[0] = mmx_pandn(pnx_mm[0], pnx_mm[7]); }
    { /* movd mm7, dword ptr [0x103cede8] */ uint32_t A = 0x103cede8u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* por mm0, mm5 */ pnx_mm[0] = mmx_por(pnx_mm[0], pnx_mm[5]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* movd mm5, dword ptr [0x103cede4] */ uint32_t A = 0x103cede4u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm7, mm0 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[0]); }
    { /* pfadd mm4, mm0 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[0]); }
    { /* pfadd mm7, mm5 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[5]); }
    { /* movd mm5, dword ptr [0x103cedec] */ uint32_t A = 0x103cedecu; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm7, mm0 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[0]); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* pfadd mm0, mm5 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[5]); }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
    { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
    { /* movd mm5, dword ptr [0x103cedf8] */ uint32_t A = 0x103cedf8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
    { /* pfmul mm0, mm7 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[7]); }
    { /* movq mm4, mm2 */ pnx_mm[4] = pnx_mm[2]; }
    { /* pandn mm2, mm5 */ pnx_mm[2] = mmx_pandn(pnx_mm[2], pnx_mm[5]); }
    { /* movd mm5, dword ptr [0x103cedf4] */ uint32_t A = 0x103cedf4u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm7, mm4 */ pnx_mm[7] = pnx_mm[4]; }
    { /* pxor mm2, mm6 */ pnx_mm[2] = mmx_pxor(pnx_mm[2], pnx_mm[6]); }
    { /* pfadd mm1, mm0 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[0]); }
    { /* movd mm0, dword ptr [0x103cedb4] */ uint32_t A = 0x103cedb4u; pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm2, mm5 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[5]); }
    { /* pslld mm7, 0x1f */ pnx_mm[7] = mmx_pslld(pnx_mm[7], (uint64_t)0x1Fu); }
    { /* pandn mm4, mm1 */ pnx_mm[4] = mmx_pandn(pnx_mm[4], pnx_mm[1]); }
    { /* pxor mm7, mm6 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[6]); }
    { /* pfadd mm1, mm4 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[4]); }
    { /* pand mm0, mm3 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[3]); }
    { /* por mm1, mm7 */ pnx_mm[1] = mmx_por(pnx_mm[1], pnx_mm[7]); }
    { /* pfadd mm2, mm1 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[1]); }
    { /* pandn mm3, mm2 */ pnx_mm[3] = mmx_pandn(pnx_mm[3], pnx_mm[2]); }
    { /* por mm0, mm3 */ pnx_mm[0] = mmx_por(pnx_mm[0], pnx_mm[3]); }
    return in_eax;
    return 0u;
}
