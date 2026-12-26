/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb840 */
#define XI_TYPED
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive_101eb840.h"

uint32_t YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive(struct x_YkWndFriendMenuMess *self, uint32_t param, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t eax = (in_eax & 0xFFFFFF00u) | ((uint8_t)param);
    if (((uint8_t)param) != 0u)
    {
        self->f_5a = (uint8_t)0u;
    }
    *out_edx = *out_edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive(a0, a1, a2, a3) YkWndFriendMenuMess_YkWndFriendMenuMess_OnActive((struct x_YkWndFriendMenuMess *)(uintptr_t)(a0), (a1), (a2), (a3))
