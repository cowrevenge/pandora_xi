/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d71a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0.h"
#include "CTkObject_dtor_10126330.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "album_index_filename_101c6e70.h"

void YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0(uint32_t in_eax, struct o_101d71a0_1 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    struct o_101d7110_v23 *edi;
    uintptr_t edx;
    struct o_101d7110_v23 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = *(struct o_101d7110_v23 **)((unsigned char *)self + XI_BY(0x20, 0x40));
    self->a_0[0].f_0_4 = (uintptr_t)c_10338608;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t2 = (XI_AT(-12) album_index_filename((struct o_10010d20_v1456 *)edi, (uint32_t)(*out_eax), (uint32_t)(*out_edi), (*out_esi), out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)edi, out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        *(struct o_101d7110_v23 **)((unsigned char *)self + XI_BY(0x20, 0x40)) = 0;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YkSoldierSubA_deleting_dtor_step_album_index_filename_101d71a0((a0), (struct o_101d71a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
