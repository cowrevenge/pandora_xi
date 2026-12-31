/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorTechLoadPollingTask_dtor_100a9610.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_Release_1018cea0.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"
#include "operator_delete_10311bf0.h"

uint32_t ActorTechLoadPollingTask_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    case 0x100a9621u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9621;
    case 0x100a9629u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9629;
    case 0x100a9632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9632;
    case 0x100a9639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9639;
    case 0x100a963bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a963b;
    case 0x100a9642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9642;
    case 0x100a964bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a964b;
    case 0x100a964fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a964f;
    case 0x100a9653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9653;
    case 0x100a965du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a965d;
    case 0x100a9664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9664;
    case 0x100a9667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9667;
    case 0x100a9681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9681;
    case 0x100a9697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a9697;
    case 0x100a96a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a96a0;
    default: break;
    }
E_100a9610:
    t1 = xi_ld32(self + (56));
    xi_st32(self + (0), (uint32_t)(0x1032e7c0u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = t1;
E_100a9621:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a9629:
            *out_eax = in_eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t2 = CXiSchStatus_GetCasterAtelBuf(XI_CAST(unsigned char *, ecx), edx, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            if (t2 == 0u)
            {
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
E_100a9632:
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                *out_eax = XiAtelBuff_SubLockStatus(XI_CAST(unsigned char *, eax), eax);
                t4 = (*out_edx);
                edx = t4;
            }
E_100a9639:
            edi = 0u;
L_100a963b: ;
E_100a963b:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a964b:
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a9642:
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (30));
            }
E_100a964f:
            if ((int32_t)edi >= (int32_t)eax) goto L_100a9667;
E_100a9653:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t5 = CXiSchStatus_GetTargetAtelBuf(0u, XI_CAST(unsigned char *, ecx), edi, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t6 = (*out_edx);
            if (t5 == 0u)
            {
                edx = t6;
            }
            else
            {
                eax = t5;
                edx = t6;
E_100a965d:
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                *out_eax = XiAtelBuff_SubLockStatus(XI_CAST(unsigned char *, eax), eax);
                t7 = (*out_edx);
                edx = t7;
            }
E_100a9664:
            edi = edi + 1u;
            goto L_100a963b;
        }
L_100a9667: ;
E_100a9667:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = (ActorHandle_Destructor(XI_CAST(uint32_t *, esi + 0x14u)), 0u);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (ActorHandle_Destructor(XI_CAST(uint32_t *, esi + 8u)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        t13 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_100a9681:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (CXiSchStatus_Release((uint32_t)(uintptr_t)(xi_ld32(self + (52))), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_edx);
    t17 = (uint32_t)(uintptr_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t19;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
E_100a9697:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = (uint32_t)(uintptr_t)(Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self), &pnx_callee_edx));
        t20 = (*out_edx);
        edx = t20;
    }
E_100a96a0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
