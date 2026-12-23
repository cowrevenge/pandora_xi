/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eb669.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_SetConstant_102eb669.h"
#include "CD3DXAssembler_Error_102ea931.h"
#include "CD3DXDwStack_Push_102f5233.h"

void CD3DXAssembler_SetConstant(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102eb67fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb67f;
    case 0x102eb687u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb687;
    case 0x102eb6a0u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb6a0;
    case 0x102eb6a9u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb6a9;
    case 0x102eb6c4u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb6c4;
    case 0x102eb6dau: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0x64u); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb6da;
    case 0x102eb70du: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102eb70d;
    default: break;
    }
E_102eb669:
    if ((arg1 & 0x70000000u) != 0x20000000u) goto L_102eb687;
E_102eb67f:
    if ((arg1 & 0x2000u) == 0u) goto L_102eb6a0;
L_102eb687: ;
E_102eb687:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), 0x10346860u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, in_esi, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(self + (152), (uint32_t)(1u));
L_102eb70d: ;
E_102eb70d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102eb6a0: ;
E_102eb6a0:
    if (xi_ld32(self + (172)) == 0u)
    {
E_102eb6c4:
        xi_st32(self + (156), (uint32_t)(xi_ld32(self + (156)) + 0x14u));
        eax = arg1 & 0x70000000u;
        edx = in_edx;
        edi = (arg1 & 0x1fffu) | 0x82000000u;
    }
    else
    {
E_102eb6a9:
        xi_st32(self + (156), (uint32_t)(xi_ld32(self + (156)) + 0x18u));
        *out_eax = arg1 & 0x70000000u;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), 0x51u, in_df, in_ebp, in_ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        edi = arg1 | 0xf0000u;
    }
E_102eb6da:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), edi, in_df, in_ebp, in_ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), xi_ld32(XI_PTR(unsigned char *, arg2) + (0)), in_df, in_ebp, in_ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    *out_edx = t6;
    t8 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), t7, in_df, in_ebp, in_ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    *out_edx = t9;
    t11 = (uint32_t)(uintptr_t)(CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), t10, in_df, in_ebp, in_ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    CD3DXDwStack_Push((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x64u), t13, in_df, in_ebp, in_ebx, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    goto L_102eb70d;
}
