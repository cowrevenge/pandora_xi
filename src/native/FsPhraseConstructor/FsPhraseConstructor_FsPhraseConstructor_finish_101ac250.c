/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac250 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_finish_101ac250.h"
#include "FsHistory_reset_101a16b0.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_finish(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    (FsHistory_reset(param_1 + 0xa8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    ((struct o_101ac250_0 *)param_1)->f_0 = (uint8_t)0u;
    ((struct o_101ac250_0 *)param_1)->f_38 = 0u;
    ((struct o_101ac250_0 *)param_1)->f_a4 = 0u;
    ((struct o_101ac250_0 *)param_1)->f_70 = 0u;
    edi = param_1 + 0x6c4u;
    eax = 0u;
    ecx = 0x70u;
    while (ecx)
    {
        ((struct o_10015cb0_v974 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10015cb0_v974 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    ((struct o_10015cb0_v974 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    ((struct o_101ac250_0 *)param_1)->f_888 = 0u;
    edi = param_1 + 0x88cu;
    eax = 0u;
    ecx = 0x70u;
    while (ecx)
    {
        ((struct o_10015cb0_v974 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10015cb0_v974 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    ((struct o_10015cb0_v974 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    ((struct o_101ac250_0 *)param_1)->f_a50 = 0u;
    ((struct o_101ac250_0 *)param_1)->f_a58 = 0u;
    ((struct o_101ac250_0 *)param_1)->f_c24 = (uint8_t)1u;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_finish(a0, a1, a2) FsPhraseConstructor_FsPhraseConstructor_finish((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
