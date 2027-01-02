/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063060 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_deleting_dtor_adjustor_10063060.h"
#include "YmSchedulerTask_YmSchedulerTask_deleting_dtor_10057250.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_deleting_dtor_adjustor(void *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    {
        pnx_callee_eax = in_eax;
        reg_edx = in_edx;
        return ((XI_AT(0) YmSchedulerTask_YmSchedulerTask_deleting_dtor((struct o_10057250_0 *)(((struct o_n21938 *)((unsigned char *)self - XI_BY(52, 104)))), arg_0x4, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_deleting_dtor_adjustor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSchedulerTask_YmSchedulerTask_deleting_dtor_adjustor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4))))
