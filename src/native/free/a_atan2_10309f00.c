/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10309f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "a_atan2_10309f00.h"
#include "pnx_simd.h"

uint32_t a_atan2(uint32_t in_eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movd mm7, dword ptr [0x103ced98] */ uint32_t A = 0x103ced98u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm6, dword ptr [0x103ced98] */ uint32_t A = 0x103ced98u; pnx_mm[6] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm5, dword ptr [0x103ced9c] */ uint32_t A = 0x103ced9cu; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pand mm7, mm0 */ pnx_mm[7] = mmx_pand(pnx_mm[7], pnx_mm[0]); }
    { /* pand mm6, mm1 */ pnx_mm[6] = mmx_pand(pnx_mm[6], pnx_mm[1]); }
    { /* psrld mm7, 1 */ pnx_mm[7] = mmx_psrld(pnx_mm[7], (uint64_t)0x1u); }
    { /* por mm7, mm6 */ pnx_mm[7] = mmx_por(pnx_mm[7], pnx_mm[6]); }
    { /* pand mm1, mm5 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[5]); }
    { /* pand mm0, mm5 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[5]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* pcmpgtd mm6, mm0 */ pnx_mm[6] = mmx_pcmpgtd(pnx_mm[6], pnx_mm[0]); }
    { /* pfmax mm0, mm1 */ pnx_mm[0] = n3d_pfmax(pnx_mm[0], pnx_mm[1]); }
    { /* pslld mm6, 0x1f */ pnx_mm[6] = mmx_pslld(pnx_mm[6], (uint64_t)0x1Fu); }
    { /* pfmin mm1, mm2 */ pnx_mm[1] = n3d_pfmin(pnx_mm[1], pnx_mm[2]); }
    { /* pfrcp mm2, mm0 */ pnx_mm[2] = n3d_pfrcp(pnx_mm[2], pnx_mm[0]); }
    { /* movd mm5, dword ptr [0x103cedd8] */ uint32_t A = 0x103cedd8u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit1 mm0, mm2 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[2]); }
    { /* movd mm4, dword ptr [0x103ceddc] */ uint32_t A = 0x103ceddcu; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit2 mm0, mm2 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[2]); }
    { /* movd mm3, dword ptr [0x103cedd0] */ uint32_t A = 0x103cedd0u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfadd mm3, mm0 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[0]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* movd mm2, dword ptr [0x103cedcc] */ uint32_t A = 0x103cedccu; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* movd mm5, dword ptr [0x103cedd4] */ uint32_t A = 0x103cedd4u; pnx_mm[5] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* movd mm2, dword ptr [0x103cedc8] */ uint32_t A = 0x103cedc8u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
    { /* pfadd mm3, mm2 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[2]); }
    { /* pfmul mm0, mm4 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[4]); }
    { /* movq mm4, mm7 */ pnx_mm[4] = pnx_mm[7]; }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    { /* pfrcp mm5, mm3 */ pnx_mm[5] = n3d_pfrcp(pnx_mm[5], pnx_mm[3]); }
    { /* pslld mm7, 1 */ pnx_mm[7] = mmx_pslld(pnx_mm[7], (uint64_t)0x1u); }
    { /* pfrcpit1 mm3, mm5 */ pnx_mm[3] = n3d_pfrcpit1(pnx_mm[3], pnx_mm[5]); }
    { /* pfrcpit2 mm3, mm5 */ pnx_mm[3] = n3d_pfrcpit2(pnx_mm[3], pnx_mm[5]); }
    { /* movq mm5, mm7 */ pnx_mm[5] = pnx_mm[7]; }
    { /* pxor mm7, mm6 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[6]); }
    { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
    { /* movd mm3, dword ptr [0x103cedf8] */ uint32_t A = 0x103cedf8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pxor mm5, mm3 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[3]); }
    { /* psrad mm6, 0x1f */ pnx_mm[6] = mmx_psrad(pnx_mm[6], (uint64_t)0x1Fu); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* pandn mm6, mm5 */ pnx_mm[6] = mmx_pandn(pnx_mm[6], pnx_mm[5]); }
    { /* movd mm1, dword ptr [0x103ced98] */ uint32_t A = 0x103ced98u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm6, mm3 */ pnx_mm[6] = n3d_pfsub(pnx_mm[6], pnx_mm[3]); }
    { /* por mm0, mm7 */ pnx_mm[0] = mmx_por(pnx_mm[0], pnx_mm[7]); }
    { /* pand mm1, mm4 */ pnx_mm[1] = mmx_pand(pnx_mm[1], pnx_mm[4]); }
    { /* pfadd mm0, mm6 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[6]); }
    { /* por mm0, mm1 */ pnx_mm[0] = mmx_por(pnx_mm[0], pnx_mm[1]); }
    return in_eax;
    return 0u;
}
