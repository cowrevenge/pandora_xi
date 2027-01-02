/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb330 */
#define XI_TYPED
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndTrack_YkWndTrack_free_lists(struct o_101fb330_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_54 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_54;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        self->f_54 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->f_58 != 0)
    {
        eax = self->f_58;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        self->f_58 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (self->f_5c != 0u)
    {
        eax = self->f_5c;
        *out_eax = (XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        self->f_5c = 0u;
    }
    if (g_10663888 == 0)
    {
        eax = g_10663888;
    }
    else
    {
        eax = g_10663888;
        ((struct o_1007d2c0_v32 *)eax)->a_0[1].f_0_4 = 0u;
        ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_7a_2 = (uint16_t)0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_YkWndTrack_free_lists(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndTrack_YkWndTrack_free_lists((struct o_101fb330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
