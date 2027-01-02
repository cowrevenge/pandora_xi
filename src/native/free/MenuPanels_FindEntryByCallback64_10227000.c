/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227000 */
#define XI_TYPED
#include "MenuPanels_FindEntryByCallback64_10227000.h"
#include "MenuPanels_FindEntryByCallback64_step_GetCell_102262b0.h"
#include "MenuPanels_do_GetCell_10226320.h"
#include "menu_abisortw_fn_10226180_10226180.h"

uintptr_t MenuPanels_FindEntryByCallback64(uint32_t pnx_entry, void *self, struct o_10078350_v11 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10076ff0_v2238 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1007b710_v105 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022700e;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227013;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227015;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022701b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227022;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227029;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227030;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227038;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022703f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10227045;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022704b;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_10227045;
    }
E_1022700e:;
    t1 = arg1->f_0_1;
    if (((uint8_t)t1) == 0u)
    {
        goto L_10227045;
    }
E_10227013:;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_10227015:;
E_10227015:;
    {
        l_10.f_0 = esi;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = ((XI_AT(-20) menu_abisortw_fn_10226180(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10076ff0_v2238 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    loc_10 = esi;
E_1022701b:;
    *out_ebx = 0xffffffffu;
    *out_eax = (uintptr_t)((struct o_10076ff0_v2238 *)eax);
    *out_ecx = (uintptr_t)((struct o_10076ff0_v2238 *)eax);
    *out_edx = edx;
    t4 = MenuPanels_FindEntryByCallback64_step_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), loc_10, (uint32_t)(*out_esi));
    t5 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10227022:;
    {
        l_14.f_0 = esi;
        l_10.f_0 = eax;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = ((XI_AT(-24) menu_abisortw_fn_10226180(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1007b710_v105 *)pnx_callee_eax));
    }
    t8 = (*out_edx);
    eax = (uintptr_t)t7;
    edx = t8;
    loc_14 = esi;
E_10227029:;
    *out_ebx = 0xffffffffu;
    *out_eax = (uintptr_t)((struct o_1007b710_v105 *)eax);
    *out_ecx = (uintptr_t)((struct o_1007b710_v105 *)eax);
    *out_edx = edx;
    t9 = MenuPanels_do_GetCell((struct o_10076ff0_v2238 *)((struct o_1007b710_v105 *)(*out_ecx)), loc_14, (uint32_t)(*out_esi));
    t10 = (uintptr_t)((struct o_1007b710_v105 *)(*out_ecx));
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10227030:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)g_10662f60, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_10227038:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1022704b;
    }
E_1022703f:;
    if (((int32_t)((uint32_t)esi + 1u)) < 64)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10227015;
    }
L_10227045:;
E_10227045:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_1022704b:;
E_1022704b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return esi;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindEntryByCallback64(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) MenuPanels_FindEntryByCallback64(((a0) == 0x1022700eu ? 1u : (a0) == 0x10227013u ? 2u : (a0) == 0x10227015u ? 3u : (a0) == 0x1022701bu ? 4u : (a0) == 0x10227022u ? 5u : (a0) == 0x10227029u ? 6u : (a0) == 0x10227030u ? 7u : (a0) == 0x10227038u ? 8u : (a0) == 0x1022703fu ? 9u : (a0) == 0x10227045u ? 10u : (a0) == 0x1022704bu ? 11u : 0u), (void *)(uintptr_t)(a1), (struct o_10078350_v11 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
