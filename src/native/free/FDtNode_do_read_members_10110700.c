/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNode_do_read_members_10110700.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtCondition_dtor_1010a6a0.h"
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"
#include "GNString__shareData_10109260.h"
#include "operator_delete_10311bf0.h"
#include "text_ctor_wrapper_a_1010a6e0.h"

uint32_t FDtNode_do_read_members(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10110710u: self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10110710;
    case 0x10110760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10110760;
    case 0x10110770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10110770;
    case 0x1011077eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011077e;
    case 0x1011078cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011078c;
    case 0x10110799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10110799;
    case 0x1011079bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011079b;
    case 0x1011079eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011079e;
    case 0x101107a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101107a5;
    case 0x101107b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101107b5;
    case 0x101107c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101107c4;
    case 0x101107d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101107d2;
    case 0x101107e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101107e7;
    case 0x101107ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101107ec;
    default: break;
    }
E_10110700:
    if ((uint32_t)(uintptr_t)(self) == arg1) goto L_101107ec;
E_10110710:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = (uint32_t)(uintptr_t)((FDtSubSlot_FDtSubSlot_read_members((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), XI_CAST(uint32_t *, arg1)), 0u));
    t1 = (*out_ecx);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(self + (44), (uint32_t)(t2));
    xi_st8(XI_PTRP(unsigned char *, self) + (8), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (8))));
    *out_edx = arg1 + 0xcu;
    *out_eax = (uint32_t)(uintptr_t)(GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), arg1 + 0xcu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    *out_eax = arg1 + 0x14u;
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)(GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), arg1 + 0x14u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)(GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), arg1 + 0x1cu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    t7 = xi_ld32(self + (36));
    xi_st32(self + (80), (uint32_t)(t6));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    xi_st32(self + (84), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    xi_st32(self + (88), (uint32_t)(t9));
    if (t7 == 0u)
    {
        ecx = t9;
        edx = t6;
    }
    else
    {
        eax = t8;
        edx = t6;
        ebx = t7;
E_10110760:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t10 = (FDtCondition_dtor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
    }
E_10110770:
    xi_st32(self + (36), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
E_1011077e:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = Allocator_Generic(0x28u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0u)
        {
            ecx = t16;
            edx = t17;
E_10110799:
            eax = 0u;
        }
        else
        {
            eax = t15;
E_1011078c:
            t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            *out_eax = eax;
            *out_edx = t18;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t19 = (text_ctor_wrapper_a(eax, t18, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
E_1011079b:
        xi_st32(self + (36), (uint32_t)(eax));
    }
E_1011079e:
    if (xi_ld32(self + (40)) != 0u)
    {
        ebx = xi_ld32(self + (40));
E_101107a5:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t22 = (FDtCondition_dtor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    }
E_101107b5:
    xi_st32(self + (40), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) == 0u) goto L_101107ec;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
E_101107c4:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t27 = Allocator_Generic(0x28u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if (t27 == 0u) goto L_101107e7;
    eax = t27;
    edx = t28;
E_101107d2:
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t30 = (text_ctor_wrapper_a(eax, t29, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(self + (40), (uint32_t)(t30));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101107e7: ;
E_101107e7:
    xi_st32(self + (40), (uint32_t)(0u));
L_101107ec: ;
E_101107ec:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
