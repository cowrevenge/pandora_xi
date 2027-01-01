/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b73a */
#define XI_TYPED
#include "free_set_sbh_threshold_1031b73a_1031b73a.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"
#include "free_sbh_heap_init_1031b7ed_1031b7ed.h"

/* not converted yet: free_GetLinkerVersion_1031b4a1 */
#ifdef XI_JUDGE32
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"
#ifdef XI_STACK
#define free_GetLinkerVersion_1031b4a1(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(free_GetLinkerVersion_1031b4a1)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define free_GetLinkerVersion_1031b4a1(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(free_GetLinkerVersion_1031b4a1)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t free_GetLinkerVersion_1031b4a1(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_GetLinkerVersion_1031b4a1(sp, ...) (free_GetLinkerVersion_1031b4a1)(__VA_ARGS__)
#endif
uintptr_t free_set_sbh_threshold_1031b73a(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b748;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b756;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b760;
        case 4:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b765;
        case 5:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b774;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b77b;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b780;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1031b787;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b790;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b797;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b79f;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b7a5;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b7aa;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b7bc;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b7ca;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b7cf;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1031b7d3;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1031b7e3;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1031b7e8;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1031b7ea;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (g_109f8408 != 3u)
    {
        eax = g_109f8408;
        goto L_1031b760;
    }
E_1031b748:;
    if ((uint32_t)arg_0x4 > 0x3f8u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
    eax = arg_0x4;
E_1031b756:;
    g_109f8400 = eax;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_1031b7e3:;
E_1031b7e3:;
    l_c.f_0 = 1u;
    eax = 1u;
L_1031b7ea:;
E_1031b7ea:;
    *out_esi = loc_8;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031b760:;
E_1031b760:;
    if (eax != 2u)
    {
        goto L_1031b77b;
    }
E_1031b765:;
    if (((((uint32_t)arg_0x4 + 0xfu) & 0xffffff00u) | (((uint32_t)arg_0x4 + 0xfu) & 0xf0u)) > 0x780u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
    eax = (((uint32_t)arg_0x4 + 0xfu) & 0xffffff00u) | (((uint32_t)arg_0x4 + 0xfu) & 0xf0u);
E_1031b774:;
    g_103d29dc = eax;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_esi;
    goto L_1031b7e3;
L_1031b77b:;
E_1031b77b:;
    if (eax != 1u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
E_1031b780:;
    if (arg_0x4 == 0)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        goto L_1031b7e8;
    }
    esi = arg_0x4;
E_1031b787:;
    l_c.f_0 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebp;
        *out_ecx = (uintptr_t)self;
        t1 = ((uint32_t)free_GetLinkerVersion_1031b4a1(-16, 0x0u, (uintptr_t)(&a_4), (*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_1031b790:;
    if (((uint8_t)arg_0x4) < 6u)
    {
        goto L_1031b7bc;
    }
E_1031b797:;
    if ((uint32_t)esi > 0x3f8u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_1031b7e8;
    }
E_1031b79f:;
    l_c.f_0 = esi;
    *out_eax = eax;
    t3 = (uint32_t)free_sbh_heap_init_1031b7ed(0u, esi, (*out_eax));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_1031b7a5:;
    if (eax == 0)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_1031b7e8;
    }
E_1031b7aa:;
    g_109f8400 = esi;
    g_109f8408 = 3u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1031b7e3;
L_1031b7bc:;
E_1031b7bc:;
    if ((((uint32_t)esi + 0xfu) & 0xfffffff0u) > 0x780u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_1031b7e8;
    }
    esi = ((uint32_t)esi + 0xfu) & 0xfffffff0u;
E_1031b7ca:;
    *out_eax = eax;
    t5 = (uint32_t)(XI_AT(-12) free_old_sbh_new_region_1031c756(0u, (void *)(&a_4), (*out_eax), (*out_ebp), reg_ebx, reg_edi, edx, (*out_esi), (*out_ebp), reg_edi, (struct o_1031c756_10 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_1031b7cf:;
    if (eax == 0)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_1031b7e8;
    }
E_1031b7d3:;
    g_103d29dc = esi;
    g_109f8408 = 2u;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    goto L_1031b7e3;
L_1031b7e8:;
E_1031b7e8:;
    eax = 0u;
    goto L_1031b7ea;
    return 0u;
}

#undef free_GetLinkerVersion_1031b4a1
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_set_sbh_threshold_1031b73a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) free_set_sbh_threshold_1031b73a(((a0) == 0x1031b748u ? 1u : (a0) == 0x1031b756u ? 2u : (a0) == 0x1031b760u ? 3u : (a0) == 0x1031b765u ? 4u : (a0) == 0x1031b774u ? 5u : (a0) == 0x1031b77bu ? 6u : (a0) == 0x1031b780u ? 7u : (a0) == 0x1031b787u ? 8u : (a0) == 0x1031b790u ? 9u : (a0) == 0x1031b797u ? 10u : (a0) == 0x1031b79fu ? 11u : (a0) == 0x1031b7a5u ? 12u : (a0) == 0x1031b7aau ? 13u : (a0) == 0x1031b7bcu ? 14u : (a0) == 0x1031b7cau ? 15u : (a0) == 0x1031b7cfu ? 16u : (a0) == 0x1031b7d3u ? 17u : (a0) == 0x1031b7e3u ? 18u : (a0) == 0x1031b7e8u ? 19u : (a0) == 0x1031b7eau ? 20u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
