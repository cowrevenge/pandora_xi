/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227750 */
#define XI_TYPED
#include "MenuPanels_CreateAndLoadEntries_10227750.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_ConstructAllocEntries_102271b0.h"
#include "MenuPanels_wraps_ctor_c_102278b0.h"

/* not converted yet: MenuPanels_LoadNamedEntries */
#ifdef XI_JUDGE32
#include "MenuPanels_LoadNamedEntries_102271d0.h"
#ifdef XI_STACK
#define MenuPanels_LoadNamedEntries(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(MenuPanels_LoadNamedEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define MenuPanels_LoadNamedEntries(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(MenuPanels_LoadNamedEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t MenuPanels_LoadNamedEntries(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_LoadNamedEntries(sp, ...) (MenuPanels_LoadNamedEntries)(__VA_ARGS__)
#endif
/* not converted yet: MenuPanels_ConstructBuffersAt8 */
#ifdef XI_JUDGE32
#include "MenuPanels_ConstructBuffersAt8_10228200.h"
#ifdef XI_STACK
#define MenuPanels_ConstructBuffersAt8(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(MenuPanels_ConstructBuffersAt8)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define MenuPanels_ConstructBuffersAt8(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(MenuPanels_ConstructBuffersAt8)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t MenuPanels_ConstructBuffersAt8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define MenuPanels_ConstructBuffersAt8(sp, ...) (MenuPanels_ConstructBuffersAt8)(__VA_ARGS__)
#endif
uint32_t MenuPanels_CreateAndLoadEntries(uint32_t pnx_entry, void *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uint32_t t5;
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
E_10227750:;
    t1 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x378u), out_eax, out_ecx, out_edx));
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
        *out_eax = (uintptr_t)((struct o_10227750_v47 *)eax);
        *out_edx = edx;
        t4 = ((XI_AT(-4) MenuPanels_wraps_ctor_c((struct o_102278b0_0 *)((struct o_10227750_v47 *)eax), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10227768:;
        *(&g_106671a4.f_14) = ((struct o_100ae960_v34 *)eax);
    }
E_10227779:;
    *out_eax = eax;
    t7 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x27cu), out_eax, out_ecx, out_edx));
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
        *out_eax = (uintptr_t)((struct o_10227750_v68 *)eax);
        *out_edx = edx;
        t10 = MenuPanels_ConstructBuffersAt8(-4, (uintptr_t)((struct o_10227750_v68 *)eax), 0u, (uintptr_t)((struct o_10227750_v68 *)eax), edx, out_eax, out_edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10227791:;
        g_106671bc = ((struct o_10227750_v80 *)eax);
    }
E_102277a2:;
    *out_eax = eax;
    t13 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x20u), out_eax, out_ecx, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102277a9:;
    if (eax == 0)
    {
        goto L_102277c3;
    }
E_102277b0:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = ((XI_AT(-4) MenuPanels_ConstructAllocEntries((struct o_102271b0_0 *)eax, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_102277b7:;
    *((struct o_102277e0_v23 **)&g_106671a4.a_c[0].f_4) = (struct o_102277e0_v23 *)((struct o_10227750_v98 *)eax);
    *out_edx = edx;
    return ((uint32_t)MenuPanels_LoadNamedEntries(0, 0x0u, (uintptr_t)((struct o_10227750_v98 *)eax), in_cf, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_102277c3:;
E_102277c3:;
    *((struct o_102277e0_v23 **)&g_106671a4.a_c[0].f_4) = 0;
    *out_edx = edx;
    return ((uint32_t)MenuPanels_LoadNamedEntries(0, 0x0u, 0u, in_cf, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

#undef MenuPanels_LoadNamedEntries
#undef MenuPanels_ConstructBuffersAt8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_CreateAndLoadEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) MenuPanels_CreateAndLoadEntries(((a0) == 0x1022775au ? 1u : (a0) == 0x10227761u ? 2u : (a0) == 0x10227768u ? 3u : (a0) == 0x1022776fu ? 4u : (a0) == 0x10227779u ? 5u : (a0) == 0x10227783u ? 6u : (a0) == 0x1022778au ? 7u : (a0) == 0x10227791u ? 8u : (a0) == 0x10227798u ? 9u : (a0) == 0x102277a2u ? 10u : (a0) == 0x102277a9u ? 11u : (a0) == 0x102277b0u ? 12u : (a0) == 0x102277b7u ? 13u : (a0) == 0x102277c3u ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
