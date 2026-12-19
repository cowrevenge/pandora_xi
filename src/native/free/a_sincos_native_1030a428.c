/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030a428.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "a_sincos_native_1030a428.h"
#include "pnx_simd.h"

uint32_t a_sincos_native(uint32_t in_eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
;

    { /* pxor mm4, mm4 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[4]); }
    { /* movq mm3, qword ptr [0x103ced40] */ uint32_t A = 0x103ced40u; pnx_mm[3] = pnx_ld64(A); }
    { /* pf2id mm2, mm0 */ pnx_mm[2] = n3d_pf2id(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm1, qword ptr [0x103ced18] */ uint32_t A = 0x103ced18u; pnx_mm[1] = pnx_ld64(A); }
    { /* pi2fd mm2, mm2 */ pnx_mm[2] = n3d_pi2fd(pnx_mm[2], pnx_mm[2]); }
    { /* pand mm3, mm0 */ pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_mm[0]); }
    { /* pfsub mm0, mm2 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[2]); }
    { /* pfcmpgt mm0, mm4 */ pnx_mm[0] = n3d_pfcmpgt(pnx_mm[0], pnx_mm[4]); }
    { /* pand mm0, mm1 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[1]); }
    { /* por mm2, mm3 */ pnx_mm[2] = mmx_por(pnx_mm[2], pnx_mm[3]); }
    { /* por mm0, mm3 */ pnx_mm[0] = mmx_por(pnx_mm[0], pnx_mm[3]); }
    { /* pfadd mm0, mm2 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[2]); }
    return in_eax;
    return 0u;
}
