/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ce090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_imdct_simd_102ce090.h"
#include "pnx_simd.h"

uint32_t atrac3_dec_imdct_simd(uint32_t arg1, uint32_t ecx, uint32_t esi, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(in_esi));
    eax = arg1;
L_102ce0a6: ;
    { /* movaps xmm7, xmmword ptr [eax + 0x1b8] */ uint32_t A = eax + 0x1b8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x130], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-384)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x1a8] */ uint32_t A = eax + 0x1a8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x210], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x198] */ uint32_t A = eax + 0x198u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x230], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x188] */ uint32_t A = eax + 0x188u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x1c0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-240)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x178] */ uint32_t A = eax + 0x178u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x160], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-336)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x168] */ uint32_t A = eax + 0x168u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x200], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x158] */ uint32_t A = eax + 0x158u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x180], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-304)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x148] */ uint32_t A = eax + 0x148u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x1e0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-208)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x138] */ uint32_t A = eax + 0x138u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x1a0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-272)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x128] */ uint32_t A = eax + 0x128u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x220], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x118] */ uint32_t A = eax + 0x118u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x140], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-368)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0x108] */ uint32_t A = eax + 0x108u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x150], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-352)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0xf8] */ uint32_t A = eax + 0xf8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x170], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-320)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0xe8] */ uint32_t A = eax + 0xe8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [eax + 0x228] */ uint32_t A = eax + 0x228u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x190], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-288)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0xd8] */ uint32_t A = eax + 0xd8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x1b0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-256)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0xc8] */ uint32_t A = eax + 0xc8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [eax + 0x218] */ uint32_t A = eax + 0x218u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x1d0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-224)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax + 0xb8] */ uint32_t A = eax + 0xb8u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x1f0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [0x103449c0] */ uint32_t A = 0x103449c0u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [eax + 0x208] */ uint32_t A = eax + 0x208u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-528)); pnx_st128(A, pnx_xmm[0]); }
    { /* mulps xmm7, xmm0 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103449b0] */ uint32_t A = 0x103449b0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [eax + 0x1f8] */ uint32_t A = eax + 0x1f8u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x60], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-592)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103449a0] */ uint32_t A = 0x103449a0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [eax + 0x1e8] */ uint32_t A = eax + 0x1e8u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmmword ptr [esp + 0x40], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344990] */ uint32_t A = 0x10344990u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [eax + 0x1d8] */ uint32_t A = eax + 0x1d8u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm0, xmm3 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x20], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344980] */ uint32_t A = 0x10344980u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [eax + 0x1c8] */ uint32_t A = eax + 0x1c8u; pnx_xmm[6] = pnx_ld128(A); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344970] */ uint32_t A = 0x10344970u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xd0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-480)); pnx_st128(A, pnx_xmm[1]); }
    { /* mulps xmm0, xmm5 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[5]); }
    { /* movaps xmmword ptr [esp + 0x90], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-544)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344960] */ uint32_t A = 0x10344960u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xf0], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-448)); pnx_st128(A, pnx_xmm[2]); }
    { /* mulps xmm0, xmm6 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[6]); }
    { /* movaps xmmword ptr [esp + 0x100], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-432)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344950] */ uint32_t A = 0x10344950u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x110], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-416)); pnx_st128(A, pnx_xmm[3]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x130] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-384)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x70], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344940] */ uint32_t A = 0x10344940u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xc0], xmm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-496)); pnx_st128(A, pnx_xmm[4]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x210] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344930] */ uint32_t A = 0x10344930u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xe0], xmm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-464)); pnx_st128(A, pnx_xmm[5]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x230] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x50], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344920] */ uint32_t A = 0x10344920u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x30], xmm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_st128(A, pnx_xmm[6]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x1c0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-240)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x80], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmmword ptr [esp + 0x120], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-400)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344910] */ uint32_t A = 0x10344910u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [0x10344850] */ uint32_t A = 0x10344850u; pnx_xmm[6] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x160] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-336)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x280], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344900] */ uint32_t A = 0x10344900u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [0x10344860] */ uint32_t A = 0x10344860u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x200] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x260], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103448f0] */ uint32_t A = 0x103448f0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm6, xmmword ptr [esp + 0x1f0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0x180] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-304)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm4, xmmword ptr [0x10344870] */ uint32_t A = 0x10344870u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm5, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-224)); pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_ld128(A)); }
    { /* movaps xmm3, xmmword ptr [0x10344880] */ uint32_t A = 0x10344880u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm4, xmmword ptr [esp + 0x1b0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-256)); pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x240], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103448e0] */ uint32_t A = 0x103448e0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [0x10344890] */ uint32_t A = 0x10344890u; pnx_xmm[2] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x1e0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-208)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm3, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-288)); pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_ld128(A)); }
    { /* movaps xmm1, xmmword ptr [0x103448a0] */ uint32_t A = 0x103448a0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm2, xmmword ptr [esp + 0x170] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-320)); pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x270], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103448d0] */ uint32_t A = 0x103448d0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-272)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm1, xmmword ptr [esp + 0x150] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-352)); pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm6, xmm5 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movaps xmmword ptr [esp + 0x250], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103448c0] */ uint32_t A = 0x103448c0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm4 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[4]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x220] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm6, xmm3 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x290], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103448b0] */ uint32_t A = 0x103448b0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x140] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-368)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm6, xmm2 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[2]); }
    { /* addps xmm6, xmm1 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-592)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x290] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x250] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x270] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x240] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x260] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-80)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x280] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x120] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-400)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x100] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-432)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-544)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmm6 */ pnx_xmm[0] = pnx_xmm[6]; }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x120], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-400)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344840] */ uint32_t A = 0x10344840u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-528)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x50], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344830] */ uint32_t A = 0x10344830u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0xd0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-480)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344820] */ uint32_t A = 0x10344820u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0xf0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-448)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x70], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344810] */ uint32_t A = 0x10344810u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [0x103446d0] */ uint32_t A = 0x103446d0u; pnx_xmm[6] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x110] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-416)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x100], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-432)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344800] */ uint32_t A = 0x10344800u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [0x103446e0] */ uint32_t A = 0x103446e0u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-496)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x90], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-544)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103447f0] */ uint32_t A = 0x103447f0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm6, xmmword ptr [esp + 0x1f0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-192)); pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-464)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x10], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103447e0] */ uint32_t A = 0x103447e0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [0x103446f0] */ uint32_t A = 0x103446f0u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x20], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103447d0] */ uint32_t A = 0x103447d0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm5, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-224)); pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0x130] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-384)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x40], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103447c0] */ uint32_t A = 0x103447c0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [0x10344700] */ uint32_t A = 0x10344700u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x210] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-160)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x60], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-592)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103447b0] */ uint32_t A = 0x103447b0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm4, xmmword ptr [esp + 0x1b0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-256)); pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0x230] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x80], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x103447a0] */ uint32_t A = 0x103447a0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [0x10344710] */ uint32_t A = 0x10344710u; pnx_xmm[2] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x1c0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-240)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-528)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344790] */ uint32_t A = 0x10344790u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm3, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-288)); pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0x160] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-336)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xd0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-480)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344780] */ uint32_t A = 0x10344780u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [0x10344720] */ uint32_t A = 0x10344720u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x200] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-176)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xf0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-448)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344770] */ uint32_t A = 0x10344770u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm2, xmmword ptr [esp + 0x170] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-320)); pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0x180] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-304)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0x110], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-416)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344760] */ uint32_t A = 0x10344760u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm1, xmmword ptr [esp + 0x150] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-352)); pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* mulps xmm0, xmmword ptr [esp + 0x1e0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-208)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xc0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-496)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344750] */ uint32_t A = 0x10344750u; pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm5 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[5]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-272)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [esp + 0xe0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-464)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344740] */ uint32_t A = 0x10344740u; pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm4 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[4]); }
    { /* mulps xmm0, xmmword ptr [esp + 0x220] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm6, xmm3 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x10344730] */ uint32_t A = 0x10344730u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x140] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-368)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm6, xmm2 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[2]); }
    { /* addps xmm6, xmm1 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[1]); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-464)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-496)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x110] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-416)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xf0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-448)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xd0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-480)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-528)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-592)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-544)); pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x100] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-432)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm6, xmm0 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmm6 */ pnx_xmm[0] = pnx_xmm[6]; }
    { /* movaps xmm2, xmmword ptr [0x103cb6c0] */ uint32_t A = 0x103cb6c0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x120] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-400)); pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* shufps xmm3, xmm0, 0xff */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[0], 255); }
    { /* shufps xmm4, xmm0, 0xaa */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[0], 170); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmm2, xmmword ptr [0x103cb6b0] */ uint32_t A = 0x103cb6b0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* movaps xmm2, xmmword ptr [0x103cb6a0] */ uint32_t A = 0x103cb6a0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* addps xmm4, xmm3 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* shufps xmm3, xmm0, 0x55 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[0], 85); }
    { /* shufps xmm1, xmm0, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[0], 0); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* addps xmm1, xmm4 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[4]); }
    { /* movups xmmword ptr [eax + 0xb8], xmm1 */ uint32_t A = eax + 0xb8u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103446c0] */ uint32_t A = 0x103446c0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [eax + 0xb8] */ uint32_t A = eax + 0xb8u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [eax + 0xb0] */ uint32_t A = eax + 0xb0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x50], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103446b0] */ uint32_t A = 0x103446b0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0xa8] */ uint32_t A = eax + 0xa8u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103446a0] */ uint32_t A = 0x103446a0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = eax + 0xa0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x70], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344690] */ uint32_t A = 0x10344690u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x98] */ uint32_t A = eax + 0x98u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x100], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-432)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344680] */ uint32_t A = 0x10344680u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [eax + 0x90] */ uint32_t A = eax + 0x90u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x90], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-544)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344670] */ uint32_t A = 0x10344670u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x88] */ uint32_t A = eax + 0x88u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x10], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344660] */ uint32_t A = 0x10344660u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = eax + 0x80u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x20], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344650] */ uint32_t A = 0x10344650u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x78] */ uint32_t A = eax + 0x78u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x40], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344640] */ uint32_t A = 0x10344640u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [eax + 0x70] */ uint32_t A = eax + 0x70u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x60], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-592)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344630] */ uint32_t A = 0x10344630u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x68] */ uint32_t A = eax + 0x68u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x80], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344620] */ uint32_t A = 0x10344620u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-528)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344610] */ uint32_t A = 0x10344610u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = eax + 0x60u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x58] */ uint32_t A = eax + 0x58u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xd0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-480)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10344600] */ uint32_t A = 0x10344600u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [eax + 0x50] */ uint32_t A = eax + 0x50u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xf0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-448)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103445f0] */ uint32_t A = 0x103445f0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x48] */ uint32_t A = eax + 0x48u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x110], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-416)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103445e0] */ uint32_t A = 0x103445e0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = eax + 0x40u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xc0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-496)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103445d0] */ uint32_t A = 0x103445d0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x38] */ uint32_t A = eax + 0x38u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [0x103445a0] */ uint32_t A = 0x103445a0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xe0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-464)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103445c0] */ uint32_t A = 0x103445c0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [0x10344590] */ uint32_t A = 0x10344590u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [eax + 0x30] */ uint32_t A = eax + 0x30u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [0x10344580] */ uint32_t A = 0x10344580u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x30], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103445b0] */ uint32_t A = 0x103445b0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [0x10344570] */ uint32_t A = 0x10344570u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x28] */ uint32_t A = eax + 0x28u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [0x10344560] */ uint32_t A = 0x10344560u; pnx_xmm[6] = pnx_ld128(A); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = eax + 0x20u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [0x10344550] */ uint32_t A = 0x10344550u; pnx_xmm[7] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 0x18] */ uint32_t A = eax + 0x18u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [ecx] */ uint32_t A = eax + 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax + 8] */ uint32_t A = eax + 8u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm6, xmm0 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm7, xmm0 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm6 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[6]); }
    { /* addps xmm7, xmm5 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[5]); }
    { /* addps xmm7, xmm4 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[4]); }
    { /* addps xmm7, xmm3 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[3]); }
    { /* addps xmm7, xmm2 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[2]); }
    { /* addps xmm7, xmm1 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[1]); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-464)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-496)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x110] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-416)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xf0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-448)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xd0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-480)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-528)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-592)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-544)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x100] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-432)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movups xmmword ptr [eax], xmm7 */ uint32_t A = eax; pnx_st128(A, pnx_xmm[7]); }
    if (eax + 0x10u < arg1 + 0x1000u)
    {
        eax = eax + 0x10u;
        goto L_102ce0a6;
    }
    eax = eax + 0x10u;
    *out_edx = arg1 + 0x1000u;
    return eax;
}
