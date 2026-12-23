/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030833e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_alloc_fs_workspace_1030833e.h"

void D3DX_alloc_fs_workspace(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10308354u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10308354;
    case 0x10308358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10308358;
    case 0x10308370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10308370;
    case 0x10308371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10308371;
    default: break;
    }
E_1030833e:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (100)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (420));
        ebp = xi_ld32(XI_PTR(unsigned char *, in_esi) + (92)) * 2u + 4u;
E_10308354:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = eax + 0x44u;
        edi = 0u;
L_10308358: ;
E_10308358:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t2));
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (100)))
        {
            ecx = t3;
            edx = t4;
            ebx = ebx + 4u;
            edi = edi + 1u;
            goto L_10308358;
        }
        edx = t4;
E_10308370: ;
    }
E_10308371:
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
