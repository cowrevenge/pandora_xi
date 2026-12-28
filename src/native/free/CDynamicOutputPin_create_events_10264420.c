/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264420 */
#define XI_TYPED
#include "CDynamicOutputPin_create_events_10264420.h"
#include "AmGetLastErrorToHResult_10266ad0.h"
#include "CDynamicOutputPin_WaitEvent_10264ba0.h"
#include "CDynamicOutputPin_block_sync_10264480.h"

uintptr_t CDynamicOutputPin_create_events(uint32_t pnx_entry, struct o_10264420_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, struct o_10264420_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10264438;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026443f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026444e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10264459;
        default:
            break;
    }
E_10264420:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)g_103291b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t3;
        esi = t1;
        goto L_1026443f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10264438:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return AmGetLastErrorToHResult();
L_1026443f:;
E_1026443f:;
    *out_eax = eax;
    t4 = (XI_AT(-16) CDynamicOutputPin_block_sync(0u, (uintptr_t)self, esi, in_ebx, (uint32_t)edi, (uint32_t)edx, esi, (uintptr_t *)in_fs_base, in_ebx, (uint32_t)edi, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        loc_c = esi;
        goto L_10264459;
    }
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    edi = t4;
    loc_c = esi;
E_1026444e:;
    *out_eax = XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_c);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
L_10264459:;
E_10264459:;
    *out_eax = eax;
    t7 = (XI_AT(-16) CDynamicOutputPin_WaitEvent(0u, ((void *)ecx), loc_c, edx, out_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_eax = XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((((int32_t)t7) >= 0) - 1u) & t7;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_create_events(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) CDynamicOutputPin_create_events(((a0) == 0x10264438u ? 1u : (a0) == 0x1026443fu ? 2u : (a0) == 0x1026444eu ? 3u : (a0) == 0x10264459u ? 4u : 0u), (struct o_10264420_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10264420_1 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
