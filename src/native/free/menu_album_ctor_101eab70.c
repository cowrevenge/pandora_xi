/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eab70 */
#define XI_TYPED
#include "menu_album_ctor_101eab70.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkDiary_ctor_101cc9c0.h"

void menu_album_ctor(struct o_101eab70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10023290_v51 *)(*out_ecx));
    struct x_YkDiary *this_00;
    *out_eax = (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_10339c40;
    param_1->f_14 = (uint16_t)0;
    param_1->f_1a = (uint16_t)0;
    if ((*(&g_10662e98.f_d0)) == 0)
    {
        this_00 = ((struct x_YkDiary *)(XI_AT(-16) Mem_AllocDefault(1012u, (*out_edx), &pnx_callee_ecx, out_edx)));
        if (this_00 != 0)
        {
            *(&g_10662e98.f_d0) = ((XI_AT(-16) YkDiary_ctor((struct o_101cc9c0_0 *)this_00, (uintptr_t)(&g_1037d7a0), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), ((struct x_YkDiary *)(*out_eax)));
            *out_eax = (uintptr_t)param_1;
            return;
        }
        *(&g_10662e98.f_d0) = 0;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_album_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) menu_album_ctor((struct o_101eab70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
