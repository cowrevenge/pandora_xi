/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271d90 */
#define XI_TYPED
#include "StAvatar_SelectEntry_10271d90.h"
#include "StAvatar_StoreParams_10271cc0.h"

/* not converted yet: StAvatar_StoreEntry */
#ifdef XI_JUDGE32
#include "StAvatar_StoreEntry_10271d20.h"
#define StAvatar_StoreEntry() (StAvatar_StoreEntry)()
#else
extern void StAvatar_StoreEntry(void);
#endif
void StAvatar_SelectEntry(uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_1099b128 != 0xdu)
    {
        (StAvatar_StoreEntry(), 0u);
    }
    t1 = *(uint32_t *)&((struct o_103b1c30 *)&g_103b1c10.a_0[0].p_20)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t2 = *(uint32_t *)&((struct o_103b1c2c *)&g_103b1c10.a_0[0].p_1c)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t3 = *(uint32_t *)&((struct o_103b1c28 *)&g_103b1c10.a_0[0].p_18)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t4 = *(uint32_t *)&((struct o_103b1c24 *)&g_103b1c10.a_0[0].p_14)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t5 = *(uint32_t *)&((struct o_103b1c20 *)&g_103b1c10.a_0[0].p_10)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t6 = *(uint32_t *)&((struct o_103b1c1c *)&g_103b1c10.a_0[0].p_c)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t7 = *(uint32_t *)&((struct o_103b1c18 *)&g_103b1c10.a_0[0].p_8)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t8 = *(uint32_t *)&((struct o_103b1c14 *)&g_103b1c10.a_0[0].p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    t9 = *(uint32_t *)&g_103b1c10.a_0[(int32_t)((uint32_t)arg1)].f_0;
    *out_ecx = t7;
    *out_edx = t8;
    (StAvatar_StoreParams(t9, t8, t7, t6, t5, t4, t3, t2, t1), 0u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if ((((uint32_t)g_1099b0d8.f_0 >> 8u) & 2u) != 0u)
    {
        eax = (uint32_t)g_1099b0d8.f_0;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t12 = XI_CALL_AT(-4, (uintptr_t)c_10271300, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u);
        t13 = (uint32_t)(*out_ecx);
        t14 = (uint32_t)(*out_edx);
        XI_CALL_AT(-4, (uintptr_t)c_10271300, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u);
    }
    g_1099b128 = arg1;
    return;
}

#undef StAvatar_StoreEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SelectEntry(a0, a1, a2, a3, a4) (XI_SP(a1) StAvatar_SelectEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
