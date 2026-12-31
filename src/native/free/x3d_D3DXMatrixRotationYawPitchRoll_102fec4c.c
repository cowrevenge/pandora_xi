/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fec4c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixRotationYawPitchRoll_102fec4c.h"
#include "a_cos_1030a5e0.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXMatrixRotationYawPitchRoll(unsigned char *self, uint32_t arg1, uint32_t eax, uint32_t ebp, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* movq mm0, qword ptr [0x10348510] */ uint32_t A = 0x10348510u; pnx_mm[0] = pnx_ld64(A); }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, qword ptr [ebp + 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(16)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [ebp + 0xc] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x18], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    t1 = a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = machine_ebx;
    t5 = machine_esi;
    { /* movq qword ptr [esp + 8], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-44)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
    *out_ebx = t4;
    *out_esi = t5;
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t6 = a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = machine_ebx;
    t10 = machine_esi;
    { /* movq qword ptr [esp + 0x10], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-36)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esp + 0x18] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); pnx_mm[0] = pnx_ld64(A); }
    *out_ebx = t9;
    *out_esi = t10;
    *out_edx = t8;
    a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    { /* movq mm1, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-44)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-36)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [0x103484a0] */ uint32_t A = 0x103484a0u; pnx_mm[7] = pnx_ld64(A); }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* movq mm4, mm0 */ pnx_mm[4] = pnx_mm[0]; }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* punpckhdq mm5, mm5 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[5]); }
    { /* pxor mm0, mm7 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[7]); }
    { /* psrlq mm7, 0x20 */ pnx_mm[7] = mmx_psrlq(pnx_mm[7], (uint64_t)0x20u); }
    { /* movq mm6, mm2 */ pnx_mm[6] = pnx_mm[2]; }
    { /* punpckldq mm2, mm2 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[2]); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* pxor mm5, mm7 */ pnx_mm[5] = mmx_pxor(pnx_mm[5], pnx_mm[7]); }
    { /* pfmul mm0, mm6 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[6]); }
    { /* pfmul mm3, mm2 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[2]); }
    { /* pfmul mm4, mm2 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[2]); }
    { /* pfmul mm5, mm6 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[6]); }
    { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
    { /* punpckhdq mm7, mm7 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[7]); }
    { /* punpckldq mm7, mm1 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    { /* pfmul mm3, mm7 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[7]); }
    { /* pfmul mm4, mm7 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[7]); }
    { /* pfmul mm5, mm1 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[1]); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* pfadd mm3, mm5 */ pnx_mm[3] = n3d_pfadd(pnx_mm[3], pnx_mm[5]); }
    { /* movq qword ptr [ebp - 0x10], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [ebp - 8], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* movq mm0, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); pnx_mm[0] = pnx_ld64(A); }
    { /* movq mm1, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, mm0 */ pnx_mm[2] = pnx_mm[0]; }
    { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
    { /* pfadd mm0, mm0 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[0]); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* movq mm7, mm1 */ pnx_mm[7] = pnx_mm[1]; }
    { /* pfadd mm1, mm1 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[1]); }
    { /* punpckhdq mm2, mm2 */ pnx_mm[2] = mmx_punpckhdq(pnx_mm[2], pnx_mm[2]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* punpckhdq mm4, mm4 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[4]); }
    { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
    { /* punpckldq mm1, mm0 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[0]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* pfmul mm5, mm4 */ pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_mm[4]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
    { /* pfmul mm1, mm2 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[2]); }
    { /* pxor mm0, mm0 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[0]); }
    { /* pfmul mm6, mm4 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[4]); }
    { /* movq mm2, mm1 */ pnx_mm[2] = pnx_mm[1]; }
    { /* punpckhdq mm1, mm7 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[7]); }
    { /* punpckldq mm7, mm7 */ pnx_mm[7] = mmx_punpckldq(pnx_mm[7], pnx_mm[7]); }
    { /* punpckldq mm6, mm6 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x30], mm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* pfadd mm7, mm3 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[3]); }
    { /* pfacc mm3, mm3 */ pnx_mm[3] = n3d_pfacc(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm4, mm1 */ pnx_mm[4] = pnx_mm[1]; }
    { /* punpckhdq mm6, mm5 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[5]); }
    { /* pfsubr mm3, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[3] = n3d_pfsubr(pnx_mm[3], pnx_ld64(A)); }
    { /* pfsubr mm7, qword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[7] = n3d_pfsubr(pnx_mm[7], pnx_ld64(A)); }
    { /* punpckldq mm3, mm0 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[0]); }
    { /* pfadd mm1, mm6 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x28], mm3 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* pfsub mm4, mm6 */ pnx_mm[4] = n3d_pfsub(pnx_mm[4], pnx_mm[6]); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* pfadd mm2, mm5 */ pnx_mm[2] = n3d_pfadd(pnx_mm[2], pnx_mm[5]); }
    { /* pfsub mm3, mm5 */ pnx_mm[3] = n3d_pfsub(pnx_mm[3], pnx_mm[5]); }
    { /* movq mm5, mm4 */ pnx_mm[5] = pnx_mm[4]; }
    { /* punpckldq mm2, mm0 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[0]); }
    { /* movq mm6, mm1 */ pnx_mm[6] = pnx_mm[1]; }
    { /* punpckldq mm4, mm7 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[7]); }
    { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
    { /* movq qword ptr [eax + 0x18], mm2 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* punpckhdq mm5, mm0 */ pnx_mm[5] = mmx_punpckhdq(pnx_mm[5], pnx_mm[0]); }
    { /* punpckldq mm0, dword ptr [0x10348480] */ uint32_t A = 0x10348480u; pnx_mm[0] = mmx_punpckldq(pnx_mm[0], (uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0))); }
    { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* punpckhdq mm6, mm6 */ pnx_mm[6] = mmx_punpckhdq(pnx_mm[6], pnx_mm[6]); }
    { /* movq qword ptr [eax + 0x10], mm4 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[4])); }
    { /* punpckhdq mm7, mm1 */ pnx_mm[7] = mmx_punpckhdq(pnx_mm[7], pnx_mm[1]); }
    { /* punpckldq mm6, mm3 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[3]); }
    { /* movq qword ptr [eax], mm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[7])); }
    { /* movq qword ptr [eax + 0x20], mm6 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[6])); }
    { /* movq qword ptr [eax + 0x38], mm0 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return arg1;
}
