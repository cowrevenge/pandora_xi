/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7560 */
#define XI_TYPED
#include "md5_final_copy_digest_100d7560.h"
#include "md5_pad_and_finish_100d7510.h"

void md5_final_copy_digest(struct o_1001b990_1 *param_1, struct o_100d7560_1 *param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    ((XI_AT(-12) md5_pad_and_finish_100d7510(reg_esi, (struct o_100d7510_1 *)param_2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    param_1->f_0 = param_2->f_0;
    t1 = param_2->f_4;
    param_1->f_4 = t1;
    t2 = param_2->f_8;
    param_1->f_8 = t2;
    t3 = param_2->f_c;
    param_1->f_c = t3;
    edi = (uintptr_t)param_2;
    eax = 0u;
    ecx = 0x16u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define md5_final_copy_digest(a0, a1, a2, a3, a4, a5) (XI_SP(a3) md5_final_copy_digest((struct o_1001b990_1 *)(uintptr_t)(a0), (struct o_100d7560_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
