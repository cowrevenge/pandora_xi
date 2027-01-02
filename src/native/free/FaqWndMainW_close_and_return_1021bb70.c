/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb70 */
#define XI_TYPED
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqMenu_close_10217c60.h"
#include "FaqWndMainW_close_and_return_inner_step_102174e0.h"

uint32_t FaqWndMainW_close_and_return(void)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_eax = 0u;
    uintptr_t in_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_106646a0 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)g_106646a0;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106646a0;
        reg_eax = in_eax;
        reg_ecx = ecx;
        reg_edx = in_edx;
        (XI_AT(-4) FaqMenu_close(reg_eax, &reg_edx));
        t1 = 0u;
        t2 = reg_ecx;
        t3 = reg_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    reg_edx = edx;
    {
        reg_ecx = ecx;
        reg_edx = edx;
        return (XI_AT(0) FaqWndMainW_close_and_return_inner_step(eax, &reg_ecx, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_close_and_return(a0) (XI_SP(a0) FaqWndMainW_close_and_return())
