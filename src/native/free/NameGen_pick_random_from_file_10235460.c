/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10235460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NameGen_pick_random_from_file_10235460.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "rand_103149e0.h"

void NameGen_pick_random_from_file(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg3 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = arg3;
    }
    else
    {
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(rand((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, arg3, &pnx_callee_edx));
        t2 = xi_divs(t1, 3u);
        t3 = xi_mods(t1, 3u);
        ecx = 3u;
        edx = t3 + 1u;
    }
    if (arg2 == 1u)
    {
        esi = edx * 2u - 1u;
    }
    else
    {
        esi = edx * 2u - 2u;
    }
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = rand(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
    t5 = xi_divs(t4, xi_ld32(XI_PTR(unsigned char *, 0x1038747cu + esi * 4u)));
    t6 = xi_mods(t4, xi_ld32(XI_PTR(unsigned char *, 0x1038747cu + esi * 4u)));
    *out_eax = t5;
    t7 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), esi + 0x7c00u, 0x102374c0u), 0u);
    if ((int32_t)t7 < 0)
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    }
    return;
}
