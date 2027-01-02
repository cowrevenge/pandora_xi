/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a420 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndList_GetCurPos_101f7100.h"

struct o_1020a420_r *YkWndSearchList_GetCurData(void *self)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, reg_eax, (uintptr_t)self, reg_edx, &reg_ecx);
    if (g_106644e4 == 0)
    {
        goto L_1020a457;
    }
    eax = t1;
    ecx = g_106644e4;
    if (((int32_t)((struct o_1020a420_v4 *)ecx)->f_0) < 0)
    {
        goto L_1020a457;
    }
    esi = ((struct o_1020a420_v4 *)ecx)->f_0;
    if (((struct o_1020a420_v4 *)ecx)->f_1c == 0)
    {
        goto L_1020a457;
    }
    edx = ((struct o_1020a420_v4 *)ecx)->f_1c;
    if (((int32_t)eax) < 0)
    {
        goto L_1020a457;
    }
    if (((int32_t)eax) >= ((int32_t)esi))
    {
        goto L_1020a457;
    }
    return *(struct o_1020a420_r **)((unsigned char *)edx + 72 + ((int32_t)eax) * XI_BY(84, 88));
L_1020a457:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_GetCurData(a0, a1) ((uint32_t)(uintptr_t)YkWndSearchList_GetCurData((void *)(uintptr_t)(a0)))
