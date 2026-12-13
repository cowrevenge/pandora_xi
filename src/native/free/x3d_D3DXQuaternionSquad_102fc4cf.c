/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fc4cf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXQuaternionSquad_102fc4cf.h"
#include "pnx_simd.h"
#include "x3d_D3DXQuaternionSlerp_102fc30b.h"

void x3d_D3DXQuaternionSquad(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102fc4f6u: eax = in_eax; edx = in_edx; ebx = in_ebx; esi = in_esi; goto E_102fc4f6;
    case 0x102fc51du: eax = in_eax; edx = in_edx; ebx = in_ebx; esi = in_esi; goto E_102fc51d;
    case 0x102fc559u: eax = in_eax; edx = in_edx; ebx = in_ebx; esi = in_esi; goto E_102fc559;
    default: break;
    }
E_102fc4cf:
    t1 = arg_0x18;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    t2 = arg_0x14;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));

    (x3d_D3DXQuaternionSlerp((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), t3, t2, t1, 0u, edx, eax, ebx, 0u, edx, esi, eax, ebx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = in_ebx;
    t5 = in_esi;
    ebx = t4;
    esi = t5;
E_102fc4f6:
    t6 = arg_0x18;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    t7 = arg_0x10;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    t8 = arg_0xc;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = ebx;
    *out_esi = esi;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

    (x3d_D3DXQuaternionSlerp((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t8, t7, t6, 0u, edx, eax, ebx, 0u, edx, esi, eax, ebx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = in_ebx;
    t10 = in_esi;
    ebx = t9;
    esi = t10;
E_102fc51d:
    { /* movd mm0, dword ptr [esp + 0x48] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_mm[0] = (uint64_t)(uint32_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)); }
    t11 = arg_0x4;
    { /* movq mm1, mm0 */ pnx_mm[1] = pnx_mm[0]; }
    { /* pfmul mm0, mm0 */ pnx_mm[0] = n3d_pfmul(pnx_mm[0], pnx_mm[0]); }
    { /* pfsub mm1, mm0 */ pnx_mm[1] = n3d_pfsub(pnx_mm[1], pnx_mm[0]); }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    { /* pfmul mm1, qword ptr [0x10348488] */ uint32_t A = 0x10348488u; pnx_mm[1] = n3d_pfmul(pnx_mm[1], pnx_ld64(A)); }
    { /* movd dword ptr [esp + 0xc], mm1 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-36)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)((uint32_t)((uint32_t)pnx_mm[1]))); }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_eax = t11;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

    t12 = (x3d_D3DXQuaternionSlerp(t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), xi_ld32(pnx_sp0 + (-36)), 0u, edx, eax, ebx, 0u, edx, esi, eax, ebx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t13 = in_edx;
    t14 = in_ebx;
    t15 = in_esi;
    eax = t12;
    edx = t13;
    ebx = t14;
    esi = t15;
E_102fc559:
    { /* femms  */  }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = edx;
    return;
}
