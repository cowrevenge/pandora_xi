/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fdc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "com_global_state_virtual_call_routine_a_1000fdc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CAppClassFactory_global_state_small_10010100.h"
#include "operator_delete_10311bf0.h"

uintptr_t com_global_state_virtual_call_routine_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    struct o_1000fdc0_v40 *edi;
    uint32_t edx;
    struct o_1000fdc0_v3 *esi;
    struct o_1000fdc0_v3 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_1000fdc0_v3 *)(XI_AT(0) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1000fe42;
    }
    edx = t2;
    esi = t1;
    t3 = (XI_AT(-20) CAppClassFactory_global_state_small((struct o_1000fdc0_v40 *)(((unsigned char *)esi + XI_BY(0x4, 0x8))), (uint32_t)eax, (uintptr_t)esi, (uintptr_t)esi, &pnx_callee_esi));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    esi->f_0 = (struct o_100013c0_t3 *)c_10329b8c;
    XI_CALL_AT(-8, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)(&esi->p_24));
    esi->f_0 = (struct o_100013c0_t3 *)c_10329b78;
    t6 = esi->f_0;
    esi->f_20 = arg1;
    *out_eax = arg2;
    *out_edx = arg3;
    t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)esi, (uintptr_t)arg2, (uintptr_t)arg3);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        edx = t9;
        ebx = t7;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t7;
        ebp = (uintptr_t)(&esi->p_24);
        edi = (struct o_1000fdc0_v40 *)(((unsigned char *)esi + XI_BY(0x4, 0x8)));
        t10 = g_103292f4;
        esi->f_0 = (struct o_100013c0_t3 *)c_10329b78;
        edi->f_0 = 1u;
        *out_eax = eax;
        *out_edx = edx;
        t11 = XI_CALL_AT(-16, (uintptr_t)t10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)ebp);
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        *out_edx = t13;
        t14 = XI_CALL_AT(-16, (uintptr_t)t10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)(&edi->p_4));
        t15 = (uint32_t)(*out_ecx);
        t16 = (uint32_t)(*out_edx);
        *out_edx = t16;
        (XI_AT(-24) operator_delete((uintptr_t)esi, out_eax, out_ecx));
        t17 = (uint32_t)(*out_edx);
        edx = t17;
    }
    *out_edx = edx;
    return ebx;
L_1000fe42:;
    *out_edx = edx;
    return 0x8007000eu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_global_state_virtual_call_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) com_global_state_virtual_call_routine_a((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
