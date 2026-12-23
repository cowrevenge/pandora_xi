/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031be92.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_alloc_new_region_1031be92_1031be92.h"

uint32_t free_sbh_alloc_new_region_1031be92(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1031bea5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bea5;
    case 0x1031bec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bec4;
    case 0x1031bed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bed5;
    case 0x1031befbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031befb;
    case 0x1031bf15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bf15;
    case 0x1031bf25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bf25;
    case 0x1031bf29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bf29;
    case 0x1031bf40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031bf40;
    default: break;
    }
E_1031be92:
    if ((XI_GLOBAL(uint32_t, 0x109f83f8u)) != (XI_GLOBAL(uint32_t, 0x109f83e4u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f83f8u));
        edx = in_edx;
        goto L_1031bed5;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x109f83e4u));
E_1031bea5:
    t1 = ecx * 0x14u + 0x140u;
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329288u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f83fcu))), (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!HeapReAlloc */
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        goto L_1031bf25;
    }
    eax = t2;
    edx = t3;
E_1031bec4:
    XI_GLOBAL(uint32_t, 0x109f83e4u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f83e4u)) + 0x10u);
;
    XI_GLOBAL(uint32_t, 0x109f83fcu) = (uint32_t)(eax);
;
    eax = (XI_GLOBAL(uint32_t, 0x109f83f8u));
L_1031bed5: ;
E_1031bed5:
    *out_eax = eax * 5u;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x109f83fcu));
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x109f83fcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032928cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 8u, 0x41c4u);   /* kernel32.dll!HeapAlloc */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, eax * 0x14u + t4 + 0x10u), (uint32_t)(t5));
    if (t5 == 0u)
    {
        edx = t7;
        goto L_1031bf25;
    }
    ecx = t6;
    edx = t7;
    esi = eax * 0x14u + t4;
    eax = t5;
E_1031befb:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329228u)), 0x10u, 0u, 0u, 0u, 4u, 0u, 0x100000u, 0x2000u, 4u);   /* kernel32.dll!VirtualAlloc */
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t8));
    if (t8 != 0u)
    {
        edx = t10;
        goto L_1031bf29;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_1031bf15:
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329260u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(t11));   /* kernel32.dll!HeapFree */
    t12 = (*out_edx);
    edx = t12;
L_1031bf25: ;
E_1031bf25:
    eax = 0u;
L_1031bf40: ;
E_1031bf40:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1031bf29: ;
E_1031bf29:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x109f83f8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f83f8u)) + 1u);
;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (0), (uint32_t)(0xffffffffu));
    eax = esi;
    goto L_1031bf40;
    return eax;
}
