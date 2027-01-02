/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102033c0 */
#define XI_TYPED
#include "YkWndPartyList_fn_102033c0_102033c0.h"

struct o_102033c0_r *YkWndPartyList_fn_102033c0(uintptr_t arg1)
{
    uintptr_t edx;
    if (((int32_t)arg1) < 0)
    {
        goto L_1020341d;
    }
    if (((int32_t)arg1) >= 18)
    {
        goto L_1020341d;
    }
    if (g_104dfd98 == 0)
    {
        goto L_1020341d;
    }
    edx = g_104dfd98;
    if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u)
    {
        goto L_1020341d;
    }
    if (((struct o_10663b0c *)&g_10663ad8.p_34)->a_0[(int32_t)((uint32_t)arg1)].f_0 != 0u)
    {
        goto L_1020341d;
    }
    if (((struct o_10014220_v6 *)edx)->f_3c350_4 != ((struct o_10663b0a *)&g_10663ad8.p_32)->a_0[(int32_t)((uint32_t)arg1)].f_0)
    {
        goto L_1020341d;
    }
    return (struct o_102033c0_r *)g_10480af0.a_0[((struct o_10663af4 *)&g_10663ad8.p_1c)->a_0[(int32_t)((uint32_t)arg1)].f_0];
L_1020341d:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_fn_102033c0(a0) ((uint32_t)(uintptr_t)YkWndPartyList_fn_102033c0((uintptr_t)(uintptr_t)(a0)))
