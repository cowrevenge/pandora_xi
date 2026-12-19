/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b616.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_heap_init_1031b616_1031b616.h"
#include "free_heap_select_1031b4ce_1031b4ce.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"
#include "free_sbh_heap_init_1031b7ed_1031b7ed.h"

uint32_t free_heap_init_1031b616(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x1031b62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b62d;
    case 0x1031b636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b636;
    case 0x1031b63bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b63b;
    case 0x1031b645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b645;
    case 0x1031b64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b64f;
    case 0x1031b652u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b652;
    case 0x1031b657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b657;
    case 0x1031b65cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b65c;
    case 0x1031b660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b660;
    case 0x1031b66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b66c;
    case 0x1031b66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b66f;
    default: break;
    }
E_1031b616:
    *out_eax = arg1 == 0u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290bcu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 == 0u), 0x1000u, 0u);   /* kernel32.dll!HeapCreate */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1031b62d:
    XI_GLOBAL(uint32_t, 0x109f8404u) = (uint32_t)(eax);
;
    if (eax == 0u) goto L_1031b66c;
E_1031b636:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t4 = free_heap_select_1031b4ce(0u, XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, in_edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1031b63b:
    XI_GLOBAL(uint32_t, 0x109f8408u) = (uint32_t)(eax);
;
    if (eax != 3u) goto L_1031b652;
E_1031b645:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t7 = free_sbh_heap_init_1031b7ed(0u, 0x3f8u, (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1031b64f:
    ecx = 0x3f8u;
L_1031b65c: ;
E_1031b65c:
    if (eax != 0u) goto L_1031b66f;
E_1031b660:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329178u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));   /* kernel32.dll!HeapDestroy */
L_1031b66c: ;
E_1031b66c:
    return 0u;
L_1031b652: ;
E_1031b652:
    if (eax != 2u) goto L_1031b66f;
E_1031b657:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t9 = free_old_sbh_new_region_1031c756(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, eax, in_ebp, in_edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    goto L_1031b65c;
L_1031b66f: ;
E_1031b66f:
    return 1u;
    return eax;
}
