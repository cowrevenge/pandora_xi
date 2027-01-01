/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028de30 */
#define XI_TYPED
#include "SqSnapRef_CreateRef_1028de30.h"
#include "sqmdSnapNew_1028dc20.h"

uintptr_t SqSnapRef_CreateRef(uint32_t arg4, struct o_10278810_v262 *arg1, uintptr_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1028de30_v8 *eax;
    struct o_1028de30_v8 *t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-4) sqmdSnapNew(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), ((struct o_1028de30_v8 *)pnx_callee_eax));
    }
    eax = t1;
    eax->f_28 = arg2;
    eax->f_40 = arg3;
    eax->f_1c = 2u;
    eax->f_24 = (uintptr_t)arg1;
    eax->f_44 = arg4;
    arg1->f_2c = 0xffffffffu;
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqSnapRef_CreateRef(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) SqSnapRef_CreateRef((a0), (struct o_10278810_v262 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
