/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc5c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionLn_102fc5c5.h"
#include "a_acos_1030a000.h"
#include "a_sin_1030a700.h"
#include "pnx_simd.h"

uint32_t x3d_D3DXQuaternionLn(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    { /* femms  */  }
    { /* movq mm1, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[1] = pnx_ld64(A); }
    { /* movq mm2, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = pnx_ld64(A); }
    { /* movq mm3, mm2 */ pnx_mm[3] = pnx_mm[2]; }
    { /* punpckhdq mm3, mm3 */ pnx_mm[3] = mmx_punpckhdq(pnx_mm[3], pnx_mm[3]); }
    { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
    { /* pfcmpge mm3, qword ptr [0x10348508] */ uint32_t A = 0x10348508u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
    if (ecx == 0u)
    {
        *out_eax = arg1;
        *out_ecx = ecx;
        *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
        t1 = a_acos(0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
        *out_ecx = t2;
        (a_sin(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, &pnx_callee_ebx, &pnx_callee_esi), 0u);
        t4 = (*out_ecx);
        { /* movq mm3, mm0 */ pnx_mm[3] = pnx_mm[0]; }
        { /* pand mm3, qword ptr [0x103484c0] */ uint32_t A = 0x103484c0u; pnx_mm[3] = mmx_pand(pnx_mm[3], pnx_ld64(A)); }
        { /* pfcmpge mm3, qword ptr [0x103484c8] */ uint32_t A = 0x103484c8u; pnx_mm[3] = n3d_pfcmpge(pnx_mm[3], pnx_ld64(A)); }
        ecx = t4;
        { /* movd ecx, mm3 */ ecx = (uint32_t)((uint32_t)pnx_mm[3]); }
        { /* movq mm1, qword ptr [edx] */ uint32_t A = arg2; pnx_mm[1] = pnx_ld64(A); }
        { /* movq mm2, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_mm[2] = pnx_ld64(A); }
        if (ecx != 0u)
        {
            { /* movd mm3, dword ptr [esp] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-12)); pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
            { /* pfrcp mm4, mm0 */ pnx_mm[4] = n3d_pfrcp(pnx_mm[4], pnx_mm[0]); }
            { /* punpckldq mm3, mm3 */ pnx_mm[3] = mmx_punpckldq(pnx_mm[3], pnx_mm[3]); }
            { /* pfrcpit1 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[4]); }
            { /* pfrcpit2 mm0, mm4 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[4]); }
            { /* pfmul mm3, mm0 */ pnx_mm[3] = n3d_pfmul(pnx_mm[3], pnx_mm[0]); }
            { /* pfmul mm1, mm3 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[3]); }
            { /* pfmul mm2, mm3 */ pnx_mm[2] = n3d_pfmul(pnx_mm[2], pnx_mm[3]); }
        }
    }
    { /* pand mm2, qword ptr [0x103484d0] */ uint32_t A = 0x103484d0u; pnx_mm[2] = mmx_pand(pnx_mm[2], pnx_ld64(A)); }
    { /* movq qword ptr [eax], mm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
    { /* movq qword ptr [eax + 8], mm2 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[2])); }
    { /* femms  */  }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = arg2;
    return arg1;
}
