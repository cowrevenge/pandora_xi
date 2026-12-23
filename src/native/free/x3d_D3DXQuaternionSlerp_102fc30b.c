/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc30b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionSlerp_102fc30b.h"
#include "a_atan2_10309f00.h"
#include "a_sin_1030a700.h"
#include "pnx_simd.h"

void x3d_D3DXQuaternionSlerp(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x102fc37au: eax = (*out_eax); in_ebx = machine_ebx; in_esi = machine_esi; goto E_102fc37a;
    case 0x102fc3f6u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102fc3f6;
    default: break;
    }
E_102fc30b:
    { /* femms  */  }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    { /* movd mm0, dword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movq mm1, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[1] = pnx_ld64(A); }
    { /* pfmul mm1, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movq mm2, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = pnx_ld64(A); }
    { /* pfmul mm2, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_ld64(A)); }
    { /* pfadd mm1, mm2 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[2]); }
    { /* pxor mm7, mm7 */ pnx_mm[7] = mmx_pxor(pnx_mm[7], pnx_mm[7]); }
    { /* movd mm4, dword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(16)); pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfsub mm0, mm4 */ pnx_mm[0] = n3d_pfsub(pnx_mm[0], pnx_mm[4]); }
    { /* pfacc mm1, mm1 */ pnx_mm[1] = n3d_pfacc(pnx_mm[1], pnx_mm[1]); }
    { /* pfcmpge mm7, mm1 */ pnx_mm[7] = n3d_pfcmpge(pnx_mm[7], pnx_mm[1]); }
    { /* movq mm6, qword ptr [0x10348568] */ uint32_t A = 0x10348568u; pnx_mm[6] = pnx_ld64(A); }
    { /* pand mm7, qword ptr [0x10348550] */ uint32_t A = 0x10348550u; pnx_mm[7] = mmx_pand(pnx_mm[7], pnx_ld64(A)); }
    { /* pxor mm1, mm7 */ pnx_mm[1] = mmx_pxor(pnx_mm[1], pnx_mm[7]); }
    { /* pfcmpge mm6, mm1 */ pnx_mm[6] = n3d_pfcmpge(pnx_mm[6], pnx_mm[1]); }
    eax = in_eax;
    { /* movd eax, mm6 */ eax = (uint32_t)((uint32_t)pnx_mm[6]); }
    { /* movq mm3, mm1 */ pnx_mm[3] = pnx_mm[1]; }
    { /* pfmul mm3, mm3 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[3]); }
    { /* pfsubr mm3, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[3] = n3d_pfsubr(pnx_mm[3], pnx_ld64(A)); }
    if (eax != 0u)
    {
E_102fc37a:
        { /* pfrsqrt mm4, mm3 */ pnx_mm[4] = n3d_pfrsqrt(pnx_mm[4], pnx_mm[3]); }
        { /* movq mm2, mm4 */ pnx_mm[2] = pnx_mm[4]; }
        { /* movd dword ptr [esp + 0xc], mm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[7]))); }
        { /* pfmul mm2, mm4 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[4]); }
        { /* pfrsqit1 mm3, mm2 */ pnx_mm[3] = n3d_pfrsqit1(pnx_mm[3], pnx_mm[2]); }
        { /* pfrcpit2 mm3, mm4 */ pnx_mm[3] = n3d_pfrcpit2(pnx_mm[3], pnx_mm[4]); }
        { /* pfrcp mm2, mm3 */ pnx_mm[2] = n3d_pfrcp(pnx_mm[2], pnx_mm[3]); }
        { /* movq mm4, mm3 */ pnx_mm[4] = pnx_mm[3]; }
        { /* pfrcpit1 mm4, mm2 */ pnx_mm[4] = n3d_pfrcpit1(pnx_mm[4], pnx_mm[2]); }
        { /* pfrcpit2 mm4, mm2 */ pnx_mm[4] = n3d_pfrcpit2(pnx_mm[4], pnx_mm[2]); }
        { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        { /* movd dword ptr [esp + 4], mm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[3]))); }
        { /* movq mm0, mm1 */ pnx_mm[0] = pnx_mm[1]; }
        { /* movq mm1, mm4 */ pnx_mm[1] = pnx_mm[4]; }
        *out_eax = eax;
        *out_ecx = arg2;
        *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t1 = a_atan2(eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        { /* movd mm1, dword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(16)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* movd dword ptr [esp + 8], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (a_sin(XI_CAST(unsigned char *, in_ecx), eax, 0u, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = machine_ebx;
        t8 = machine_esi;
        { /* movd dword ptr [esp + 0x28], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(16)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        { /* movd mm1, dword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* movd mm0, dword ptr [esp + 8] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
        *out_ebx = t7;
        *out_esi = t8;
        (a_sin(XI_CAST(unsigned char *, in_ecx), eax, 0u, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        { /* movd mm4, dword ptr [esp + 0x28] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(16)); pnx_mm[4] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* movd mm1, dword ptr [esp + 4] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* movd mm7, dword ptr [esp + 0xc] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); pnx_mm[7] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
        { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
    }
E_102fc3f6:
    { /* pxor mm4, mm7 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[7]); }
    { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
    { /* punpckldq mm4, mm4 */ pnx_mm[4] = mmx_punpckldq(pnx_mm[4], pnx_mm[4]); }
    { /* movq mm5, mm0 */ pnx_mm[5] = pnx_mm[0]; }
    { /* movq mm6, mm4 */ pnx_mm[6] = pnx_mm[4]; }
    { /* pfmul mm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_ld64(A)); }
    { /* pfmul mm4, qword ptr [edx] */ uint32_t A = arg3; pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_ld64(A)); }
    { /* pfmul mm5, qword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[5] = n3d_pfmul(pnx_mm[5], pnx_ld64(A)); }
    { /* pfmul mm6, qword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_ld64(A)); }
    { /* pfadd mm0, mm4 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[4]); }
    { /* pfadd mm5, mm6 */ pnx_mm[5] = n3d_pfadd(pnx_mm[5], pnx_mm[6]); }
    { /* movq qword ptr [eax], mm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
    { /* movq qword ptr [eax + 8], mm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[5])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
