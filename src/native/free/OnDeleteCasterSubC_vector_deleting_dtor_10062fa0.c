/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubC_vector_deleting_dtor_10062fa0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster_10061f50.h"

uint32_t OnDeleteCasterSubC_vector_deleting_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10062090u: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, (*out_ecx) - 0xffffffccu); goto E_10062090;
    case 0x1006209du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006209d;
    case 0x100620b0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620b0;
    case 0x100620b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620b4;
    case 0x100620c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620c1;
    case 0x100620c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620c2;
    case 0x100620c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620c7;
    case 0x100620d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_ebp - 0xffffffc8u); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620d0;
    case 0x100620d8u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620d8;
    case 0x100620e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620e4;
    case 0x100620edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, machine_esi - 0xffffffccu); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100620ed;
    default: break;
    }
E_10062fa0:
E_10062090:
    if ((arg1 & 2u) == 0u) goto L_100620d8;
E_1006209d:
    if ((int32_t)(xi_ld32(self + (-56)) - 1u) < 0)
    {
        eax = xi_ld32(self + (-56)) - 1u;
        ecx = xi_ld32(self + (-56)) * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (-56)) - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-56)) * 0x78u - 0x34u);
E_100620b0:
        edx = in_edx;
        edi = eax + 1u;
L_100620b4: ;
E_100620b4:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t1 = (OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi - 0x78u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0x78u;
            edi = edi - 1u;
            goto L_100620b4;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
E_100620c1: ;
    }
E_100620c2:
    if (arg1 & 1u)
    {
E_100620c7:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self - 0x38u), &pnx_callee_edx);
        t4 = (*out_edx);
        edx = t4;
    }
E_100620d0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(((uint32_t)(uintptr_t)(self)) - 0x38u);
L_100620d8: ;
E_100620d8:
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)((OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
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
E_100620e4:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self - 0x34u), &pnx_callee_edx);
        t8 = (*out_edx);
        edx = t8;
    }
E_100620ed:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(((uint32_t)(uintptr_t)(self)) - 0x34u);
}
