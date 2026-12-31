/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_10061010_10061010.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40_10060f40.h"

uint32_t free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_10061010(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1006101du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006101d;
    case 0x10061030u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061030;
    case 0x10061034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061034;
    case 0x10061041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061041;
    case 0x10061042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061042;
    case 0x10061047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061047;
    case 0x10061050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061050;
    case 0x10061058u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061058;
    case 0x10061064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10061064;
    case 0x1006106du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006106d;
    default: break;
    }
E_10061010:
    if ((arg1 & 2u) == 0u) goto L_10061058;
E_1006101d:
    if ((int32_t)(xi_ld32(self + (-4)) - 1u) < 0)
    {
        eax = xi_ld32(self + (-4)) - 1u;
        ecx = xi_ld32(self + (-4)) * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (-4)) - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-4)) * 0x78u);
E_10061030:
        edx = in_edx;
        edi = eax + 1u;
L_10061034: ;
E_10061034:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t1 = free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40(XI_CAST(unsigned char *, esi - 0x78u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0x78u;
            edi = edi - 1u;
            goto L_10061034;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
E_10061041: ;
    }
E_10061042:
    if (arg1 & 1u)
    {
E_10061047:
        pnx_esp = pnx_sp0_src - 0xcu;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self - 4u), &pnx_callee_edx);
    }
E_10061050:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_10061058: ;
E_10061058:
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)(free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_10061064:
        pnx_esp = pnx_sp0_src - 0x8u;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self), &pnx_callee_edx);
    }
E_1006106d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
