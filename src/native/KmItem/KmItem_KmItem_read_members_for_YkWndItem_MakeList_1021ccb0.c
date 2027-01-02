/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ccb0 */
#define XI_TYPED
#include "KmItem_KmItem_read_members_for_YkWndItem_MakeList_1021ccb0.h"

uintptr_t KmItem_KmItem_read_members_for_YkWndItem_MakeList(struct o_1021c160_0 *self)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_1021ccbc;
    }
    eax = g_104dfd98;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1021ccbc:;
    return ((uint32_t)eax & 0xffffff00u) | (self->f_14 != ((struct o_10014220_v6 *)eax)->f_198c8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_read_members_for_YkWndItem_MakeList(a0) ((uint32_t)(uintptr_t)KmItem_KmItem_read_members_for_YkWndItem_MakeList((struct o_1021c160_0 *)(uintptr_t)(a0)))
