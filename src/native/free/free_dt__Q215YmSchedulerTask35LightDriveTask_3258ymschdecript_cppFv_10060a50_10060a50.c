/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_10060a50_10060a50.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960_10060960.h"

uint32_t free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_10060a50(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x10060a5du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a5d;
    case 0x10060a70u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a70;
    case 0x10060a74u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a74;
    case 0x10060a81u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a81;
    case 0x10060a82u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a82;
    case 0x10060a87u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a87;
    case 0x10060a90u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a90;
    case 0x10060a98u: in_eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060a98;
    case 0x10060aa4u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060aa4;
    case 0x10060aadu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10060aad;
    default: break;
    }

    if ((arg1 & 2u) == 0u) goto L_10060a98;
    E_10060a5d: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 9u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0x13u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0x13u;
        esi = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0x4cu;
    E_10060a70: ;
        edi = eax + 1u;
L_10060a74: ;
    E_10060a74: ;
        *out_edx = edx;
        t1 = free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(XI_CAST(unsigned char *, esi - 0x4cu), eax, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0x4cu;
            edi = edi - 1u;
            goto L_10060a74;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10060a81: ;
    }
    E_10060a82: ;
    if (arg1 & 1u)
    {
    E_10060a87: ;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 4u, out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    E_10060a90: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 4u;
L_10060a98: ;
    E_10060a98: ;
    *out_edx = in_edx;
    t5 = free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    E_10060aa4: ;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self), out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    E_10060aad: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
