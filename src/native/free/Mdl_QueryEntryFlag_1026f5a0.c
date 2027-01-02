/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f5a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_QueryEntryFlag_1026f5a0.h"
#include "SqItemValue_GetValueByItemKind_10285020.h"

void Mdl_QueryEntryFlag(uintptr_t arg1, struct o_100013c0_t3 *arg2)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    struct o_100224d0_v1129 *t1;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    t1 = *(struct o_100224d0_v1129 **)((unsigned char *)g_1099aedc + XI_BY(0xb4, 0xbc) + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212));
    l_8.f_0 = (uintptr_t)t1;
    SqItemValue_GetValueByItemKind((struct o_10284ff0_0 *)t1, (struct o_100013c0_t3 *)(&arg_at_4));
    arg2->f_0 = 1u;
    if (arg1 == 0)
    {
        arg2->f_0 = 0u;
    }
    return;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_QueryEntryFlag(a0, a1, a2) (XI_SP(a2) Mdl_QueryEntryFlag((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1)))
