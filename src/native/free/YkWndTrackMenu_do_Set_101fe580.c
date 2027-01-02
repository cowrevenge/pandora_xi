/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe580 */
#define XI_TYPED
#include "YkWndTrackMenu_do_Set_101fe580.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"

void YkWndTrackMenu_do_Set(struct o_101fe580_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    struct o_1014a700_v31 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = (struct o_1014a700_v31 *)XI_NARROW((uint32_t)self->f_c + ((uint32_t)self->f_4 * 0x54u));
    *out_eax = (uint32_t)self->f_4 * 0x15u;
    t2 = self->f_4;
    t3 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t1, 0x80808080u, 0u, 0x15u, arg1, in_edx, out_edx);
    YkWndListItem_Set((struct o_101f4b20_0 *)t1, arg2, 1u, 0x19u, arg1, arg2, out_edx);
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    t1->f_48 = arg1;
    if (((int32_t)arg3) < 0)
    {
        ecx = t4;
        edx = t5;
        esi = (uintptr_t)t1;
        loc_10 = 0x54u;
        loc_14 = 0xcu;
    }
    else
    {
        ecx = t4;
        edx = t5;
        esi = (uintptr_t)t1;
        loc_10 = arg3;
        loc_14 = 0xeu;
    }
    *out_eax = arg3;
    t6 = StringPageDestroyAll(((void *)(*out_ecx)), loc_10, (*out_edx), loc_14, loc_10, &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_101e3730_v374 *)esi)->f_4c = t6;
    t7 = (uint32_t)self->f_4 + 1u;
    self->f_4 = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_do_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkWndTrackMenu_do_Set((struct o_101fe580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
