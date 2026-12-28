/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10308453.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_1pass_quantizer_10308453.h"
#include "D3DX_alloc_fs_workspace_1030833e.h"
#include "D3DX_create_colorindex_10307c69.h"

void D3DX_jinit_1pass_quantizer(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x58u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (420), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x10308374u));
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(0x1030843eu));
    xi_st32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)(0x1030843fu));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) <= 4)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x36u));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, t5) + (24), (uint32_t)(4u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(arg1));
        t6 = (*out_edx);
        ecx = arg1;
        edx = t6;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) <= 256)
    {
        eax = 0x100u;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x38u));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(XI_PTR(unsigned char *, t7) + (24), (uint32_t)(0x100u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1));
        t10 = (*out_edx);
        eax = t9;
        ecx = arg1;
        edx = t10;
    }
    *out_esi = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = pnx_gcall_at(pnx_esp, 0x10307b3cu, 0x0u, 0u, 0u, 0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = (D3DX_create_colorindex(0u, arg1, in_ebp, in_cf, in_ebp, in_ebx, in_edi, t13, in_esi, in_of, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t15 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 2u)
    {
        edx = t15;
    }
    else
    {
        eax = t14;
        edx = t15;
        *out_esi = arg1;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (D3DX_alloc_fs_workspace(0u, XI_CAST(unsigned char *, arg1), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t16 = (*out_edx);
        edx = t16;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
