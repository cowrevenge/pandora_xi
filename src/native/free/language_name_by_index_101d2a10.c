/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2a10 */
#define XI_TYPED
#include "language_name_by_index_101d2a10.h"
#include "CTkMsgWinData_fn_101d29c0_101d29c0.h"

uintptr_t language_name_by_index(void *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkMsgWinData_fn_101d29c0(4u, 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        reg_eax = pnx_callee_eax;
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d2ac2;
    }
    ecx = t2;
    edx = t3;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)(&g_10663190), (uintptr_t)(&g_1037eb84));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        edx = t6;
        goto L_101d2ab7;
    }
    ecx = t5;
    edx = t6;
    t7 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)(&g_10663190), (uintptr_t)(&g_1037eb7c));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0)
    {
        ecx = t8;
        edx = t9;
        goto L_101d2a5f;
    }
    edx = t9;
    ((struct o_10001240_v326 *)g_10456a28)->f_8_4 = 1u;
    *out_edx = edx;
    return 1u;
L_101d2a5f:;
    t10 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)(&g_10663190), (uintptr_t)(&g_1037eb74));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (t10 != 0)
    {
        ecx = t11;
        edx = t12;
        goto L_101d2a84;
    }
    edx = t12;
    ((struct o_10001240_v326 *)g_10456a28)->f_8_4 = 2u;
    *out_edx = edx;
    return 2u;
L_101d2a84:;
    t13 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)(&g_10663190), (uintptr_t)(&g_1037eb6c));
    t14 = (uint32_t)(*out_edx);
    if (t13 != 0)
    {
        edx = t14;
        goto L_101d2aa9;
    }
    edx = t14;
    ((struct o_10001240_v326 *)g_10456a28)->f_8_4 = 3u;
    *out_edx = edx;
    return 3u;
L_101d2aa9:;
    if (((int32_t)(((struct o_10001240_v326 *)g_10456a28)->f_8_4 + 1u)) < 4)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4 + 1u;
        goto L_101d2ab9;
    }
L_101d2ab7:;
    eax = 0u;
L_101d2ab9:;
    ((struct o_10001240_v326 *)g_10456a28)->f_8_4 = eax;
L_101d2ac2:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define language_name_by_index(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) language_name_by_index((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
