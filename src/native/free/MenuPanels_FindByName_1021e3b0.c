/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e3b0 */
#define XI_TYPED
#include "MenuPanels_FindByName_1021e3b0.h"

/* not converted yet: ResourceIter_Start */
#ifdef XI_JUDGE32
#include "ResourceIter_Start_10074310.h"
#ifdef XI_STACK
#define ResourceIter_Start(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(ResourceIter_Start)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define ResourceIter_Start(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(ResourceIter_Start)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t ResourceIter_Start(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ResourceIter_Start(sp, ...) (ResourceIter_Start)(__VA_ARGS__)
#endif
/* not converted yet: ResourceIter_FindNext */
#ifdef XI_JUDGE32
#include "ResourceIter_FindNext_100745c0.h"
#ifdef XI_STACK
#define ResourceIter_FindNext(sp, a0, a1, a2, a4, a5) (ResourceIter_FindNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ResourceIter_FindNext(sp, a0, a1, a2, a4, a5) (ResourceIter_FindNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ResourceIter_FindNext(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ResourceIter_FindNext(sp, ...) (ResourceIter_FindNext)(__VA_ARGS__)
#endif
uint32_t MenuPanels_FindByName(uint32_t pnx_entry, struct o_10004f10_18 *arg1, uint32_t arg2, uint32_t in_cf, struct o_10004f10_18 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n18057 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_n18057 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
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
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e3d9;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e3dd;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e3e2;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e3ea;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e3ee;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e3f8;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e402;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e406;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e40b;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e40f;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e422;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_2c;
            in_esi = l_28;
            in_ebp = l_24;
            in_ebx = l_20;
            *out_ebp = l_24;
            *out_ebx = l_20;
            *out_edi = l_2c;
            *out_esi = l_28;
            goto E_1021e42c;
        default:
            break;
    }
E_1021e3b0:;
    l_20 = in_ebx;
    l_24 = in_ebp;
    l_28 = in_esi;
    l_2c = in_edi;
    l_30 = 0xffffffffu;
    l_34 = 0u;
    l_38 = arg2;
    l_3c = g_1047d128;
    *out_edx = in_edx;
    ResourceIter_Start(-64, (uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, arg2, 0u, 0u, 0u, esi, &pnx_callee_eax, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((*(&l_1c.f_14)) == 0)
    {
        goto L_1021e422;
    }
    ecx = t1;
    edx = t2;
    edi = *(&l_1c.f_14);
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
    l_30 = 0u;
    *out_edx = edx;
    (ResourceIter_FindNext(-52, (uintptr_t)(&l_1c), 0u, esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((*(&l_1c.f_14)) != 0)
    {
        ecx = t3;
        edx = t4;
        edi = *(&l_1c.f_14);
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
    return (uint32_t)eax;
}

#undef ResourceIter_Start
#undef ResourceIter_FindNext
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
