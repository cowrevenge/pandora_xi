/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step_100e0740.h"

void gcInitBlack_do_game_do_FindByNormalizedName_shared_step(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step();
    eax = t1;
    if ((int16_t)eax >= 0) goto L_100e068d;
    reg_esi = in_esi;
    { *out_eax = eax & 0xffffff00u; return; }
L_100e068d: ;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6a8u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6a4u), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6a6u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a2u))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6acu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6b0u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6b4u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6b8u), (uint32_t)(t5));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6bcu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x10u))));
    t6 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x12u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(int16_t)eax * 0x1cu + t2 + 0x1a6beu), (uint8_t)((uint8_t)t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a0u));
    if ((uint16_t)t7 != 0xffffu)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = ((uint32_t)(uintptr_t)(param_1) + 4u & 0xffffff00u) | t6;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = ((uint32_t)(uintptr_t)(param_1) + 4u & 0xffffff00u) | t6;
        xi_st16(XI_PTR(unsigned char *, ecx + 0x1a6a0u), (uint16_t)((uint16_t)eax));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (xi_ld16(XI_PTR(unsigned char *, ecx + 0x1a6a2u)) != 0xffffu)
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx + 0x1a6a2u));
        xi_st16(XI_PTR(unsigned char *, ecx + (uint32_t)(int16_t)edx * 0x1cu + 0x1a6a4u), (uint16_t)((uint16_t)eax));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    xi_st16(XI_PTR(unsigned char *, ecx + 0x1a6a2u), (uint16_t)((uint16_t)eax));
    reg_esi = in_esi;
    { *out_eax = (eax & 0xffffff00u) | 1u; return; }
}
