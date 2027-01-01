/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b616 */
#define XI_TYPED
#include "free_heap_init_1031b616_1031b616.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"
#include "free_sbh_heap_init_1031b7ed_1031b7ed.h"

/* not converted yet: free_heap_select_1031b4ce */
#ifdef XI_JUDGE32
#include "free_heap_select_1031b4ce_1031b4ce.h"
#ifdef XI_STACK
#define free_heap_select_1031b4ce(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(free_heap_select_1031b4ce)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_heap_select_1031b4ce(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(free_heap_select_1031b4ce)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_heap_select_1031b4ce(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_heap_select_1031b4ce(sp, ...) (free_heap_select_1031b4ce)(__VA_ARGS__)
#endif
uint32_t free_heap_init_1031b616(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b62d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b636;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b63b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b645;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b64f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b652;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b657;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b65c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b660;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b66c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1031b66f;
        default:
            break;
    }
    *out_eax = arg1 == 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103290bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(arg1 == 0u), (uintptr_t)0x1000u, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1031b62d:;
    g_109f8404 = eax;
    if (eax == 0)
    {
        goto L_1031b66c;
    }
E_1031b636:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = free_heap_select_1031b4ce(-4, 0x0u, ecx, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1031b63b:;
    g_109f8408 = eax;
    if (eax != 3u)
    {
        goto L_1031b652;
    }
E_1031b645:;
    *out_eax = eax;
    t7 = (uint32_t)free_sbh_heap_init_1031b7ed(0u, 0x3f8u, (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1031b64f:;
    ecx = 0x3f8u;
L_1031b65c:;
E_1031b65c:;
    if (eax != 0)
    {
        goto L_1031b66f;
    }
E_1031b660:;
    XI_CALL_AT(0, (uintptr_t)g_10329178, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_109f8404);
L_1031b66c:;
E_1031b66c:;
    return 0u;
L_1031b652:;
E_1031b652:;
    if (eax != 2u)
    {
        goto L_1031b66f;
    }
E_1031b657:;
    *out_eax = eax;
    t9 = (uint32_t)(XI_AT(-4) free_old_sbh_new_region_1031c756(0u, (void *)ecx, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, (struct o_1031c756_10 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    goto L_1031b65c;
L_1031b66f:;
E_1031b66f:;
    return 1u;
}

#undef free_heap_select_1031b4ce

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_heap_init_1031b616(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_heap_init_1031b616(((a0) == 0x1031b62du ? 1u : (a0) == 0x1031b636u ? 2u : (a0) == 0x1031b63bu ? 3u : (a0) == 0x1031b645u ? 4u : (a0) == 0x1031b64fu ? 5u : (a0) == 0x1031b652u ? 6u : (a0) == 0x1031b657u ? 7u : (a0) == 0x1031b65cu ? 8u : (a0) == 0x1031b660u ? 9u : (a0) == 0x1031b66cu ? 10u : (a0) == 0x1031b66fu ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
