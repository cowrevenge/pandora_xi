/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f0a0_1006f0a0.h"
#include "CMoProcessor_CMoProcessor_TransposeInPlace_1006d3e0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f0a0(uint32_t pnx_entry, struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1006f0bdu: ecx = (*out_ecx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006f0bd;
    case 0x1006f0d0u: ecx = (*out_ecx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006f0d0;
    case 0x1006f0d4u: ecx = (*out_ecx); self = XI_CAST(struct CMoProcessor *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1006f0d4;
    default: break;
    }
E_1006f0a0:
    if (arg1 != arg_0xc)
    {
        esi = arg_0xc;
E_1006f0d0:
        arg_0xc = (uint32_t)(esi);
    }
    else
    {
        esi = arg_0xc;
E_1006f0bd:
        arg_0xc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xae0u);
        edi = (uint32_t)(uintptr_t)(self) + 0xae0u;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
E_1006f0d4:
    *out_eax = (uint32_t)(uintptr_t)(self) + 0xaa0u;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (188))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xaa0u)), (uint32_t)(uintptr_t)(arg2));
    t3 = (*out_edx);
    t4 = arg_0xc;
    { /* movaps xmm4, xmmword ptr [ecx] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [ecx + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [ecx + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [ecx + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movss xmm0, dword ptr [esi] */ uint32_t A = t4; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [esi + 0x10] */ uint32_t A = t4 + 0x10u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [esi + 0x20] */ uint32_t A = t4 + 0x20u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [esi + 0x30] */ uint32_t A = t4 + 0x30u; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm3, xmm7 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[7]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmmword ptr [edi], xmm0 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[0]); }
    { /* movss xmm0, dword ptr [esi + 4] */ uint32_t A = t4 + 4u; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [esi + 0x14] */ uint32_t A = t4 + 0x14u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [esi + 0x24] */ uint32_t A = t4 + 0x24u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [esi + 0x34] */ uint32_t A = t4 + 0x34u; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm3, xmm7 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[7]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmmword ptr [edi + 0x10], xmm0 */ uint32_t A = arg1 + 0x10u; pnx_st128(A, pnx_xmm[0]); }
    { /* movss xmm0, dword ptr [esi + 8] */ uint32_t A = t4 + 8u; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [esi + 0x18] */ uint32_t A = t4 + 0x18u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [esi + 0x28] */ uint32_t A = t4 + 0x28u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [esi + 0x38] */ uint32_t A = t4 + 0x38u; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm3, xmm7 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[7]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmmword ptr [edi + 0x20], xmm0 */ uint32_t A = arg1 + 0x20u; pnx_st128(A, pnx_xmm[0]); }
    { /* movss xmm0, dword ptr [esi + 0xc] */ uint32_t A = t4 + 0xcu; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [esi + 0x1c] */ uint32_t A = t4 + 0x1cu; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [esi + 0x2c] */ uint32_t A = t4 + 0x2cu; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [esi + 0x3c] */ uint32_t A = t4 + 0x3cu; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm3, xmm7 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[7]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmmword ptr [edi + 0x30], xmm0 */ uint32_t A = arg1 + 0x30u; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = t3;
    (CMoProcessor_CMoProcessor_TransposeInPlace(arg1, arg1), 0u);
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return arg1;
    return 0u;
}
