/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc3b0 */
#define XI_TYPED
#include "ntGameInit_main_work_inner_step_inner_step_100dc3b0.h"

uintptr_t ntGameInit_main_work_inner_step_inner_step(uint32_t pnx_entry, struct o_10001520_v178 *arg1, uint32_t in_df, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10001520_v178 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100dc3c6;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100dc3ca;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100dc3d3;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100dc3de;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100dc3e2;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100dc3eb;
        default:
            break;
    }
    l_84.f_0 = 0x80u;
    l_88.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-128, (uintptr_t)g_10329468, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)0x80u);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_100dc3c6:;
    if (eax == 0)
    {
        goto L_100dc3d3;
    }
E_100dc3ca:;
    *out_esi = (uint32_t)in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100dc3d3:;
E_100dc3d3:;
    l_84.f_0 = (uintptr_t)(&l_80);
    *out_eax = eax;
    t3 = XI_CALL_AT(-128, (uintptr_t)g_10329470, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_80));
    eax = t3;
E_100dc3de:;
    if (eax != 0)
    {
        goto L_100dc3eb;
    }
E_100dc3e2:;
    *out_esi = (uint32_t)in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100dc3eb:;
E_100dc3eb:;
    l_84.f_0 = in_esi;
    t4 = (uint32_t)((int16_t)((struct o_100dc3b0_v44 *)eax)->f_a);
    l_88.f_0 = in_edi;
    t5 = *((struct o_100dc3b0_v44 *)eax)->f_c;
    esi = (uintptr_t)t5;
    edi = (uintptr_t)arg1;
    ecx = t4 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t4 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t4 & 0xffffff00u) | 1u;
}

#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_main_work_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) ntGameInit_main_work_inner_step_inner_step(((a0) == 0x100dc3c6u ? 1u : (a0) == 0x100dc3cau ? 2u : (a0) == 0x100dc3d3u ? 3u : (a0) == 0x100dc3deu ? 4u : (a0) == 0x100dc3e2u ? 5u : (a0) == 0x100dc3ebu ? 6u : 0u), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
