/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002db20 */
#define XI_TYPED
#include "KzOSM_do_AllocObject_1002db20.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t KzOSM_do_AllocObject(uint32_t pnx_entry, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t2;
    struct o_10004f10_18 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002db4f;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002db5d;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002db6c;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002db82;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002db8b;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002db9a;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dba7;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dbb5;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dbce;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dbd6;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dbde;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dbe6;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10004f10_18 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1002dbf3;
        default:
            break;
    }
    t1 = (uint32_t)arg_0x4 + 2u;
    t2 = (uint32_t)arg_0x4;
    t3 = ((struct o_10004f10_18 *)(XI_AT(-32) Mem_AllocObject((uint32_t)t1 * 0xau, (uint32_t)t1 * 0xau, 4u, in_edx, out_ecx, out_edx)));
    eax = (uintptr_t)t3;
    ecx = arg2;
    edx = t1;
    ebx = t1;
    ebp = in_ebp;
    esi = 3u;
    edi = 0u;
    loc_4 = t1;
L_1002db4f:;
E_1002db4f:;
    t4 = *((uint16_t *)ecx);
    ((uint16_t *)eax)[(int32_t)edi] = (uint16_t)((uint16_t)t4);
    if (esi != 1u)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        ebp = (ebp & 0xffff0000u) | t4;
        esi = (uint32_t)esi - 1u;
        edi = edi + 1u;
        goto L_1002db4f;
    }
    ebp = (ebp & 0xffff0000u) | t4;
    edi = edi + 1u;
E_1002db5d:;
    ecx = arg2 + 6u;
    loc_8 = 0xcu;
L_1002db6c:;
E_1002db6c:;
    ((uint16_t *)eax)[(int32_t)((uint32_t)edx)] = (uint16_t)(*((uint16_t *)ecx));
    if (loc_8 != 1u)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uint32_t)edx + 1u;
        ebp = loc_8 - 1u;
        loc_8 = loc_8 - 1u;
        goto L_1002db6c;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = (uint32_t)edx + 1u;
E_1002db82:;
    if ((uint32_t)arg_0x4 > 1u)
    {
        ebp = (uint32_t)arg_0x4;
    E_1002db8b:;
        arg_0x4 = arg2 + 0x20u;
        ecx = arg2 + 0x20u;
        ebx = arg2 + 0x1eu;
        esi = arg2;
        loc_8 = ebp - 1u;
        ebp = ebp - 1u;
    L_1002db9a:;
    E_1002db9a:;
        ((uint16_t *)eax)[(int32_t)edi] = (uint16_t)(*((uint16_t *)ebx));
        esi = 4u;
        edi = edi + 1u;
    L_1002dba7:;
    E_1002dba7:;
        t5 = *((uint16_t *)ecx);
        ((uint16_t *)eax)[(int32_t)((uint32_t)edx)] = (uint16_t)((uint16_t)t5);
        if (esi != 1u)
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uint32_t)edx + 1u;
            ebp = (ebp & 0xffff0000u) | t5;
            esi = (uint32_t)esi - 1u;
            goto L_1002dba7;
        }
        edx = (uint32_t)edx + 1u;
        ebp = (ebp & 0xffff0000u) | t5;
    E_1002dbb5:;
        t6 = (uint32_t)arg_0x4 + 0xau;
        arg_0x4 = t6;
        if (loc_8 != 1u)
        {
            ecx = t6;
            ebx = (uint32_t)ebx + 0xau;
            esi = loc_8 - 1u;
            loc_8 = loc_8 - 1u;
            goto L_1002db9a;
        }
        ecx = t6;
    E_1002dbce:;
        ebx = loc_4;
    }
E_1002dbd6:;
    if (((uint32_t)ebx * 5u) != 0u)
    {
        ebx = (uint32_t)ebx * 5u;
    E_1002dbde:;
        ecx = arg2;
        edx = (uint32_t)eax - (uint32_t)arg2;
        esi = ebx;
    L_1002dbe6:;
    E_1002dbe6:;
        t7 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)((uint16_t *)ecx) + ((int32_t)((uint32_t)edx))));
        *((uint16_t *)ecx) = (uint16_t)((uint16_t)t7);
        if (esi != 1u)
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            esi = (uint32_t)esi - 1u;
            edi = (edi & 0xffff0000u) | t7;
            goto L_1002dbe6;
        }
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    }
E_1002dbf3:;
    YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_do_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) KzOSM_do_AllocObject(((a0) == 0x1002db4fu ? 1u : (a0) == 0x1002db5du ? 2u : (a0) == 0x1002db6cu ? 3u : (a0) == 0x1002db82u ? 4u : (a0) == 0x1002db8bu ? 5u : (a0) == 0x1002db9au ? 6u : (a0) == 0x1002dba7u ? 7u : (a0) == 0x1002dbb5u ? 8u : (a0) == 0x1002dbceu ? 9u : (a0) == 0x1002dbd6u ? 10u : (a0) == 0x1002dbdeu ? 11u : (a0) == 0x1002dbe6u ? 12u : (a0) == 0x1002dbf3u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
