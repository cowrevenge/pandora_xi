/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030a81b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "a_tan_native_1030a81b.h"
#include "pnx_simd.h"

uint32_t a_tan_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_esi, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1030a84eu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; in_esi = machine_esi; goto E_1030a84e;
    case 0x1030a860u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); ebx = in_ebx; esi = machine_esi; goto E_1030a860;
    case 0x1030a8b9u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = machine_esi; goto E_1030a8b9;
    case 0x1030a8bdu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = machine_esi; goto E_1030a8bd;
    case 0x1030a92bu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = machine_esi; goto E_1030a92b;
    case 0x1030a931u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = machine_esi; goto E_1030a931;
    case 0x1030a937u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = machine_esi; goto E_1030a937;
    default: break;
    }
E_1030a81b:
    eax = in_eax;
    { /* movd eax, mm0 */ eax = (uint32_t)((uint32_t)pnx_mm[0]); }
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* movd mm3, dword ptr [0x103ced9c] */ uint32_t A = 0x103ced9cu; pnx_mm[3] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pand mm0, mm3 */ pnx_mm[0] = mmx_pand(pnx_mm[0], pnx_mm[3]); }
    t1 = (XI_GLOBAL(uint32_t, 0x103cee54u));
    { /* movd mm2, dword ptr [0x103cee50] */ uint32_t A = 0x103cee50u; pnx_mm[2] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    if ((int32_t)(eax ^ (eax & 0x80000000u)) < (int32_t)t1)
    {
        edx = eax >> 0x1fu;
        ebx = eax & 0x80000000u;
        eax = eax ^ (eax & 0x80000000u);
E_1030a860:
        { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
        { /* pfmul mm0, mm2 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[2]); }
        { /* movq mm3, qword ptr [0x103ced60] */ uint32_t A = 0x103ced60u; pnx_mm[3] = pnx_ld64(A); }
        { /* pf2id mm0, mm0 */ pnx_mm[0] = n3d_pf2id(pnx_mm[0], pnx_mm[0]); }
        { /* movq mm7, qword ptr [0x103ced68] */ uint32_t A = 0x103ced68u; pnx_mm[7] = pnx_ld64(A); }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        { /* movd ecx, mm0 */ ecx = (uint32_t)((uint32_t)pnx_mm[0]); }
        { /* pi2fd mm0, mm0 */ pnx_mm[0] = n3d_pi2fd(pnx_mm[0], pnx_mm[0]); }
        { /* movq mm6, qword ptr [0x103ced78] */ uint32_t A = 0x103ced78u; pnx_mm[6] = pnx_ld64(A); }
        { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
        { /* movq mm5, qword ptr [0x103ced18] */ uint32_t A = 0x103ced18u; pnx_mm[5] = pnx_ld64(A); }
        { /* pfmul mm0, mm3 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[3]); }
        { /* movq mm3, qword ptr [0x103ced70] */ uint32_t A = 0x103ced70u; pnx_mm[3] = pnx_ld64(A); }
        { /* pfadd mm1, mm0 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[0]); }
        { /* punpckhdq mm0, mm0 */ pnx_mm[0] = mmx_punpckhdq(pnx_mm[0], pnx_mm[0]); }
        { /* pfadd mm1, mm0 */ pnx_mm[1] = n3d_pfadd(pnx_mm[1], pnx_mm[0]); }
        { /* punpckldq mm1, mm1 */ pnx_mm[1] = mmx_punpckldq(pnx_mm[1], pnx_mm[1]); }
        if (!(ecx & 1u))
        {
            edx = edx ^ ecx >> 2u;
        }
        else
        {
            edx = edx ^ ecx >> 2u;
E_1030a8b9:
            { /* pfsubr mm1, mm3 */ pnx_mm[1] = n3d_pfsubr(pnx_mm[1], pnx_mm[3]); }
        }
E_1030a8bd:
        { /* movq mm2, mm5 */ pnx_mm[2] = pnx_mm[5]; }
        { /* punpckldq mm2, mm1 */ pnx_mm[2] = mmx_punpckldq(pnx_mm[2], pnx_mm[1]); }
        { /* pfmul mm1, mm1 */ pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_mm[1]); }
        { /* movq mm4, qword ptr [0x103ced80] */ uint32_t A = 0x103ced80u; pnx_mm[4] = pnx_ld64(A); }
        { /* pfmul mm7, mm1 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[1]); }
        { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
        { /* pfadd mm7, mm5 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[5]); }
        { /* pfmul mm4, mm1 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[1]); }
        { /* pfmul mm7, mm6 */ pnx_mm[7] = n3d_pfmul(pnx_mm[7], pnx_mm[6]); }
        { /* movq mm6, qword ptr [0x103ced88] */ uint32_t A = 0x103ced88u; pnx_mm[6] = pnx_ld64(A); }
        { /* pfadd mm7, mm5 */ pnx_mm[7] = n3d_pfadd(pnx_mm[7], pnx_mm[5]); }
        { /* pfmul mm6, mm1 */ pnx_mm[6] = n3d_pfmul(pnx_mm[6], pnx_mm[1]); }
        { /* pfmul mm4, mm7 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[7]); }
        t2 = edx;
        edx = t2 << 0x1fu;
        { /* movd mm0, edx */ pnx_mm[0] = (uint64_t)(uint32_t)edx; }
        { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
        { /* punpckldq mm6, mm5 */ pnx_mm[6] = mmx_punpckldq(pnx_mm[6], pnx_mm[5]); }
        { /* psrlq mm5, 0x20 */ pnx_mm[5] = mmx_psrlq(pnx_mm[5], (uint64_t)0x20u); }
        { /* pfmul mm4, mm6 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[6]); }
        { /* punpckldq mm0, mm0 */ pnx_mm[0] = mmx_punpckldq(pnx_mm[0], pnx_mm[0]); }
        t3 = ebx;
        ebx = t3 ^ ecx >> 1u << 0x1fu;
        { /* movd mm1, ebx */ pnx_mm[1] = (uint64_t)(uint32_t)ebx; }
        { /* pfadd mm4, mm5 */ pnx_mm[4] = n3d_pfadd(pnx_mm[4], pnx_mm[5]); }
        { /* pfmul mm4, mm2 */ pnx_mm[4] = n3d_pfmul(pnx_mm[4], pnx_mm[2]); }
        if (!((ecx ^ ecx >> 1u) & 1u))
        {
            esi = ecx >> 1u << 0x1fu;
        }
        else
        {
            esi = ecx >> 1u << 0x1fu;
E_1030a92b:
            { /* punpckldq mm5, mm4 */ pnx_mm[5] = mmx_punpckldq(pnx_mm[5], pnx_mm[4]); }
            { /* punpckhdq mm4, mm5 */ pnx_mm[4] = mmx_punpckhdq(pnx_mm[4], pnx_mm[5]); }
        }
E_1030a931:
        { /* pxor mm4, mm1 */ pnx_mm[4] = mmx_pxor(pnx_mm[4], pnx_mm[1]); }
        { /* pxor mm0, mm4 */ pnx_mm[0] = mmx_pxor(pnx_mm[0], pnx_mm[4]); }
    }
    else
    {
        edx = eax >> 0x1fu;
        ebx = eax & 0x80000000u;
        eax = eax ^ (eax & 0x80000000u);
E_1030a84e:
        { /* movd mm0, dword ptr [0x103ceda8] */ uint32_t A = 0x103ceda8u; pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
        esi = in_esi;
    }
E_1030a937:
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfrcp mm2, mm0 */ pnx_mm[2] = n3d_pfrcp(pnx_mm[2], pnx_mm[0]); }
    { /* punpckhdq mm1, mm1 */ pnx_mm[1] = mmx_punpckhdq(pnx_mm[1], pnx_mm[1]); }
    { /* pfrcpit1 mm0, mm2 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[2]); }
    { /* pfrcpit2 mm0, mm2 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[2]); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = edx;
    return eax;
    return eax;
}
