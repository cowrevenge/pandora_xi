/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7470 */
#define XI_TYPED
#include "pol_message_request_list_100f7470.h"
#include "FFPMsg_Ctrl_ScanMessage_100f25f0.h"

uintptr_t pol_message_request_list(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007eb60_v96 *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_1007eb60_v96 l_8;
#endif
    uintptr_t ecx;
    uintptr_t t1;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f7488;
    }
    return 2u;
L_100f7488:;
    l_8.f_0 = 0u;
    *(&l_8.f_4) = 0u;
    l_c = arg2;
    l_10 = arg1;
    l_14 = 0xffffffffu;
    l_18 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t1 = (XI_AT(8) FFPMsg_Ctrl_ScanMessage((struct o_100f25f0_0 *)ecx, (struct o_100647c0_v8 *)(&l_8), 0xffffffffu, arg1, arg2, out_eax));
    return t1;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_message_request_list(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) pol_message_request_list((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
