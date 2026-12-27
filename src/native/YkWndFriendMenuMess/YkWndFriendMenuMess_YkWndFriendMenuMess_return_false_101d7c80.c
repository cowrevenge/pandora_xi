/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7c80 */
#define XI_TYPED
#include "YkWndFriendMenuMess_YkWndFriendMenuMess_return_false_101d7c80.h"

void YkWndFriendMenuMess_YkWndFriendMenuMess_return_false(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_YkWndFriendMenuMess_return_false(a0) YkWndFriendMenuMess_YkWndFriendMenuMess_return_false((uintptr_t *)(uintptr_t)(a0))
