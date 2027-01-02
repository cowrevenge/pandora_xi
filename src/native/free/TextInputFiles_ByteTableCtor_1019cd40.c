/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cd40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextInputFiles_ByteTableCtor_1019cd40.h"
#include "NetCellFont_ClearWords_10126320.h"

void TextInputFiles_ByteTableCtor(struct o_1019cd40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1019c9b0_v11 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10336fc0;
    param_1->a_0[0].f_14_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 8u;
    param_1->a_0[0].f_70_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x74, 0xe8)) = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x78, 0xf0)) = 0u;
    edi = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x29, 0x51)));
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ByteTableCtor(a0, a1, a2, a3, a4) TextInputFiles_ByteTableCtor((struct o_1019cd40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
