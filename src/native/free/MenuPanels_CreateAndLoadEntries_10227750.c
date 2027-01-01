/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227750 */
#define XI_TYPED
#include "MenuPanels_CreateAndLoadEntries_10227750.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_ConstructAllocEntries_102271b0.h"
#include "MenuPanels_ConstructBuffersAt8_10228200.h"
#include "MenuPanels_LoadNamedEntries_102271d0.h"

/* not converted yet: MenuPanels_wraps_ctor_c */
#ifdef XI_JUDGE32
#include "MenuPanels_wraps_ctor_c_102278b0.h"
#ifdef XI_STACK
#define MenuPanels_wraps_ctor_c(sp, a0, a2, a3, a4, a5) (MenuPanels_wraps_ctor_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define MenuPanels_wraps_ctor_c(sp, a0, a2, a3, a4, a5) (MenuPanels_wraps_ctor_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void MenuPanels_wraps_ctor_c(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_wraps_ctor_c(sp, ...) (MenuPanels_wraps_ctor_c)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_CreateAndLoadEntries(uint32_t pnx_entry, void *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1022775a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10227761;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10227768;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1022776f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10227779;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10227783;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1022778a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10227791;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10227798;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102277a2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102277a9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102277b0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102277b7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102277c3;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x378u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1022775a:;
    if (eax == 0)
    {
    E_1022776f:;
        *(&g_106671a4.f_14) = 0;
    }
    else
    {
    E_10227761:;
        *out_eax = (uintptr_t)((struct o_10227750_v53 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t4 = (MenuPanels_wraps_ctor_c(-4, (uintptr_t)((struct o_10227750_v53 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10227768:;
        *(&g_106671a4.f_14) = ((struct o_100ae960_v44 *)eax);
    }
E_10227779:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x27cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10227783:;
    if (eax == 0)
    {
    E_10227798:;
        g_106671bc = 0;
    }
    else
    {
    E_1022778a:;
        *out_eax = (uintptr_t)((struct o_10227750_v78 *)eax);
        *out_edx = edx;
        t10 = (XI_AT(-4) MenuPanels_ConstructBuffersAt8((struct o_10228200_0 *)((struct o_10227750_v78 *)eax), 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10227791:;
        g_106671bc = ((struct o_10227750_v90 *)eax);
    }
E_102277a2:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102277a9:;
    if (eax == 0)
    {
        goto L_102277c3;
    }
E_102277b0:;
    *out_eax = (uintptr_t)((struct o_10227750_v98 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-4) MenuPanels_ConstructAllocEntries((struct o_102271b0_0 *)((struct o_10227750_v98 *)eax), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_102277b7:;
    *(&g_106671a4.f_10) = (struct o_102277e0_v23 *)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        return (XI_AT(0) MenuPanels_LoadNamedEntries(0u, (struct o_102271d0_1 *)eax, in_cf, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, (struct o_10153ef0_v30 *)reg_ebx, (struct o_102271d0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102277c3:;
E_102277c3:;
    *(&g_106671a4.f_10) = 0;
    *out_edx = edx;
    {
        pnx_callee_eax = 0u;
        return (XI_AT(0) MenuPanels_LoadNamedEntries(0u, 0, in_cf, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, (struct o_10153ef0_v30 *)reg_ebx, (struct o_102271d0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

#undef MenuPanels_wraps_ctor_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_CreateAndLoadEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) MenuPanels_CreateAndLoadEntries(((a0) == 0x1022775au ? 1u : (a0) == 0x10227761u ? 2u : (a0) == 0x10227768u ? 3u : (a0) == 0x1022776fu ? 4u : (a0) == 0x10227779u ? 5u : (a0) == 0x10227783u ? 6u : (a0) == 0x1022778au ? 7u : (a0) == 0x10227791u ? 8u : (a0) == 0x10227798u ? 9u : (a0) == 0x102277a2u ? 10u : (a0) == 0x102277a9u ? 11u : (a0) == 0x102277b0u ? 12u : (a0) == 0x102277b7u ? 13u : (a0) == 0x102277c3u ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
