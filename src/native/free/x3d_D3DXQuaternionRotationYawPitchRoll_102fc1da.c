/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc1da.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionRotationYawPitchRoll_102fc1da.h"
#include "a_cos_1030a5e0.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXQuaternionRotationYawPitchRoll(unsigned char *self, uint32_t arg1, uint32_t eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    { /* femms  */  }
    { /* movq mm0, qword ptr [0x10348510] */ uint32_t A = 0x10348510u; pnx_mm[0] = pnx_ld64(A); }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, qword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(16)); pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm1, qword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq qword ptr [esp + 0x10], mm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = machine_ebx;
    t5 = machine_esi;
    { /* movq qword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[0] = pnx_ld64(A); }
    { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
    *out_ebx = t4;
    *out_esi = t5;
    *out_ecx = t2;
    *out_edx = t3;
    t6 = a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = machine_ebx;
    t10 = machine_esi;
    { /* movq qword ptr [esp + 8], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq mm0, qword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[0] = pnx_ld64(A); }
    *out_ebx = t9;
    *out_esi = t10;
    *out_edx = t8;
    a_cos(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    { /* movq mm1, qword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm7, qword ptr [0x10348500] */ uint32_t A = 0x10348500u; pnx_mm[7] = pnx_ld64(A); }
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
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[3])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return arg1;
}
