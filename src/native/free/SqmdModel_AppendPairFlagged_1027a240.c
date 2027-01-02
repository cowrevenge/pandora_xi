/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a240 */
#define XI_TYPED
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_AppendPair68_102796c0.h"

uintptr_t SqmdModel_AppendPairFlagged(void *self, struct o_1027a240_1 *arg1, uintptr_t arg2)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t t1;
    struct o_1027a240_v14 *t2;
    uintptr_t t3;
    (XI_AT(-16) SqmdModel_AppendPair68(self, (struct o_102796c0_1 *)arg1, arg2, reg_eax, reg_ebp, reg_edi, (uint32_t)reg_edx, reg_esi, &reg_edx));
    t1 = ((*(uint32_t *)((unsigned char *)(arg1->f_64) - 4 + ((int32_t)((uint32_t)arg1->f_68)) * 4)) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((*(uint32_t *)((unsigned char *)(arg1->f_64) - 4 + ((int32_t)((uint32_t)arg1->f_68)) * 4)) >> 8u) | 1u))) << 8u);
    t2 = arg1->f_64;
    t3 = arg1->f_68;
    *(uint32_t *)((unsigned char *)t2 - 4 + ((int32_t)((uint32_t)t3)) * 4) = t1;
    reg_esi = in_esi;
    return (uintptr_t)(((unsigned char *)t2 - 4 + ((int32_t)((uint32_t)t3)) * 4));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_AppendPairFlagged(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) SqmdModel_AppendPairFlagged((void *)(uintptr_t)(a0), (struct o_1027a240_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
