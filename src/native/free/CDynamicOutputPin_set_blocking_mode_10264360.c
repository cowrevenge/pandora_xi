/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264360 */
#define XI_TYPED
#include "CDynamicOutputPin_set_blocking_mode_10264360.h"
#include "AmGetLastErrorToHResult_10266ad0.h"
#include "CDynamicOutputPin_UnblockOutputPin_102645e0.h"
#include "CDynamicOutputPin_block_sync_10264480.h"
#include "CDynamicOutputPin_create_events_10264420.h"

uint32_t CDynamicOutputPin_set_blocking_mode(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026436f;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026437a;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10264385;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10264389;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10264394;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026439f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643a3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643a7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643b2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643b6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643ba;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643d9;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102643f9;
        default:
            break;
    }
    if ((arg2 & 0xfffffffeu) == 0u)
    {
        goto L_1026437a;
    }
E_1026436f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80070057u;
L_1026437a:;
E_1026437a:;
    if (!(arg2 & 1u))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1026439f;
    }
E_10264385:;
    if (arg3 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1026439f;
    }
E_10264389:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-12, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg3);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t3;
        goto L_1026439f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10264394:;
    *out_eax = eax;
    t4 = AmGetLastErrorToHResult();
    t5 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_1026439f:;
E_1026439f:;
    if (arg2 != 0u)
    {
        goto L_102643b2;
    }
E_102643a3:;
    if (arg3 == 0)
    {
        goto L_102643b2;
    }
E_102643a7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80070057u;
L_102643b2:;
E_102643b2:;
    if (!(arg2 & 1u))
    {
        goto L_102643f9;
    }
E_102643b6:;
    if (arg3 != 0)
    {
        goto L_102643d9;
    }
E_102643ba:;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-16) CDynamicOutputPin_create_events(0u, arg1 - 0xa0u, (uint32_t)(*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return (uint32_t)t6 & ((((int32_t)t6) >= 0) - 1u);
L_102643d9:;
E_102643d9:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-20) CDynamicOutputPin_block_sync(0u, arg1 - 0xa0u, arg3, (uint32_t)(*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return (uint32_t)t8 & ((((int32_t)t8) >= 0) - 1u);
L_102643f9:;
E_102643f9:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-16) CDynamicOutputPin_UnblockOutputPin(0u, arg1 - 0xa0u, (uint32_t)(*out_ebx), (*out_edi), arg1, (*out_esi), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10 & ((((int32_t)t10) >= 0) - 1u);
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_set_blocking_mode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) CDynamicOutputPin_set_blocking_mode(((a0) == 0x1026436fu ? 1u : (a0) == 0x1026437au ? 2u : (a0) == 0x10264385u ? 3u : (a0) == 0x10264389u ? 4u : (a0) == 0x10264394u ? 5u : (a0) == 0x1026439fu ? 6u : (a0) == 0x102643a3u ? 7u : (a0) == 0x102643a7u ? 8u : (a0) == 0x102643b2u ? 9u : (a0) == 0x102643b6u ? 10u : (a0) == 0x102643bau ? 11u : (a0) == 0x102643d9u ? 12u : (a0) == 0x102643f9u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
