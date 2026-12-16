/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fad98.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXPlaneFromPoints_a_native_102fad98.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXPlaneFromPoints_a_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
    switch (pnx_entry)
    {
    case 0x102fadb1u: cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102fadb1;
    case 0x102fade2u: cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102fade2;
    case 0x102fadf4u: cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102fadf4;
    default: break;
    }
E_102fad98:
E_102fadb1:
    { /* movss xmm0, dword ptr [edx] */ uint32_t A = arg2; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm5, dword ptr [edx + 4] */ uint32_t A = arg2 + 4u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [0x109fa198] */ uint32_t A = 0x109fa198u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* mulss xmm2, xmm2 */ pnx_xmm[2] = sse_mulss(pnx_xmm[2], pnx_xmm[2]); }
    { /* movaps xmm3, xmm5 */ pnx_xmm[3] = pnx_xmm[5]; }
    { /* mulss xmm3, xmm3 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[3]); }
    { /* addss xmm2, xmm3 */ pnx_xmm[2] = sse_addss(pnx_xmm[2], pnx_xmm[3]); }
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) < 0x18u;
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ 0x18u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) == 0x10u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ 0x18u) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))) >> 0x1fu;
    { /* comiss xmm1, xmm2 */ { const float x = pnx_xmm[1].f[0], y = pnx_xmm[2].f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    if (cf || zf) goto L_102fadf4;
E_102fade2:
    { /* xorps xmm0, xmm0 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movss dword ptr [eax], xmm0 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movss dword ptr [eax + 4], xmm0 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg2;
    return arg1;
L_102fadf4: ;
E_102fadf4:
    { /* movss xmm1, dword ptr [0x109fa1a0] */ uint32_t A = 0x109fa1a0u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [0x109fa19c] */ uint32_t A = 0x109fa19cu; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm4, xmm2 */ pnx_xmm[4] = pnx_xmm[2]; }
    { /* rsqrtss xmm2, xmm2 */ pnx_xmm[2] = sse_rsqrtss(pnx_xmm[2], pnx_xmm[2]); }
    { /* mulss xmm4, xmm2 */ pnx_xmm[4] = sse_mulss(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulss xmm3, xmm2 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[2]); }
    { /* mulss xmm4, xmm2 */ pnx_xmm[4] = sse_mulss(pnx_xmm[4], pnx_xmm[2]); }
    { /* subss xmm1, xmm4 */ pnx_xmm[1] = sse_subss(pnx_xmm[1], pnx_xmm[4]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm0, xmm3 */ pnx_xmm[0] = pnx_xmm[3]; }
    { /* mulss xmm0, xmm1 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulss xmm1, xmm2 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[2]); }
    { /* movss dword ptr [eax], xmm1 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    { /* mulss xmm0, xmm5 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[5]); }
    { /* movss dword ptr [eax + 4], xmm0 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg2;
    return arg1;
    return 0u;
}
