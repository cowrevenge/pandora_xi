/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_SetDoorSlide_100acea0.h"
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"

void XiDoorActor_SetDoorSlide_100acea0(struct o_100acea0_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    struct o_1000d950_0 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg_0x4;
    t2 = ((struct o_1000d950_0 *)arg_0x8);
    t3 = ((struct o_1000d950_0 *)arg_0x8)->f_0;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x624, 0xc48) + ((int32_t)((uint32_t)t1)) * XI_BY(16, 32)) = t3;
    t4 = t2->f_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x628, 0xc50) + ((int32_t)((uint32_t)t1)) * XI_BY(16, 32)) = t4;
    t5 = t2->f_8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x62c, 0xc58) + ((int32_t)((uint32_t)t1)) * XI_BY(16, 32)) = t5;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x630, 0xc60) + ((int32_t)((uint32_t)t1)) * XI_BY(16, 32)) = 0x3f800000u;
    *out_edx = t1;
    {
        *out_edx = t1;
        *out_eax = ((XI_AT(0) XiDoorActor_MakeDoorMatrix((struct o_100acef0_0 *)self, arg_0x4, (uint32_t)arg_0x8, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoorSlide_100acea0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiDoorActor_SetDoorSlide_100acea0((struct o_100acea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
