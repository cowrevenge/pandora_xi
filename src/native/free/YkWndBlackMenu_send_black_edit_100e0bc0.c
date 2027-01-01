/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0bc0 */
#define XI_TYPED
#include "YkWndBlackMenu_send_black_edit_100e0bc0.h"
#include "gcCheckBlack_100e0aa0.h"
#include "send_0x03D_black_edit_100e0c30.h"

void YkWndBlackMenu_send_black_edit(struct o_10004eb0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100e0bcf;
    }
    {
        *out_eax = 2u;
        return;
    }
L_100e0bcf:;
    t1 = ((struct o_10014220_v6 *)eax)->f_1a698;
    if (((uint8_t)t1) == 1u)
    {
        goto L_100e0be3;
    }
    gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    {
        *out_eax = 2u;
        return;
    }
L_100e0be3:;
    *out_eax = param_2;
    t2 = send_0x03D_black_edit(param_1, param_2, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t2;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100e0c1c;
    }
    ((struct o_10014220_v6 *)g_104dfd98)->f_1c78c = param_3;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1c790 = param_4;
    {
        *out_eax = 0u;
        return;
    }
L_100e0c1c:;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMenu_send_black_edit(a0, a1, a2, a3, a4, a5, a6, a7) YkWndBlackMenu_send_black_edit((struct o_10004eb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
