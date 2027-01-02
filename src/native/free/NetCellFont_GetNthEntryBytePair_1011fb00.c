/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011fb00 */
#define XI_TYPED
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t NetCellFont_GetNthEntryBytePair(struct o_1011e2f0_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t3 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), t2, out_edx);
    t4 = (*out_edx);
    if (((int32_t)arg1) <= 0)
    {
        eax = t3;
        goto L_1011fb34;
    }
    eax = t3;
    edx = t4;
    edi = arg1;
L_1011fb25:;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uint32_t)eax;
    t5 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    t6 = (*out_edx);
    if (edi != 1u)
    {
        eax = t5;
        edx = t6;
        edi = edi - 1u;
        goto L_1011fb25;
    }
    eax = t5;
L_1011fb34:;
    t7 = ((((((*(uint8_t *)(arg2 + eax + 41)) << 8u) | (*(uint8_t *)(arg2 + eax + 29))) << 8u) | (*(uint8_t *)(arg2 + eax + 33))) << 8u) | (*(uint8_t *)(arg2 + eax + 37));
    return t7;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetNthEntryBytePair(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) NetCellFont_GetNthEntryBytePair((struct o_1011e2f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
