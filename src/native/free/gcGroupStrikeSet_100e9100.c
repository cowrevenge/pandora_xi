/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcGroupStrikeSet_100e9100.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupStrikeSet(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_100e9100_8 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e910a;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e911e;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e9122;
        case 4:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e912e;
        case 5:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e9132;
        case 6:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e9139;
        case 7:
            eax = (*out_eax);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e9184;
        case 8:
            eax = (*out_eax);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e9188;
        case 9:
            eax = (*out_eax);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e9190;
        case 10:
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e91cd;
        case 11:
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e91d1;
        case 12:
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100e91d7;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100e911e;
    }
    eax = g_104dfd98;
E_100e910a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_edx), 0x71u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edi = t1;
        goto L_100e9122;
    }
    eax = t1;
    edx = t2;
L_100e911e:;
E_100e911e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e9122:;
E_100e9122:;
    ((struct o_1005e350_v2 *)edi)->f_a = (uint8_t)((uint8_t)arg1);
    if (((uint8_t)arg1) != 5u)
    {
    E_100e9132:;
        eax = (uint8_t)arg1;
    }
    else
    {
    E_100e912e:;
        eax = 0u;
    }
E_100e9139:;
    ((struct o_10004760_2 *)edi)->f_8 = (uint16_t)(*(uint16_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_57f0[(int32_t)((((uint8_t)arg2) * 0x70u) + (((uint8_t)eax) * 0x8c4u))]);
    if (((uint8_t)arg1) != 5u)
    {
    E_100e9188:;
        esi = (uint8_t)arg1;
    }
    else
    {
    E_100e9184:;
        esi = 0u;
    }
E_100e9190:;
    t3 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)((((uint8_t)arg2) * 0x70u) + (((uint8_t)esi) * 0x8c4u))) * XI_BY(1, 5)));
    ((struct o_1000d400_0 *)edi)->f_4 = t3;
    if (((uint8_t)arg1) != 5u)
    {
    E_100e91d1:;
        edx = (uint8_t)arg1;
    }
    else
    {
    E_100e91cd:;
        edx = 0u;
    }
E_100e91d7:;
    t4 = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x57da, 0x57e2) + ((int32_t)((((uint8_t)arg2) * 0x70u) + (((uint8_t)edx) * 0x8c4u)))));
    *out_ecx = t4;
    *out_edx = (uint32_t)edi + 0xcu;
    t5 = g_104dfd98;
    t6 = (uint32_t)fn_10312090((struct o_10001520_v178 *)(edi + 12), t4, 0xfu, t5, (*out_edx), out_edx);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    t9 = enQueSet((struct o_100ddd20_0 *)edi, 0x1cu, 0u, out_edx);
    t10 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupStrikeSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) gcGroupStrikeSet(((a0) == 0x100e910au ? 1u : (a0) == 0x100e911eu ? 2u : (a0) == 0x100e9122u ? 3u : (a0) == 0x100e912eu ? 4u : (a0) == 0x100e9132u ? 5u : (a0) == 0x100e9139u ? 6u : (a0) == 0x100e9184u ? 7u : (a0) == 0x100e9188u ? 8u : (a0) == 0x100e9190u ? 9u : (a0) == 0x100e91cdu ? 10u : (a0) == 0x100e91d1u ? 11u : (a0) == 0x100e91d7u ? 12u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_100e9100_8 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
