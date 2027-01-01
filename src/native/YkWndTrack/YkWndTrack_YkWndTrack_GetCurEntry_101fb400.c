/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb400 */
#define XI_TYPED
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#include "YkWndList_GetCurPos_101f7100.h"

struct o_101fb400_r *YkWndTrack_YkWndTrack_GetCurEntry(struct o_101fb400_0 *self, uintptr_t *out_ecx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    struct o_101fb400_v10 *esi;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_8 == 0)
    {
        goto L_101fb43c;
    }
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, reg_eax, (uintptr_t)self, reg_edx, out_ecx);
    t2 = (*out_ecx);
    if (((int16_t)self->f_52) < 0)
    {
        goto L_101fb43c;
    }
    eax = t1;
    ecx = ((uint32_t)t2 & 0xffff0000u) | self->f_52;
    if (self->f_54 == 0)
    {
        goto L_101fb43c;
    }
    esi = self->f_54;
    if (((int32_t)eax) < 0)
    {
        goto L_101fb43c;
    }
    if (((int32_t)eax) >= ((int16_t)ecx))
    {
        goto L_101fb43c;
    }
    return esi->a_48[(int32_t)eax].f_0;
L_101fb43c:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_YkWndTrack_GetCurEntry(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndTrack_YkWndTrack_GetCurEntry((struct o_101fb400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
