/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070740_10070740.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_10070740(uint32_t arg1, uint32_t esi, uint32_t in_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    { /* femms  */  }
    { /* movd mm0, dword ptr [esp + 0xc] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (8)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movq mm2, qword ptr [esi] */ uint32_t A = arg1; pnx_mm[2] = pnx_ld64(A); }
    { /* psllq mm1, 0x20 */ pnx_mm[1] = mmx_psllq(pnx_mm[1], (uint64_t)0x20u); }
    { /* por mm1, mm0 */ pnx_mm[1] = mmx_por(pnx_mm[1], pnx_mm[0]); }
    { /* movd mm3, dword ptr [esi + 8] */ uint32_t A = arg1 + 8u; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
    { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
    { /* movq qword ptr [esi], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movd dword ptr [esi + 8], mm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* femms  */  }
    return arg1;
    return 0u;
}
