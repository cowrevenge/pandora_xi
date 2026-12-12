/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100464d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Fog_SetRenderStates_100464d0.h"

void Fog_SetRenderStates()
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t1) + (0)), t1, 0x22u, (XI_GLOBAL(uint32_t, 0x1047bbe0u)));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t2) + (0)), t2, 0x24u, (XI_GLOBAL(uint32_t, 0x1047bbf8u)));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t3) + (0)), t3, 0x25u, (XI_GLOBAL(uint32_t, 0x1047bbdcu)));
    return;
}
