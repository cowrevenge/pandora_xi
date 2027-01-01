/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264d40 */
#define XI_TYPED
#include "CBaseAllocator_SetProperties_10264d40.h"

uint32_t CBaseAllocator_SetProperties(uint32_t pnx_entry, uintptr_t arg1, struct o_1000fe50_3 *arg2, struct o_1000f790_1 *arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t loc_14;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d4c;
        case 2:
            eax = in_eax;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d58;
        case 3:
            eax = in_eax;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d60;
        case 4:
            eax = in_eax;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d6c;
        case 5:
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d77;
        case 6:
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d7c;
        case 7:
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264d7e;
        case 8:
            eax = in_eax;
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264da1;
        case 9:
            eax = in_eax;
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264db3;
        case 10:
            eax = in_eax;
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264dba;
        case 11:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264dcc;
        case 12:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264dd6;
        case 13:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10264de8;
        default:
            break;
    }
    if (arg2 != 0)
    {
        goto L_10264d58;
    }
E_10264d4c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x80004003u;
L_10264d58:;
E_10264d58:;
    if (arg3 != 0)
    {
        goto L_10264d6c;
    }
E_10264d60:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x80004003u;
L_10264d6c:;
E_10264d6c:;
    if (arg1 == 0xcu)
    {
    E_10264d7c:;
        ebp = 0u;
    }
    else
    {
    E_10264d77:;
        ebp = (uint32_t)(arg1 + 4u);
    }
E_10264d7e:;
    XI_CALL_AT(-16, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    arg3->f_0 = 0u;
    arg3->f_4 = 0u;
    arg3->f_8 = 0u;
    arg3->f_c = 0u;
    if (arg2->f_8 == 1u)
    {
        loc_14 = ebp;
        goto L_10264db3;
    }
    eax = arg2->f_8;
    loc_14 = ebp;
E_10264da1:;
    *out_edx = (uintptr_t)arg3;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_14);
    t1 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t1;
    return 0x8004020eu;
L_10264db3:;
E_10264db3:;
    if (((struct o_10264d40_1 *)arg1)->f_44 == 0u)
    {
        goto L_10264dcc;
    }
    eax = ((struct o_10264d40_1 *)arg1)->f_44;
E_10264dba:;
    *out_edx = (uintptr_t)arg3;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_14);
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return 0x8004020fu;
L_10264dcc:;
E_10264dcc:;
    if (((struct o_10264d40_1 *)arg1)->f_30 == ((struct o_10264d40_1 *)arg1)->f_20)
    {
        edx = ((struct o_10264d40_1 *)arg1)->f_20;
        goto L_10264de8;
    }
    eax = ((struct o_10264d40_1 *)arg1)->f_30;
    edx = ((struct o_10264d40_1 *)arg1)->f_20;
E_10264dd6:;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_14);
    t3 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    return 0x80040210u;
L_10264de8:;
E_10264de8:;
    t4 = arg2->f_4;
    ((struct o_10264d40_1 *)arg1)->f_34 = t4;
    arg3->f_4 = t4;
    t5 = arg2->f_0;
    ((struct o_10264d40_1 *)arg1)->f_2c = t5;
    arg3->f_0 = t5;
    t6 = arg2->f_8;
    ((struct o_10264d40_1 *)arg1)->f_38 = t6;
    arg3->f_8 = t6;
    t7 = arg2->f_c;
    ((struct o_10264d40_1 *)arg1)->f_3c = t7;
    arg3->f_c = t7;
    ((struct o_10264d40_1 *)arg1)->f_40 = 1u;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_14);
    t8 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseAllocator_SetProperties(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseAllocator_SetProperties(((a0) == 0x10264d4cu ? 1u : (a0) == 0x10264d58u ? 2u : (a0) == 0x10264d60u ? 3u : (a0) == 0x10264d6cu ? 4u : (a0) == 0x10264d77u ? 5u : (a0) == 0x10264d7cu ? 6u : (a0) == 0x10264d7eu ? 7u : (a0) == 0x10264da1u ? 8u : (a0) == 0x10264db3u ? 9u : (a0) == 0x10264dbau ? 10u : (a0) == 0x10264dccu ? 11u : (a0) == 0x10264dd6u ? 12u : (a0) == 0x10264de8u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1000fe50_3 *)(uintptr_t)(a2), (struct o_1000f790_1 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
