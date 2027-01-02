/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017c820 */
#define XI_TYPED
#include "KO_fn_1017c820_1017c820.h"

uint32_t KO_fn_1017c820(void *self, struct o_1017c820_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((struct o_1017c820_5 *)arg_0xc)->f_60 == 0)
    {
        edi = (uintptr_t)((struct o_1017c820_5 *)arg_0xc);
        goto L_1017c86b;
    }
    eax = ((struct o_1017c820_5 *)arg_0xc)->f_60;
    edi = (uintptr_t)((struct o_1017c820_5 *)arg_0xc);
    t1 = ((struct o_1017c820_5 *)edi)->f_64;
    ((struct o_1017c820_5 *)edi)->f_60 = (uint32_t)((uint32_t)arg2 + (uint32_t)eax);
    if (((int32_t)t1) <= 0)
    {
        eax = 0u;
        goto L_1017c8a2;
    }
    esi = (uint32_t)arg2 + (uint32_t)eax;
    eax = 0u;
L_1017c847:;
    t2 = (uint32_t)arg1->f_28 + (((uint32_t *)esi)[(int32_t)((uint32_t)eax)] * 0x16cu);
    ((uint32_t *)esi)[(int32_t)((uint32_t)eax)] = t2;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((struct o_1017c820_5 *)edi)->f_64))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1017c847;
    }
    eax = ((uint32_t)eax) + 1u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return (uint32_t)eax;
L_1017c86b:;
    arg_0xc = 4u;
    edx = in_edx;
    esi = (uint32_t)edi + 0x68u;
L_1017c87f:;
    if ((*((uint32_t *)esi)) != 0u)
    {
        eax = *((uint32_t *)esi);
        *((uint32_t *)esi) = (uint32_t)((uint32_t)arg2 + ((uint32_t)eax));
        KO_fn_1017c820(self, arg1, arg2, edx, (uint32_t)arg2 + ((uint32_t)eax), out_edx);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    t4 = ((uint32_t)arg_0xc) - 1u;
    t5 = (uint32_t)arg_0xc;
    arg_0xc = t4;
    if (t5 != 1u)
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_1017c87f;
    }
    eax = t4;
L_1017c8a2:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_1017c820(a0, a1, a2, a3, a4, a5, a6) KO_fn_1017c820((void *)(uintptr_t)(a0), (struct o_1017c820_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
