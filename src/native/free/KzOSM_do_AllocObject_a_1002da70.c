/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002da70 */
#define XI_TYPED
#include "KzOSM_do_AllocObject_a_1002da70.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

void KzOSM_do_AllocObject_a(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002da98;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002daa1;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002daa6;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002dab4;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002dac0;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002dace;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002dae4;
        case 8:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002dae9;
        case 9:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002daf3;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002daf7;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1002db04;
        default:
            break;
    }
    t1 = (uint32_t)arg_0x4 * 0x1eu;
    t2 = arg_0x4;
    t3 = (XI_AT(-28) Mem_AllocObject((uintptr_t)self, t1, 4u, in_edx, out_ecx, out_edx));
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t3;
        edx = t4;
        ebx = t2;
        edi = 0u;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = t3;
        ebx = t2;
        esi = (uint32_t)t2 * 3u;
    E_1002da98:;
        arg_0x4 = arg2;
        ecx = arg2;
        ebp = in_ebp;
        edi = 0u;
        loc_4 = ebx;
    L_1002daa1:;
    E_1002daa1:;
        edx = 3u;
    L_1002daa6:;
    E_1002daa6:;
        t5 = *((uint16_t *)ecx);
        ((uint16_t *)eax)[(int32_t)edi] = (uint16_t)((uint16_t)t5);
        if (edx != 1u)
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uint32_t)edx - 1u;
            ebp = (ebp & 0xffff0000u) | t5;
            edi = edi + 1u;
            goto L_1002daa6;
        }
        ebp = (ebp & 0xffff0000u) | t5;
        edi = edi + 1u;
    E_1002dab4:;
        ecx = (uint32_t)arg_0x4 + 6u;
        edx = 0xcu;
    L_1002dac0:;
    E_1002dac0:;
        t6 = *((uint16_t *)ecx);
        ((uint16_t *)eax)[(int32_t)((uint32_t)esi)] = (uint16_t)((uint16_t)t6);
        if (edx != 1u)
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uint32_t)edx - 1u;
            ebp = (ebp & 0xffff0000u) | t6;
            esi = (uint32_t)esi + 1u;
            goto L_1002dac0;
        }
        ebp = (ebp & 0xffff0000u) | t6;
        esi = (uint32_t)esi + 1u;
    E_1002dace:;
        t7 = (uint32_t)arg_0x4 + 0x1eu;
        arg_0x4 = t7;
        if (loc_4 != 1u)
        {
            ecx = t7;
            loc_4 = (uint32_t)loc_4 - 1u;
            goto L_1002daa1;
        }
        edx = (uint32_t)loc_4 - 1u;
        loc_4 = (uint32_t)loc_4 - 1u;
    E_1002dae4:;
    }
E_1002dae9:;
    if (((uint32_t)ebx * 0xfu) == 0u)
    {
        ecx = arg2;
    }
    else
    {
        esi = (uint32_t)ebx * 0xfu;
    E_1002daf3:;
        ecx = arg2;
        edx = (uint32_t)eax - (uint32_t)arg2;
    L_1002daf7:;
    E_1002daf7:;
        t8 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)ecx) + ((int32_t)((uint32_t)edx))));
        *((uint16_t *)ecx) = (uint16_t)((uint16_t)t8);
        if (esi != 1u)
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            esi = (uint32_t)esi - 1u;
            edi = (edi & 0xffff0000u) | t8;
            goto L_1002daf7;
        }
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    }
E_1002db04:;
    YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_do_AllocObject_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) KzOSM_do_AllocObject_a(((a0) == 0x1002da98u ? 1u : (a0) == 0x1002daa1u ? 2u : (a0) == 0x1002daa6u ? 3u : (a0) == 0x1002dab4u ? 4u : (a0) == 0x1002dac0u ? 5u : (a0) == 0x1002daceu ? 6u : (a0) == 0x1002dae4u ? 7u : (a0) == 0x1002dae9u ? 8u : (a0) == 0x1002daf3u ? 9u : (a0) == 0x1002daf7u ? 10u : (a0) == 0x1002db04u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
