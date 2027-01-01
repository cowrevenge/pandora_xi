/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d71a0 */
#define XI_TYPED
#include "YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0.h"
#include "CTkObject_dtor_10126330.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "album_index_filename_101c6e70.h"

void YkSoldierSubA_deleting_dtor_step_album_index_filename(struct o_101d71a0_0 *param_1, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    struct o_101d71a0_v4 *v_edi;
    uintptr_t edx;
    struct o_101d71a0_v4 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = param_1->f_20;
    param_1->f_0 = (uintptr_t)c_10338608;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        v_edi = t1;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = (XI_AT(-12) album_index_filename((struct o_101c6e70_0 *)v_edi, (uint32_t)(*out_eax), (uint32_t)(*out_edi), (*out_esi), out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)v_edi, out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        param_1->f_20 = 0;
    }
    param_1->f_0 = (uintptr_t)c_10333360;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldierSubA_deleting_dtor_step_album_index_filename(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YkSoldierSubA_deleting_dtor_step_album_index_filename((struct o_101d71a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
