/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131600 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquipBase_OnActive_10131600.h"

uintptr_t CTkEquipBase_OnActive(uint32_t pnx_entry, struct o_10131600_1 *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, struct o_10131600_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10131609;
        default:
            break;
    }
    XI_CALL_AT(-8, (uintptr_t)(*(struct o_1002dc10_v2383 **)((unsigned char *)self))->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
E_10131609:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x1c, 0x38)) = 2u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x22, 0x42)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x26, 0x4a)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x2a, 0x52)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x2e, 0x5a)) = 0u;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x34, 0x68)));
    eax = 0u;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_101315c0_v1 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint16_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = (uint16_t)((uint16_t)eax);
    *(uint16_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = (uint16_t)((uint16_t)eax);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x14, 0x28)) = eax;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x1a, 0x32)) = (uint16_t)((uint16_t)eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x22, 0x42)));
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquipBase_OnActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkEquipBase_OnActive(((a0) == 0x10131609u ? 1u : 0u), (struct o_10131600_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10131600_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
