/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030a320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "a_exp_1030a320.h"
#include "pnx_simd.h"

uint32_t a_exp(uint32_t in_eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movd mm4, dword ptr [0x103cedfc] */ uint32_t A = 0x103cedfcu; pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm6, mm0 */ pnx_mm[6] = pnx_mm[0]; }
    { /* movd mm1, dword ptr [0x103cee00] */ uint32_t A = 0x103cee00u; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* movd mm3, dword ptr [0x103ced98] */ uint32_t A = 0x103ced98u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm4, mm0 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[0]); }
    { /* pfcmpge mm6, mm1 */ pnx_mm[6] = n3d_pfcmpge(pnx_mm[6], pnx_mm[1]); }
    { /* movd mm1, dword ptr [0x103cedac] */ uint32_t A = 0x103cedacu; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pand mm3, mm0 */ pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_mm[0]); }
    { /* movd mm2, dword ptr [0x103cee04] */ uint32_t A = 0x103cee04u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* por mm3, mm1 */ pnx_mm[3] = mmx_por(pnx_mm[3], pnx_mm[1]); }
    { /* movd mm7, dword ptr [0x103cee08] */ uint32_t A = 0x103cee08u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm4, mm3 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[3]); }
    { /* movd mm1, dword ptr [0x103cee0c] */ uint32_t A = 0x103cee0cu; pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pf2id mm4, mm4 */ pnx_mm[4] = n3d_pf2id(pnx_mm[4], pnx_mm[4]); }
    { /* pfcmpge mm5, mm2 */ pnx_mm[5] = n3d_pfcmpge(pnx_mm[5], pnx_mm[2]); }
    { /* pi2fd mm3, mm4 */ pnx_mm[3] = n3d_pi2fd(pnx_mm[3], pnx_mm[4]); }
    { /* pfmul mm7, mm3 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[3]); }
    { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
    { /* movd mm3, dword ptr [0x103cedc4] */ uint32_t A = 0x103cedc4u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm0, mm7 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[7]); }
    { /* movd mm7, dword ptr [0x103cedc0] */ uint32_t A = 0x103cedc0u; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm0, mm1 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[1]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* pfadd mm0, mm3 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[3]); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfmul mm2, mm7 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[7]); }
    { /* movd mm7, dword ptr [0x103cedbc] */ uint32_t A = 0x103cedbcu; pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm2, mm7 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[7]); }
    { /* pfmul mm2, mm1 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[1]); }
    { /* pfsub mm0, mm2 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[2]); }
    { /* pfrcp mm1, mm0 */ pnx_mm[1] = n3d_pfrcp(pnx_mm[1], pnx_mm[0]); }
    { /* pfrcpit1 mm0, mm1 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[1]); }
    { /* pfadd mm2, mm2 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[2]); }
    { /* movd mm3, dword ptr [0x103ceda8] */ uint32_t A = 0x103ceda8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcpit2 mm0, mm1 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[1]); }
    { /* pslld mm4, 0x17 */ pnx_mm[4] = mmx_pslld(pnx_mm[4], (uint64_t)0x17u); }
    { /* pfmul mm2, mm0 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[0]); }
    { /* movd mm0, dword ptr [0x103cee48] */ uint32_t A = 0x103cee48u; pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm2, mm3 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[3]); }
    { /* pand mm0, mm6 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[6]); }
    { /* paddd mm2, mm4 */ pnx_mm[2] = mmx_paddd(pnx_mm[2], pnx_mm[4]); }
    { /* pand mm2, mm5 */ pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_mm[5]); }
    { /* pandn mm6, mm2 */ pnx_mm[6] = mmx_pandn(pnx_mm[6], pnx_mm[2]); }
    { /* por mm0, mm2 */ pnx_mm[0] = mmx_por(pnx_mm[0], pnx_mm[2]); }
    return in_eax;
    return 0u;
}
