/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7470 */
#define XI_TYPED
#include "pol_message_request_list_100f7470.h"

/* not converted yet: FFPMsg_Ctrl_ScanMessage */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_ScanMessage_100f25f0.h"
#define FFPMsg_Ctrl_ScanMessage(a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_ScanMessage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t FFPMsg_Ctrl_ScanMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t pol_message_request_list(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_n5289 l_8;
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
    t1 = FFPMsg_Ctrl_ScanMessage(ecx, (uintptr_t)(&l_8), 0xffffffffu, arg1, arg2, out_eax);
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_message_request_list(a0, a1, a2, a3) ((uint32_t)(uintptr_t)pol_message_request_list((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
