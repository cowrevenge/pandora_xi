/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7110 */
#define XI_TYPED
#include "album_index_open_101d7110.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkAlbum_ctor_101c6e50.h"

void album_index_open(struct o_101d7110_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10023290_v51 *)(*out_ecx));
    struct x_YkAlbum *this_00;
    uintptr_t uVar1;
    *out_eax = (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_e_2 = (uint16_t)0xffff;
    param_1->a_0_148[0].f_8 = 0;
    param_1->f_c_1 = (uint8_t)1;
    param_1->a_0_148[0].f_0 = (uintptr_t)c_10338608;
    param_1->f_14_2 = (uint16_t)0;
    param_1->f_18_2 = (uint16_t)0;
    param_1->f_1a_2 = (uint16_t)0;
    param_1->f_16_2 = (uint16_t)0;
    param_1->a_0_148[0].f_20 = 0;
    this_00 = ((struct x_YkAlbum *)(XI_AT(-16) Mem_AllocDefault(808u, (*out_edx), &pnx_callee_ecx, out_edx)));
    if (this_00 == 0)
    {
        param_1->a_0_148[0].f_20 = 0;
        *out_eax = (uintptr_t)param_1;
        return;
    }
    uVar1 = ((XI_AT(-16) YkAlbum_ctor((struct o_101c6e50_0 *)this_00, (uintptr_t)(&g_1037ce40), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->a_0_148[0].f_20 = uVar1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define album_index_open(a0, a1, a2, a3, a4, a5) (XI_SP(a1) album_index_open((struct o_101d7110_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
