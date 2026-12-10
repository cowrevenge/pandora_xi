/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_fade_bgm_inner_step_1024b500.h"

void sound_command_fade_bgm_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    q1 = (int64_t)cow_muls(0x88888889u, arg2 * 0x32u);
    t2 = (uint32_t)((int32_t)(arg2 * 0x32u + cow_qhi(q1)) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    ecx = (XI_GLOBAL(uint32_t, 0x106690b8u));
    esi = t3;
L_1024b533: ;
    if ((int32_t)arg1 < 0) goto L_1024b545;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (148)) == arg1) goto L_1024b545;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (148));
    if ((int32_t)eax >= 0) goto L_1024b57f;
L_1024b545: ;
    if (esi == 0u)
    {
        t8 = (XI_GLOBAL(uint32_t, 0x103889f0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (80), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (76), (uint32_t)(t8 << 0xcu));
        xi_st32(XI_PTR(unsigned char *, ecx) + (72), (uint32_t)(1u));
    }
    else
    {
        t4 = (XI_GLOBAL(uint32_t, 0x103889f4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (76));
        xi_st32(XI_PTR(unsigned char *, ecx) + (72), (uint32_t)(esi));
        t6 = xi_divs((t4 << 0xcu) - t5 + 0x800u, esi);
        t7 = xi_mods((t4 << 0xcu) - t5 + 0x800u, esi);
        xi_st32(XI_PTR(unsigned char *, ecx) + (80), (uint32_t)(t6));
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (84), (uint32_t)(1u));
L_1024b57f: ;
    if (ecx + 0x1c0u < (XI_GLOBAL(uint32_t, 0x106690b8u)) + 0x380u)
    {
        ecx = ecx + 0x1c0u;
        goto L_1024b533;
    }
    return;
}
