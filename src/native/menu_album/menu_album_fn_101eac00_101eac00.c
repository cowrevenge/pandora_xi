/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eac00 */
#define XI_TYPED
#include "menu_album_fn_101eac00_101eac00.h"
#include "CTkObject_dtor_10126330.h"
#include "diary_index_filename_101ccb40.h"

void menu_album_fn_101eac00(struct o_100398d0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uint32_t edx;
    struct x_YkDiary *esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    self->a_0[0].f_0 = (uintptr_t)c_10339c40;
    if ((*(&g_10662e98.f_d0)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = *(&g_10662e98.f_d0);
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) diary_index_filename((struct o_101ccb40_0 *)esi, (uint32_t)eax, 0u, (uintptr_t)esi, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
        t5 = (uint32_t)(*out_edx);
        *(&g_10662e98.f_d0) = 0;
        eax = t4;
        edx = t5;
    }
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_album_fn_101eac00(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) menu_album_fn_101eac00((struct o_100398d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
