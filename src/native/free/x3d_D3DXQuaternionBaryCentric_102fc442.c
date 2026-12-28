/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc442.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionBaryCentric_102fc442.h"
#include "pnx_simd.h"
#include "x3d_D3DXQuaternionSlerp_102fc30b.h"

uint32_t x3d_D3DXQuaternionBaryCentric(uint32_t pnx_entry, unsigned char *self, uint32_t ebp, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax = (*out_eax);
    uint32_t ebx = in_ebx;
    uint32_t ecx = (*out_ecx);
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-40);
;
    switch (pnx_entry)
    {
    case 0x102fc475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = in_ebx; esi = in_esi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102fc475;
    case 0x102fc488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = in_ebx; esi = in_esi; goto E_102fc488;
    case 0x102fc4beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = in_ebx; esi = in_esi; goto E_102fc4be;
    default: break;
    }
E_102fc442:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* femms  */  }
    { /* movd mm0, dword ptr [ebp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(20)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm1, dword ptr [ebp + 0x3c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(24)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfadd mm0, mm1 */ pnx_mm[0] = n3d_pfadd(pnx_mm[0], pnx_mm[1]); }
    { /* movd dword ptr [ebp + 0x38], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(20)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    { /* movd dword ptr [esp], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-44)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t3 = (x3d_D3DXQuaternionSlerp((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), t2, t1, xi_ld32(pnx_sp0 + (-44)), ecx, edx, eax, ebx, esi, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_ecx);
    t5 = in_ebx;
    t6 = in_esi;
    eax = t3;
    ecx = t4;
    ebx = t5;
    esi = t6;
E_102fc475:
    t7 = arg_0x14;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    t8 = arg_0x10;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    t9 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t10 = (x3d_D3DXQuaternionSlerp((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t9, t8, t7, ecx, edx, eax, ebx, esi, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = in_ebx;
    t12 = in_esi;
    eax = t10;
    ebx = t11;
    esi = t12;
E_102fc488:
    { /* movd mm0, dword ptr [ebp + 0x38] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(20)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* movd mm1, dword ptr [ebp + 0x3c] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(24)); pnx_mm[1] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    { /* pfrcp mm2, mm0 */ pnx_mm[2] = n3d_pfrcp(pnx_mm[2], pnx_mm[0]); }
    { /* pfrcpit1 mm0, mm2 */ pnx_mm[0] = n3d_pfrcpit1(pnx_mm[0], pnx_mm[2]); }
    { /* pfrcpit2 mm0, mm2 */ pnx_mm[0] = n3d_pfrcpit2(pnx_mm[0], pnx_mm[2]); }
    { /* pfmul mm0, mm1 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[1]); }
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    { /* movd dword ptr [esp + 8], mm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-44)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[0]))); }
    t13 = arg_0x4;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t13));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    (x3d_D3DXQuaternionSlerp(t13, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), xi_ld32(pnx_sp0 + (-44)), ecx, edx, eax, ebx, esi, ebx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_edx);
    t15 = in_ebx;
    t16 = in_esi;
    edx = t14;
    ebx = t15;
    esi = t16;
E_102fc4be:
    t17 = arg_0x4;
    { /* femms  */  }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return t17;
    return eax;
}
