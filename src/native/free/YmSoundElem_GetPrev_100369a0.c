/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100369a0 */
#define XI_TYPED
#include "YmSoundElem_GetPrev_100369a0.h"
#include "YmSoundElem_find_previous_in_list_100369d0.h"

void YmSoundElem_GetPrev(struct o_10036980_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_100369a0_v1 *eax;
    struct o_100369a0_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    YmSoundElem_find_previous_in_list((uintptr_t)self, &pnx_callee_eax);
    t1 = ((struct o_100369a0_v1 *)pnx_callee_eax);
    if (t1 == 0)
    {
        goto L_100369ba;
    }
    eax = t1;
    t2 = self->f_194;
    eax->f_194 = t2;
    return;
L_100369ba:;
    t3 = self->f_194;
    g_104638f8 = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_GetPrev(a0, a1) YmSoundElem_GetPrev((struct o_10036980_0 *)(uintptr_t)(a0))
