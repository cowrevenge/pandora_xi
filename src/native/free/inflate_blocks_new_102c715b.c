/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c715b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_blocks_new_102c715b.h"
#include "inflate_blocks_reset_102c70f0.h"

uint32_t inflate_blocks_new(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x102c7175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c7175;
    case 0x102c718cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c718c;
    case 0x102c7197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c7197;
    case 0x102c71aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c71ae;
    case 0x102c71c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c71c1;
    case 0x102c71c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c71c5;
    case 0x102c71e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c71e2;
    default: break;
    }
E_102c715b:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, 0x40u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u) goto L_102c71c1;
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t2;
E_102c7175:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5), 8u, 0x5a0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (36), (uint32_t)(t6));
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_102c7197;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_102c718c:
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(edi));
L_102c71c1: ;
E_102c71c1:
    eax = 0u;
L_102c71e2: ;
E_102c71e2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102c7197: ;
E_102c7197:
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10), 1u, (uint32_t)(uintptr_t)(arg3));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (40), (uint32_t)(t11));
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_102c71c5;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_102c71ae:
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(edi));
    goto L_102c71c1;
L_102c71c5: ;
E_102c71c5:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (44), (uint32_t)(arg3 + eax));
    xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(arg2));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (inflate_blocks_reset(XI_CAST(unsigned char *, ecx), edi, arg1, 0u, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = edi;
    goto L_102c71e2;
    return eax;
}
