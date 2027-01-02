/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015fc0 */
#define XI_TYPED
#include "os_version_service_pack_string_10015fc0.h"

/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
uint32_t os_version_service_pack_string(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_edi, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    uint32_t l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10005a40_v6146 l_8c;
    struct o_10005a40_v6146 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10015ff1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016000;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016009;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1001600f;
        case 5:
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1001601e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016027;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1001602c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1001603b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016044;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016046;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016055;
        case 12:
            eax = (*out_eax);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1001605e;
        case 13:
            eax = (*out_eax);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_10016060;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1001609c;
        default:
            break;
    }
    l_9c.f_0 = in_edi;
    edi = (uintptr_t)(&l_94);
    eax = 0u;
    ecx = 0x25u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_94 = 0x94u;
    l_a0.f_0 = (uintptr_t)(&l_94);
    XI_CALL_AT(-156, (uintptr_t)g_103291a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_94));
    if (l_84.f_0 != 1u)
    {
        eax = l_84.f_0;
        goto L_10016027;
    }
E_10015ff1:;
    if ((uint32_t)l_90.f_0 <= arg1)
    {
        eax = l_90.f_0;
        zf = l_90.f_0 == arg1;
        goto L_10016009;
    }
    eax = l_90.f_0;
E_10016000:;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10016009:;
E_10016009:;
    if (!zf)
    {
        goto L_1001609c;
    }
E_1001600f:;
    if ((uint32_t)l_8c.f_0 < (uint32_t)arg2)
    {
        eax = arg2;
        goto L_1001609c;
    }
E_1001601e:;
    *out_edi = in_edi;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
L_10016027:;
E_10016027:;
    if (eax != 2u)
    {
        goto L_1001609c;
    }
E_1001602c:;
    if ((uint32_t)l_90.f_0 <= arg3)
    {
        eax = l_90.f_0;
        zf = l_90.f_0 == arg3;
        goto L_10016044;
    }
    eax = l_90.f_0;
E_1001603b:;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10016044:;
E_10016044:;
    if (!zf)
    {
        goto L_1001609c;
    }
E_10016046:;
    if ((uint32_t)l_8c.f_0 <= arg4)
    {
        eax = l_8c.f_0;
        zf = l_8c.f_0 == arg4;
        goto L_1001605e;
    }
    eax = l_8c.f_0;
E_10016055:;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1001605e:;
E_1001605e:;
    if (!zf)
    {
        goto L_1001609c;
    }
E_10016060:;
    l_9c.f_0 = (uintptr_t)(&l_98);
    l_a0.f_0 = (uintptr_t)(&g_1035069c);
    l_a4.f_0 = (uintptr_t)(&l_80);
    l_98.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_80);
    {
        l_9c.f_0 = (uintptr_t)(&l_98);
        t1 = ((uint32_t)fn_10313683(-168, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1035069c), reg_ebp, reg_edx, out_ecx, &reg_edx, (uintptr_t)(&l_80), (uintptr_t)(&g_1035069c)));
    }
    *out_edi = in_edi;
    return (-(0u < ((uint16_t)arg5))) + 1u;
L_1001609c:;
E_1001609c:;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10313683
#undef l_80
#undef l_84
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define os_version_service_pack_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) os_version_service_pack_string(((a0) == 0x10015ff1u ? 1u : (a0) == 0x10016000u ? 2u : (a0) == 0x10016009u ? 3u : (a0) == 0x1001600fu ? 4u : (a0) == 0x1001601eu ? 5u : (a0) == 0x10016027u ? 6u : (a0) == 0x1001602cu ? 7u : (a0) == 0x1001603bu ? 8u : (a0) == 0x10016044u ? 9u : (a0) == 0x10016046u ? 10u : (a0) == 0x10016055u ? 11u : (a0) == 0x1001605eu ? 12u : (a0) == 0x10016060u ? 13u : (a0) == 0x1001609cu ? 14u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
