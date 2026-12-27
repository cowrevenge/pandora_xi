/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c720 */
#define XI_TYPED
#include "FDtFileWriter_PutData_1010c720.h"
#include "fn_103122d6_103122d6.h"

void FDtFileWriter_PutData(void *self, uintptr_t first, struct x_menu_conf1 *str, uintptr_t in_edi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t edi;
    uint32_t ecx;
    uintptr_t length;
    uintptr_t saved_edi;
    (void)self;
    if (first == 0)
    {
        return;
    }
    edi = (uintptr_t)str;
    ecx = 0xFFFFFFFFu;
    while (ecx != 0u)
    {
        uint8_t b = *((uint8_t *)edi);
        uint8_t r = (uint8_t)(0u - b);
        uint32_t zf = ((uint32_t)r) == 0u;
        edi = (uint32_t)edi + (1u);
        ecx -= 1u;
        if (zf)
        {
            break;
        }
    }
    length = (uint32_t)((~ecx) - 1u);
    saved_edi = in_edi;
    ((XI_AT(-20) fn_103122d6((uintptr_t)str, 1u, length, first, 0u, edi, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    *out_edi = saved_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileWriter_PutData(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FDtFileWriter_PutData((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
