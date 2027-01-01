/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bf00 */
#define XI_TYPED
#include "XiDateTime_SetMinute_1018bf00.h"
#include "Time_Normalize_1018bc40.h"

uintptr_t XiDateTime_SetMinute(struct o_10037b30_v12 *self, uintptr_t arg1)
{
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    q1 = (int64_t)cow_muls(0x9b583739u, (uint32_t)self->f_0);
    t2 = (uint32_t)(((int32_t)(cow_qhi(q1) + (uint32_t)self->f_0)) >> 0x11u);
    t3 = xi_divs((uint32_t)self->f_0, 0xe10u);
    t4 = xi_mods((uint32_t)self->f_0, 0xe10u);
    t5 = ((((uint32_t)arg1 * 0xe10u) + (t2 * 0x34bc0u)) + t4) + ((t2 >> 0x1fu) * 0x34bc0u);
    reg_eax = t3;
    t6 = Time_Normalize((struct o_10037ef0_v12 *)self, t5, reg_eax, reg_edx, &reg_edx);
    eax = t6;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_SetMinute(a0, a1, a2) ((uint32_t)(uintptr_t)XiDateTime_SetMinute((struct o_10037b30_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
