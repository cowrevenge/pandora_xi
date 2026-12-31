/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305390 */
#define XI_TYPED
#include "D3DX_post_process_2pass_10305390.h"

uint32_t D3DX_post_process_2pass(void *self, uint32_t arg5, uint32_t *arg6, uint32_t arg7, struct o_10305390_4 *arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100446a0_v307 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1->f_188->f_18 != 0u)
    {
        esi = (uintptr_t)arg1->f_188;
    }
    else
    {
        esi = (uintptr_t)arg1->f_188;
        t1 = ((struct o_10305390_v3 *)esi)->f_10;
        t2 = ((struct o_10305390_v3 *)esi)->f_14;
        t3 = ((struct o_10305390_v3 *)esi)->f_8;
        *out_eax = (uintptr_t)arg1->f_4;
        t4 = arg1->f_4;
        t5 = XI_CALL_AT(0, (uintptr_t)t4->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u);
        ((struct o_10305390_v3 *)esi)->f_c = t5;
    }
    if ((((struct o_10305390_v14 *)esi)->f_10 - ((struct o_10305390_v14 *)esi)->f_18) <= (arg7 - (*arg6)))
    {
        ecx = *arg6;
        edi = ((struct o_10305390_v14 *)esi)->f_10 - ((struct o_10305390_v14 *)esi)->f_18;
    }
    else
    {
        eax = arg7 - (*arg6);
        ecx = *arg6;
        edi = eax;
    }
    if (edi > (arg1->f_60 - ((struct o_10305390_v14 *)esi)->f_14))
    {
        eax = arg1->f_60 - ((struct o_10305390_v14 *)esi)->f_14;
        edi = eax;
    }
    t6 = arg5 + (ecx * 4u);
    t7 = (uint32_t)((struct o_10305390_v14 *)esi)->f_c + (((struct o_10305390_v14 *)esi)->f_18 * 4u);
    *out_edx = ((struct o_10305390_v14 *)esi)->f_c;
    t8 = (uint32_t)((struct o_10305390_v14 *)esi)->f_c;
    XI_CALL_AT(-16, (uintptr_t)arg1->f_1a4->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t7, (uintptr_t)arg1, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)edi);
    t9 = (uint32_t)(*out_edx);
    *arg6 = (uint32_t)(edi + (*arg6));
    ((struct o_10305390_v14 *)esi)->f_18 = (uint32_t)(edi + ((struct o_10305390_v14 *)esi)->f_18);
    if (((struct o_10305390_v14 *)esi)->f_18 < ((struct o_10305390_v14 *)esi)->f_10)
    {
        eax = ((struct o_10305390_v14 *)esi)->f_10;
        edx = t9;
    }
    else
    {
        eax = ((struct o_10305390_v14 *)esi)->f_10;
        edx = t9;
        ((struct o_10305390_v14 *)esi)->f_14 = (uint32_t)(eax + ((struct o_10305390_v14 *)esi)->f_14);
        ((struct o_10305390_v14 *)esi)->f_18 = 0u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_post_process_2pass(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) D3DX_post_process_2pass((void *)(uintptr_t)(a0), (a1), (uint32_t *)(uintptr_t)(a2), (a3), (struct o_10305390_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
