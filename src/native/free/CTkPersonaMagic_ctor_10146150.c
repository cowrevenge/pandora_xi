/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaMagic_ctor_10146150.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkPersonaMagic_ctor(struct o_10146150_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1012bf60_v5 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_103344d8;
    edi = (uintptr_t)(&param_1->a_0[0].f_14_4);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x94, 0x128)));
    ecx = 0x20u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_114 = 0u;
    param_1->f_118 = 0u;
    param_1->f_144 = 0xffffffffu;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = 0u;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMagic_ctor(a0, a1, a2, a3, a4) CTkPersonaMagic_ctor((struct o_10146150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
