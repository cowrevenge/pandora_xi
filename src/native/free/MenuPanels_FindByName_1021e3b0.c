/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e3b0 */
#define XI_TYPED
#include "MenuPanels_FindByName_1021e3b0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"

uint32_t MenuPanels_FindByName(uint32_t pnx_entry, struct o_10004f10_18 *arg1, uint32_t arg2, uint32_t in_cf, struct o_10004f10_18 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n17878 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_n17878 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e3d9;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e3dd;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e3e2;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e3ea;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e3ee;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e3f8;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e402;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e406;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e40b;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e40f;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e422;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1021e42c;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = 0xffffffffu;
    l_34.f_0 = 0u;
    l_38.f_0 = arg2;
    l_3c.f_0 = (uintptr_t)g_1047d128;
    *out_edx = in_edx;
    (XI_AT(-64) ResourceIter_Start((uintptr_t)(&l_1c), 0xffffffffu, (uintptr_t)g_1047d128, arg2, 0u, (*out_ebp), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (((struct o_10002780_0 *)&l_1c.a_0[5])->f_0 == 0)
    {
        goto L_1021e422;
    }
    ecx = t1;
    edx = t2;
    edi = ((struct o_10002780_0 *)&l_1c.a_0[5])->f_0;
E_1021e3d9:;
L_1021e3dd:;
E_1021e3dd:;
    eax = (uint32_t)edi + 0x30u;
    esi = (uintptr_t)arg1;
L_1021e3e2:;
E_1021e3e2:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_1021e406;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_1021e3ea:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1021e402;
    }
E_1021e3ee:;
    if (((struct o_1003e640_0 *)eax)->f_1 != ((struct o_1003e640_0 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
        cf = ((struct o_1003e640_0 *)eax)->f_1 < ((struct o_1003e640_0 *)esi)->f_1;
        goto L_1021e406;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003e640_0 *)eax)->f_1;
E_1021e3f8:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1021e3e2;
    }
L_1021e402:;
E_1021e402:;
    eax = 0u;
L_1021e40b:;
E_1021e40b:;
    if (eax == 0)
    {
        goto L_1021e42c;
    }
E_1021e40f:;
    l_30.f_0 = 0u;
    *out_edx = edx;
    {
        l_30.f_0 = 0u;
        ((XI_AT(-52) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((struct o_10002780_0 *)&l_1c.a_0[5])->f_0 != 0)
    {
        ecx = t3;
        edx = t4;
        edi = ((struct o_10002780_0 *)&l_1c.a_0[5])->f_0;
        goto L_1021e3dd;
    }
L_1021e422:;
E_1021e422:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1021e406:;
E_1021e406:;
    eax = ((-cf) + 1u) - cf;
    goto L_1021e40b;
L_1021e42c:;
E_1021e42c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)edi + 0x30u;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) MenuPanels_FindByName(((a0) == 0x1021e3d9u ? 1u : (a0) == 0x1021e3ddu ? 2u : (a0) == 0x1021e3e2u ? 3u : (a0) == 0x1021e3eau ? 4u : (a0) == 0x1021e3eeu ? 5u : (a0) == 0x1021e3f8u ? 6u : (a0) == 0x1021e402u ? 7u : (a0) == 0x1021e406u ? 8u : (a0) == 0x1021e40bu ? 9u : (a0) == 0x1021e40fu ? 10u : (a0) == 0x1021e422u ? 11u : (a0) == 0x1021e42cu ? 12u : 0u), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10004f10_18 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
